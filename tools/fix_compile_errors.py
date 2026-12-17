#!/usr/bin/env python3
"""
Focused compile-error repair script using local Ollama + `.tools/wibo` +
`.tools/armcc/4.1/b1049/bin/armcc.exe`.

Reads a triage report (or scans candidate `.cpp` files directly), pairs each
failing C++ candidate with its reference assembly from `cro/asm/<Module>.S`
and its `armcc` 4.1 error output, prompts Ollama to produce valid C++ that
compiles cleanly, and stops as soon as the candidate compiles without errors.
"""

import argparse
import json
import os
import re
import shlex
import subprocess
import tempfile
import time
import urllib.error
import urllib.request
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
CRO_DIR = REPO_ROOT / "cro"
HYBRID_DIR = REPO_ROOT / ".hybrid"

OLLAMA_GENERATE_URL = "http://localhost:11434/api/generate"
OLLAMA_TAGS_URL = "http://localhost:11434/api/tags"

DEFAULT_MODULE = "Battle"
DEFAULT_MODEL = "armcc-decomp"
DEFAULT_MAX_ATTEMPTS = 2
DEFAULT_BATCH_SIZE = 20

DEFAULT_ARMCC_ROOT = REPO_ROOT / ".tools/armcc/4.1/b1049"
DEFAULT_ARMCC_RUNNER = REPO_ROOT / ".tools/wibo"
DEFAULT_ARM_PREFIX = REPO_ROOT / ".tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-"

CRO_ARMCC_CPU = "MPCore"
DEFAULT_ARMCC_FLAGS = [
    "--gnu",
    f"--cpu={CRO_ARMCC_CPU}",
    "--arm",
    "--fpmode=fast",
    "--apcs=/interwork",
    "-O3",
    "-Otime",
    "--split_sections",
    "--data_reorder",
    "--signed_chars",
    "--wchar16",
    "--multibyte_chars",
    "--no_allow_fpreg_for_nonfpdata",
    "--cpp",
    "--no_rtti",
    "--no_rtti_data",
    "--no_exceptions",
]

SKIP_PREFIXES = (
    ".",
    "loc_",
    "lbl_",
    "import_veneer_",
    "cro_header",
    "text_start",
    "data_start",
    "bss_start",
)

IDENTIFIER_REF_RE = re.compile(
    r"\b((?:sub|import_veneer|cro_target|battle_forward)_[A-Za-z0-9_]+)\s*\("
)


def resolve_toolchain(
    armcc_root_arg: str | None,
    armcc_runner_arg: str | None,
    arm_prefix_arg: str | None,
) -> tuple[Path, Path, Path, Path]:
    armcc_root = Path(armcc_root_arg).resolve() if armcc_root_arg else DEFAULT_ARMCC_ROOT
    armcc_exe = armcc_root / "bin/armcc.exe"
    armcc_inc = armcc_root / "include"

    if not armcc_exe.is_file():
        raise FileNotFoundError(f"`armcc.exe` not found at: {armcc_exe}")

    runner_path = Path(armcc_runner_arg).resolve() if armcc_runner_arg else DEFAULT_ARMCC_RUNNER
    if not runner_path.is_file():
        raise FileNotFoundError(f"`wibo` runner not found at: {runner_path}")

    arm_prefix = arm_prefix_arg if arm_prefix_arg is not None else str(DEFAULT_ARM_PREFIX)
    objdump_path = Path(f"{arm_prefix}objdump")
    if not objdump_path.is_file():
        raise FileNotFoundError(f"`objdump` not found at: {objdump_path}")

    return armcc_exe, armcc_inc, runner_path, objdump_path


def parse_reference_asm(asm_path: Path) -> dict[str, dict]:
    """Extracts per-routine assembly text and flags `cpp_body` macro stubs."""
    if not asm_path.exists():
        raise FileNotFoundError(f"Reference assembly not found: {asm_path}")

    text = asm_path.read_text(encoding="utf-8", errors="replace")
    label_re = re.compile(r"^([A-Za-z_][A-Za-z0-9_]*):\s*$", re.MULTILINE)
    matches = list(label_re.finditer(text))

    routines: dict[str, dict] = {}
    for idx, match in enumerate(matches):
        name = match.group(1)
        if any(name.startswith(prefix) for prefix in SKIP_PREFIXES):
            continue

        start = match.start()
        end = matches[idx + 1].start() if idx + 1 < len(matches) else len(text)
        body = text[start:end].strip()
        is_cpp_body = bool(re.search(r"^\s*cpp_body\b", body, re.MULTILINE))

        routines[name] = {
            "name": name,
            "asm": body,
            "is_cpp_body": is_cpp_body,
        }

    return routines


def build_compile_harness(cpp_source: str, routine_name: str, include_dirs: list[Path]) -> str:
    """Wraps a C++ routine so `armcc` 4.1 can compile it standalone without collisions."""
    has_leaf_header = any((inc / "leaf_fields.hpp").is_file() for inc in include_dirs)

    cleaned_lines = []
    for line in cpp_source.splitlines():
        if not has_leaf_header and re.match(r'^\s*#include\s+"leaf_fields\.hpp"', line):
            cleaned_lines.append("// " + line)
        else:
            cleaned_lines.append(line)
    cleaned_source = "\n".join(cleaned_lines)

    header_lines = [
        "#include <stdint.h>",
        "#include <stddef.h>",
        "",
    ]

    if not has_leaf_header:
        header_lines.extend([
            "namespace cro {",
            "template <typename T>",
            "inline T& field(void* base, size_t offset) {",
            "    return *reinterpret_cast<T*>(reinterpret_cast<uintptr_t>(base) + offset);",
            "}",
            "template <typename T>",
            "inline const T& field(const void* base, size_t offset) {",
            "    return *reinterpret_cast<const T*>(reinterpret_cast<uintptr_t>(base) + offset);",
            "}",
            "} // namespace cro",
            "",
        ])

    called_syms = sorted(set(IDENTIFIER_REF_RE.findall(cleaned_source)))
    extern_decls = []
    for sym in called_syms:
        if sym == routine_name:
            continue
        if re.search(rf"\b{re.escape(sym)}\s*\([^;{{]*\)\s*[;{{]", cleaned_source):
            continue
        extern_decls.append(f'extern "C" uint32_t {sym}(...);')

    if extern_decls:
        header_lines.append('extern "C" {')
        header_lines.extend(extern_decls)
        header_lines.append("}")
        header_lines.append("")

    return "\n".join(header_lines) + cleaned_source + "\n"


def try_compile_cpp(
    cpp_source: str,
    routine_name: str,
    armcc_exe: Path,
    armcc_inc: Path,
    runner_path: Path,
    include_dirs: list[Path],
) -> tuple[bool, str]:
    """Attempts to compile `cpp_source` into an object file. Returns `(ok, diagnostics)`."""
    harness = build_compile_harness(cpp_source, routine_name, include_dirs)

    with tempfile.TemporaryDirectory(prefix="fix_cpp_") as tmpdir:
        tmp_path = Path(tmpdir)
        src_path = tmp_path / f"{routine_name}.cpp"
        obj_path = tmp_path / f"{routine_name}.o"
        src_path.write_text(harness, encoding="utf-8")

        inc_flags = [f"-I{inc}" for inc in include_dirs if inc.is_dir()]
        cmd = [
            str(runner_path),
            str(armcc_exe),
            *DEFAULT_ARMCC_FLAGS,
            *inc_flags,
            "-c",
            str(src_path),
            "-o",
            str(obj_path),
        ]

        env = os.environ.copy()
        if armcc_inc.is_dir():
            env["ARMCC41INC"] = str(armcc_inc)

        try:
            proc = subprocess.run(cmd, capture_output=True, text=True, env=env, timeout=30, check=False)
        except subprocess.TimeoutExpired:
            return False, "armcc compilation timed out after 30s."

        if proc.returncode == 0 and obj_path.is_file():
            return True, ""

        raw_err = (proc.stderr or proc.stdout or "").strip()
        short_err = "\n".join(raw_err.splitlines()[:14])
        return False, short_err


def is_ollama_up() -> bool:
    try:
        with urllib.request.urlopen(OLLAMA_TAGS_URL, timeout=2) as resp:
            return resp.status == 200
    except (urllib.error.URLError, TimeoutError, OSError):
        return False


def start_ollama(start_cmd: str | None = None, wait_s: float = 15.0) -> subprocess.Popen | None:
    if is_ollama_up():
        return None

    env = os.environ.copy()
    env.setdefault("OLLAMA_KEEP_ALIVE", "0")

    proc: subprocess.Popen | None = None
    if start_cmd:
        subprocess.run(shlex.split(start_cmd), env=env, check=False)
    else:
        proc = subprocess.Popen(
            ["ollama", "serve"],
            env=env,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
            start_new_session=True,
        )

    deadline = time.monotonic() + wait_s
    while time.monotonic() < deadline:
        if is_ollama_up():
            return proc
        time.sleep(0.25)
    return proc


def stop_ollama(proc: subprocess.Popen | None, model: str, stop_cmd: str | None = None) -> None:
    subprocess.run(["ollama", "stop", model], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=False)
    if stop_cmd:
        subprocess.run(shlex.split(stop_cmd), check=False)
    elif proc is not None and proc.poll() is None:
        proc.terminate()
        try:
            proc.wait(timeout=8)
        except subprocess.TimeoutExpired:
            proc.kill()
            proc.wait(timeout=5)
    else:
        subprocess.run(["pkill", "-f", "ollama serve"], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, check=False)
    time.sleep(0.5)


def ask_ollama(model: str, prompt: str, temperature: float = 0.1) -> str:
    payload = json.dumps({
        "model": model,
        "prompt": prompt,
        "stream": False,
        "keep_alive": 0,
        "options": {"temperature": temperature},
    }).encode("utf-8")

    req = urllib.request.Request(
        OLLAMA_GENERATE_URL,
        data=payload,
        headers={"Content-Type": "application/json"},
    )
    try:
        with urllib.request.urlopen(req, timeout=180) as resp:
            data = json.loads(resp.read().decode("utf-8"))
            return data.get("response", "")
    except (urllib.error.URLError, TimeoutError, json.JSONDecodeError) as exc:
        return f"```cpp\n// Ollama error: {exc}\n```"


def extract_cpp(response: str) -> str:
    match = re.search(r"```(?:cpp|c\+\+|c)?\s*\n(.*?)```", response, re.DOTALL)
    return match.group(1).strip() if match else response.strip()


RAW_ASM_MNEMONIC_RE = re.compile(
    r"\b(?:vpush|vpop|add\s+sp|sub\s+sp|ldrb|ldrh|ldrsb|ldrsh|ldr|strb|strh|str|"
    r"movs?|mvns?|cmp|cmn|tst|teq|and|orr|eor|bic|add|sub|rsb|rsc|adc|sbc|mul|mla|"
    r"lsl|lsr|asr|ror|rrx|push|pop|bx|blx|bl|b(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?|"
    r"nop|dmb|dsb|isb)\b",
    re.IGNORECASE,
)

RAW_REG_TOKEN_RE = re.compile(
    r"(?<![A-Za-z0-9_])(?:r(?:[0-9]|1[0-5])|sp|lr|pc|[sd](?:[0-9]|[12][0-9]|3[01]))(?![A-Za-z0-9_])"
)


def has_raw_asm_or_reg_tokens(cpp_source: str) -> tuple[bool, list[str]]:
    """Detects raw ARM assembly instructions or register/stack identifiers in C++ code."""
    # Strip single-line comments before scanning so comment notes do not trigger false rewrites
    code_only = "\n".join(line.split("//", 1)[0] for line in cpp_source.splitlines())
    found: list[str] = []

    for m in RAW_ASM_MNEMONIC_RE.finditer(code_only):
        tok = m.group(0).strip()
        if tok not in found:
            found.append(tok)

    for m in RAW_REG_TOKEN_RE.finditer(code_only):
        tok = m.group(0).strip()
        if tok not in found:
            found.append(tok)

    return bool(found), found[:10]


def build_compile_fix_prompt(
    module: str,
    routine_name: str,
    broken_cpp: str,
    ref_asm: str,
    compiler_error: str,
    quirks_text: str,
    attempt: int,
    max_attempts: int,
) -> str:
    has_raw, detected_tokens = has_raw_asm_or_reg_tokens(broken_cpp)

    if has_raw:
        token_hint = ", ".join(f"`{t}`" for t in detected_tokens)
        strategy_block = (
            "### Rewrite Strategy (Raw ASM / Register Tokens Detected)\n"
            f"The current draft contains raw ARM assembly or register tokens ({token_hint}) "
            "that cannot compile as C++ in `armcc` 4.1.\n"
            "**Do NOT patch or salvage the broken lines.** Rewrite the function body from "
            "scratch using ONLY the reference assembly below, clean C++ types (`uint8_t`, "
            "`uint16_t`, `uint32_t`, `int32_t`, typed pointers), named C++ variables/parameters, "
            "and `cro::field<T>(ptr, offset)`."
        )
    else:
        strategy_block = (
            "### Fix Strategy\n"
            "Repair the type, declaration, or syntax errors shown in the compiler output while "
            "preserving valid C++ logic and matching the reference assembly behavior."
        )

    parts = [
        f"Fix the C++ implementation of `{routine_name}` in `{module}.cro` so it compiles "
        f"with zero errors under `armcc` 4.1 (--gnu --cpu=MPCore --arm --fpmode=fast "
        f"--apcs=/interwork -O3 -Otime --cpp --no_rtti --no_exceptions) "
        f"(attempt {attempt}/{max_attempts}).\n"
        "Hard rules:\n"
        "- Never emit raw ARM mnemonics (`vpush`, `add sp`, `ldrb`, `bx`) or raw register/stack "
        "identifiers (`r0`..`r15`, `sp`, `lr`, `pc`, `d0`..`d31`) as C++ code.\n"
        "- Pass pointers (`void*`, `const void*`, or struct pointers), never `uint32_t` values, "
        "into `cro::field<T>(ptr, offset)`.\n"
        "- Never use placeholder literals like `0x12345678`."
    ]

    if quirks_text.strip():
        parts.append(f"### Compiler Quirks\n{quirks_text.strip()}")

    parts.append(strategy_block)
    parts.append(f"### ARMCC 4.1 Compiler Error\n```text\n{compiler_error}\n```")
    parts.append(f"### Reference Assembly (`{routine_name}`)\n```arm\n{ref_asm}\n```")
    parts.append(f"### Current Draft (Reference Only)\n```cpp\n{broken_cpp}\n```")
    parts.append("Output only a single ```cpp code block with the rewritten C++ routine.")
    return "\n\n".join(parts)


def collect_failed_routines(
    module: str,
    report_path: Path | None,
    batch_glob: str,
    armcc_exe: Path,
    armcc_inc: Path,
    runner_path: Path,
    include_dirs: list[Path],
) -> list[dict]:
    """Loads failed routines from `triage_report.json` or discovers failing `.cpp` files."""
    if report_path is not None and report_path.exists():
        data = json.loads(report_path.read_text(encoding="utf-8"))
        failed = []
        for entry in data.get("results", []):
            if entry.get("status") == "[COMPILE_ERROR]":
                failed.append({
                    "routine": entry["routine"],
                    "batch": entry.get("batch", ""),
                    "file": entry["file"],
                    "error": entry.get("error", "Compilation failed."),
                })
        return failed

    batches_root = HYBRID_DIR / "batches" / module
    failed = []
    for bdir in sorted(batches_root.glob(batch_glob)):
        cand_dir = bdir / "candidates"
        if not cand_dir.is_dir():
            continue
        for cpp_file in sorted(cand_dir.glob("*.cpp")):
            routine_name = cpp_file.stem
            src = cpp_file.read_text(encoding="utf-8", errors="replace")
            ok, err = try_compile_cpp(src, routine_name, armcc_exe, armcc_inc, runner_path, include_dirs)
            if not ok:
                rel = str(cpp_file.relative_to(REPO_ROOT)) if cpp_file.is_relative_to(REPO_ROOT) else str(cpp_file)
                failed.append({
                    "routine": routine_name,
                    "batch": bdir.name,
                    "file": rel,
                    "error": err,
                })
    return failed


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Ask Ollama to fix `[COMPILE_ERROR]` C++ candidates using reference ASM and armcc 4.1."
    )
    parser.add_argument("--module", type=str, default=DEFAULT_MODULE, help="CRO module name (default: Battle)")
    parser.add_argument(
        "--report",
        type=Path,
        default=None,
        help="Optional triage_report.json path (default: .hybrid/batches/<Module>/triage_report.json if present)",
    )
    parser.add_argument(
        "--batch-glob",
        type=str,
        default="batch_*",
        help="Batch folder glob when scanning without a report (default: batch_*)",
    )
    parser.add_argument("--model", type=str, default=DEFAULT_MODEL, help=f"Ollama model (default: {DEFAULT_MODEL})")
    parser.add_argument(
        "--max-attempts",
        type=int,
        default=DEFAULT_MAX_ATTEMPTS,
        help=f"Max repair attempts per routine (default: {DEFAULT_MAX_ATTEMPTS})",
    )
    parser.add_argument(
        "--batch-size",
        type=int,
        default=DEFAULT_BATCH_SIZE,
        help=f"Routines per Ollama lifecycle batch (default: {DEFAULT_BATCH_SIZE})",
    )
    parser.add_argument("--max-routines", type=int, default=None, help="Optional cap on routines fixed in one run")
    parser.add_argument("--temperature", type=float, default=0.1, help="Sampling temperature (default: 0.1)")
    parser.add_argument(
        "--include-stubs",
        action="store_true",
        help="Also attempt routines whose reference assembly uses `cpp_body` macros (skipped by default)",
    )
    parser.add_argument(
        "--manage-ollama",
        action="store_true",
        help="Start Ollama before each batch and stop it after each batch to free RAM",
    )
    parser.add_argument("--ollama-start-cmd", type=str, default=None, help="Optional custom Ollama start command")
    parser.add_argument("--ollama-stop-cmd", type=str, default=None, help="Optional custom Ollama stop command")
    parser.add_argument("--armcc-root", type=str, default=None, help="Path to ARMCC root (default: .tools/armcc/4.1/b1049)")
    parser.add_argument("--armcc-runner", type=str, default=None, help="Path to wibo runner (default: .tools/wibo)")
    parser.add_argument(
        "--arm-prefix",
        type=str,
        default=None,
        help="Prefix for arm-none-eabi-* tools (default: .tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-)",
    )
    args = parser.parse_args()

    armcc_exe, armcc_inc, runner_path, _ = resolve_toolchain(
        args.armcc_root, args.armcc_runner, args.arm_prefix
    )
    ref_map = parse_reference_asm(CRO_DIR / "asm" / f"{args.module}.S")
    include_dirs = [CRO_DIR / "include", CRO_DIR / "src", REPO_ROOT / "include"]

    default_report = HYBRID_DIR / "batches" / args.module / "triage_report.json"
    report_path = args.report if args.report is not None else (default_report if default_report.exists() else None)

    targets = collect_failed_routines(
        module=args.module,
        report_path=report_path,
        batch_glob=args.batch_glob,
        armcc_exe=armcc_exe,
        armcc_inc=armcc_inc,
        runner_path=runner_path,
        include_dirs=include_dirs,
    )

    if not args.include_stubs:
        targets = [t for t in targets if not ref_map.get(t["routine"], {}).get("is_cpp_body", False)]

    if args.max_routines is not None:
        targets = targets[: args.max_routines]

    if not targets:
        print("[*] No failing non-stub routines to fix.")
        return

    quirks_path = REPO_ROOT / "docs/compiler_quirks.md"
    quirks_text = quirks_path.read_text(encoding="utf-8") if quirks_path.exists() else ""

    print(
        f"[*] Module: {args.module} | Failing targets: {len(targets)} "
        f"| Max attempts: {args.max_attempts} | Batch size: {args.batch_size}"
    )

    fixed_count = 0

    for start in range(0, len(targets), args.batch_size):
        chunk = targets[start : start + args.batch_size]
        print(f"\n=== Fixing Batch [{start}:{start + len(chunk)}] ===")

        proc: subprocess.Popen | None = None
        if args.manage_ollama:
            print("  [~] Starting Ollama...")
            proc = start_ollama(start_cmd=args.ollama_start_cmd)

        try:
            for item in chunk:
                routine = item["routine"]
                cpp_path = REPO_ROOT / item["file"]
                if not cpp_path.exists():
                    cpp_path = Path(item["file"])
                if not cpp_path.exists():
                    print(f"  [!] Missing file for {routine}: {cpp_path}")
                    continue

                ref = ref_map.get(routine)
                if ref is None:
                    print(f"  [!] No reference ASM found for {routine}")
                    continue

                current_cpp = cpp_path.read_text(encoding="utf-8", errors="replace")
                current_err = item.get("error", "Compilation failed.")
                print(f"  -> {routine}")

                for attempt in range(1, args.max_attempts + 1):
                    prompt = build_compile_fix_prompt(
                        module=args.module,
                        routine_name=routine,
                        broken_cpp=current_cpp,
                        ref_asm=ref["asm"],
                        compiler_error=current_err,
                        quirks_text=quirks_text,
                        attempt=attempt,
                        max_attempts=args.max_attempts,
                    )
                    raw_reply = ask_ollama(args.model, prompt, temperature=args.temperature)
                    candidate_cpp = extract_cpp(raw_reply)
                    if not candidate_cpp:
                        print(f"     attempt {attempt}/{args.max_attempts}: empty output")
                        continue

                    ok, new_err = try_compile_cpp(
                        cpp_source=candidate_cpp,
                        routine_name=routine,
                        armcc_exe=armcc_exe,
                        armcc_inc=armcc_inc,
                        runner_path=runner_path,
                        include_dirs=include_dirs,
                    )
                    if ok:
                        cpp_path.write_text(candidate_cpp + "\n", encoding="utf-8")
                        fixed_count += 1
                        print(f"     attempt {attempt}/{args.max_attempts}: COMPILED OK (saved)")
                        break

                    print(f"     attempt {attempt}/{args.max_attempts}: still failed to compile")
                    current_cpp = candidate_cpp
                    current_err = new_err
        finally:
            if args.manage_ollama:
                print("  [~] Stopping Ollama...")
                stop_ollama(proc, model=args.model, stop_cmd=args.ollama_stop_cmd)

    print(f"\n=== Done: {fixed_count}/{len(targets)} routines now compile cleanly ===")


if __name__ == "__main__":
    main()
