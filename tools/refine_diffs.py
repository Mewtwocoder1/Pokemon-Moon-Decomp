#!/usr/bin/env python3
"""
Iterative local Ollama diff/error repair loop for triaged CRO candidates.

Reads `.hybrid/batches/<Module>/triage_report.json`, selects routines marked
`[COMPILE_ERROR]` or `[COMPILES_DIFF]`, runs up to `--max-attempts` (default 3)
per routine using compiler diagnostics or unified assembly diffs against
`cro/asm/<Module>.S`, re-verifies each attempt through `.tools/wibo` +
`.tools/armcc/4.1/b1049/bin/armcc.exe` + `arm-none-eabi-objdump`, updates the
candidate `.cpp` file when improved or newly compiling, and manages Ollama
start/stop per batch to keep system RAM bounded.
"""

import argparse
import difflib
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

OLLAMA_URL = "http://localhost:11434/api/generate"
OLLAMA_TAGS_URL = "http://localhost:11434/api/tags"

DEFAULT_MODULE = "Battle"
DEFAULT_MODEL = "armcc-decomp"
DEFAULT_BATCH_SIZE = 30
DEFAULT_MAX_ATTEMPTS = 3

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


def resolve_tool_paths(
    armcc_root_arg: str | None,
    armcc_runner_arg: str | None,
    arm_prefix_arg: str | None,
) -> tuple[Path, Path, Path, Path]:
    """Resolves `armcc.exe`, `armcc` include dir, `wibo` runner, and `objdump`."""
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


def extract_instruction_lines(asm_body: str) -> list[str]:
    """Returns non-empty, non-comment, non-directive assembly lines after the header label."""
    lines = []
    for raw_line in asm_body.splitlines()[1:]:
        stripped = raw_line.strip()
        if not stripped:
            continue
        if stripped.startswith(("@", "//", ";", ".")):
            continue
        if stripped.endswith(":") and not stripped.startswith(("b", "B")):
            continue
        lines.append(stripped)
    return lines


def normalize_asm_line(line: str) -> str:
    """Normalizes an ARM instruction so relocation targets and literal pools compare cleanly."""
    line = re.split(r"\s*(?:@|;|//)", line, maxsplit=1)[0].strip()
    line = re.sub(r"\s+", " ", line)
    line = line.replace(", ", ",")
    line = line.lower()

    line = re.sub(r"\bsl\b", "r10", line)
    line = re.sub(r"\bfp\b", "r11", line)
    line = re.sub(r"\bip\b", "r12", line)

    line = re.sub(
        r"^(b(?:l|x|lx)?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?)\s+.*$",
        r"\1 <target>",
        line,
    )
    line = re.sub(
        r"^(ldr(?:b|h|sb|sh|d)?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?)\s+([^,]+),\[pc[^\]]*\]$",
        r"\1 \2,[pc,#lit]",
        line,
    )
    line = re.sub(
        r"^(ldr(?:b|h|sb|sh|d)?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?)\s+([^,]+),\.[a-z0-9_]+$",
        r"\1 \2,[pc,#lit]",
        line,
    )
    return line


def parse_reference_routines(asm_path: Path) -> dict[str, dict]:
    """Parses `cro/asm/<Module>.S` into `routine_name -> {raw_asm, normalized_asm, byte_size}`."""
    if not asm_path.exists():
        raise FileNotFoundError(f"Assembly file not found: {asm_path}")

    text = asm_path.read_text(encoding="utf-8", errors="replace")
    label_pattern = re.compile(r"^([A-Za-z_][A-Za-z0-9_]*):\s*$", re.MULTILINE)
    matches = list(label_pattern.finditer(text))

    routines: dict[str, dict] = {}
    for i, m in enumerate(matches):
        name = m.group(1)
        if any(name.startswith(prefix) for prefix in SKIP_PREFIXES):
            continue

        start = m.start()
        end = matches[i + 1].start() if i + 1 < len(matches) else len(text)
        body = text[start:end].strip()
        inst_lines = extract_instruction_lines(body)
        if not inst_lines:
            continue

        routines[name] = {
            "name": name,
            "byte_size": len(inst_lines) * 4,
            "raw_asm": body,
            "normalized_asm": [normalize_asm_line(line) for line in inst_lines],
        }

    return routines


def build_compile_harness(cpp_source: str, routine_name: str, include_dirs: list[Path]) -> str:
    """Wraps a C++ candidate in a minimal standalone harness for `armcc` 4.1."""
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


def disassemble_object_symbol(obj_path: Path, objdump_path: Path, routine_name: str) -> list[str]:
    """Disassembles `.text` from `obj_path` and extracts normalized instructions for `routine_name`."""
    cmd = [str(objdump_path), "-d", "-C", "--no-show-raw-insn", str(obj_path)]
    proc = subprocess.run(cmd, capture_output=True, text=True, check=False)
    if proc.returncode != 0:
        return []

    sym_header_re = re.compile(r"^[0-9a-fA-F]+\s+<([^>]+)>:\s*$")
    insn_re = re.compile(r"^\s*[0-9a-fA-F]+:\s+(.*)$")

    sections: list[tuple[str, list[str]]] = []
    current_sym: str | None = None
    current_insns: list[str] = []

    for line in proc.stdout.splitlines():
        hdr = sym_header_re.match(line)
        if hdr:
            if current_sym is not None:
                sections.append((current_sym, current_insns))
            current_sym = hdr.group(1)
            current_insns = []
            continue

        if current_sym is not None:
            m = insn_re.match(line)
            if m:
                raw_insn = m.group(1).strip()
                if raw_insn.startswith((".word", "andeq\tr0, r0, r0")):
                    sections.append((current_sym, current_insns))
                    current_sym = None
                    current_insns = []
                    continue
                current_insns.append(normalize_asm_line(raw_insn))

    if current_sym is not None:
        sections.append((current_sym, current_insns))

    for sym, insns in sections:
        if insns and (sym == routine_name or sym.startswith(f"{routine_name}(") or routine_name in sym):
            return insns

    non_empty = [insns for _, insns in sections if insns]
    return non_empty[0] if non_empty else []


def compile_and_diff_cpp(
    cpp_source: str,
    routine_name: str,
    ref: dict,
    armcc_exe: Path,
    armcc_inc: Path,
    runner_path: Path,
    objdump_path: Path,
    include_dirs: list[Path],
) -> dict:
    """Compiles a C++ snippet with `armcc` 4.1 via `wibo` and diffs against reference assembly."""
    harness_cpp = build_compile_harness(cpp_source, routine_name, include_dirs)

    with tempfile.TemporaryDirectory(prefix="refine_armcc_") as tmpdir:
        tmp_path = Path(tmpdir)
        src_file = tmp_path / f"{routine_name}.cpp"
        obj_file = tmp_path / f"{routine_name}.o"
        src_file.write_text(harness_cpp, encoding="utf-8")

        inc_flags = [f"-I{inc}" for inc in include_dirs if inc.is_dir()]
        cmd = [
            str(runner_path),
            str(armcc_exe),
            *DEFAULT_ARMCC_FLAGS,
            *inc_flags,
            "-c",
            str(src_file),
            "-o",
            str(obj_file),
        ]

        env = os.environ.copy()
        if armcc_inc.is_dir():
            env["ARMCC41INC"] = str(armcc_inc)

        try:
            proc = subprocess.run(cmd, capture_output=True, text=True, env=env, timeout=30, check=False)
        except subprocess.TimeoutExpired:
            return {
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "feedback": "armcc compilation timed out after 30s.",
            }

        if proc.returncode != 0 or not obj_file.exists():
            diag = (proc.stderr or proc.stdout or "").strip()
            short_diag = "\n".join(diag.splitlines()[:14])
            return {
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "feedback": short_diag,
            }

        compiled_asm = disassemble_object_symbol(obj_file, objdump_path, routine_name)
        expected_asm = ref["normalized_asm"]

        if not compiled_asm:
            return {
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "feedback": f"Compiled `.o` contained no disassembly for `{routine_name}`.",
            }

        ratio = round(difflib.SequenceMatcher(None, expected_asm, compiled_asm).ratio(), 4)
        if compiled_asm == expected_asm:
            return {
                "status": "[EXACT_MATCH]",
                "match_ratio": 1.0,
                "feedback": "",
            }

        diff_lines = list(
            difflib.unified_diff(
                expected_asm,
                compiled_asm,
                fromfile=f"expected:{routine_name}",
                tofile=f"compiled:{routine_name}",
                lineterm="",
            )
        )
        return {
            "status": "[COMPILES_DIFF]",
            "match_ratio": ratio,
            "feedback": "\n".join(diff_lines[:45]),
        }


def is_ollama_ready() -> bool:
    """Checks whether the local Ollama HTTP server is reachable."""
    try:
        with urllib.request.urlopen(OLLAMA_TAGS_URL, timeout=2) as resp:
            return resp.status == 200
    except (urllib.error.URLError, TimeoutError, OSError):
        return False


def start_ollama_server(start_cmd: str | None = None, wait_seconds: float = 15.0) -> subprocess.Popen | None:
    """Starts Ollama for a batch and waits until its API responds."""
    if is_ollama_ready():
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

    deadline = time.monotonic() + wait_seconds
    while time.monotonic() < deadline:
        if is_ollama_ready():
            return proc
        time.sleep(0.25)

    return proc


def stop_ollama_server(proc: subprocess.Popen | None, model: str, stop_cmd: str | None = None) -> None:
    """Stops the Ollama model and server between batches to release memory."""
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


def query_ollama(model: str, prompt: str, temperature: float = 0.1) -> str:
    payload = json.dumps({
        "model": model,
        "prompt": prompt,
        "stream": False,
        "keep_alive": 0,
        "options": {
            "temperature": temperature,
        },
    }).encode("utf-8")

    req = urllib.request.Request(
        OLLAMA_URL,
        data=payload,
        headers={"Content-Type": "application/json"},
    )
    try:
        with urllib.request.urlopen(req, timeout=180) as resp:
            data = json.loads(resp.read().decode("utf-8"))
            return data.get("response", "")
    except (urllib.error.URLError, TimeoutError, json.JSONDecodeError) as exc:
        return f"```cpp\n// Ollama query error: {exc}\n```"


def extract_cpp_code(llm_output: str) -> str:
    fence = re.search(r"```(?:cpp|c\+\+|c)?\s*\n(.*?)```", llm_output, re.DOTALL)
    return fence.group(1).strip() if fence else llm_output.strip()


def build_repair_prompt(
    module: str,
    routine_name: str,
    current_cpp: str,
    status: str,
    feedback: str,
    ref_asm: str,
    quirks_text: str,
    attempt_num: int,
    max_attempts: int,
) -> str:
    feedback_heading = (
        "ARMCC 4.1 Compiler Diagnostics (`[COMPILE_ERROR]`)"
        if status == "[COMPILE_ERROR]"
        else "Normalized Assembly Diff (`expected` vs `compiled`, `[COMPILES_DIFF]`)"
    )

    sections = [
        f"Repair attempt {attempt_num}/{max_attempts} for `{routine_name}` in `{module}.cro`.\n"
        "Emit valid C++ compiled by `armcc` 4.1 (--gnu --cpu=MPCore --arm --fpmode=fast "
        "--apcs=/interwork -O3 -Otime --cpp --no_rtti --no_exceptions) that matches the "
        "reference assembly instruction sequence.\n"
        "Do NOT use raw register names (`r0`..`r15`, `sp`), raw assembly mnemonics (`vpush`, `add sp`), "
        "or literal placeholders (`0x12345678`). Use clean C++ types, pointers, and `cro::field<T>`."
    ]

    if quirks_text.strip():
        sections.append(f"### Compiler Quirks\n{quirks_text.strip()}")

    sections.append(f"### {feedback_heading}\n```text\n{feedback}\n```")
    sections.append(f"### Reference Assembly (`{routine_name}`)\n```arm\n{ref_asm}\n```")
    sections.append(f"### Current C++ Draft\n```cpp\n{current_cpp}\n```")
    sections.append("Return only a single ```cpp code block.")
    return "\n\n".join(sections)


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Iteratively repair `[COMPILE_ERROR]` and `[COMPILES_DIFF]` drafts via Ollama + armcc 4.1."
    )
    parser.add_argument("--module", type=str, default=DEFAULT_MODULE, help="CRO module name (default: Battle)")
    parser.add_argument(
        "--report",
        type=Path,
        default=None,
        help="Path to triage_report.json (default: .hybrid/batches/<Module>/triage_report.json)",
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
    parser.add_argument(
        "--max-routines",
        type=int,
        default=None,
        help="Optional cap on total routines refined in this run",
    )
    parser.add_argument(
        "--statuses",
        nargs="+",
        default=["[COMPILE_ERROR]", "[COMPILES_DIFF]"],
        help="Triage statuses to refine (default: [COMPILE_ERROR] [COMPILES_DIFF])",
    )
    parser.add_argument("--temperature", type=float, default=0.1, help="Sampling temperature (default: 0.1)")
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

    module = args.module
    batches_root = HYBRID_DIR / "batches" / module
    report_path = args.report if args.report is not None else (batches_root / "triage_report.json")
    if not report_path.exists():
        raise FileNotFoundError(f"Triage report not found: {report_path}")

    report_data = json.loads(report_path.read_text(encoding="utf-8"))
    all_results = report_data.get("results", [])

    targets = [
        entry for entry in all_results
        if entry.get("status") in set(args.statuses)
    ]
    if args.max_routines is not None:
        targets = targets[: args.max_routines]

    if not targets:
        print("[*] No matching candidates to refine.")
        return

    armcc_exe, armcc_inc, runner_path, objdump_path = resolve_tool_paths(
        args.armcc_root, args.armcc_runner, args.arm_prefix
    )
    ref_routines = parse_reference_routines(CRO_DIR / "asm" / f"{module}.S")
    quirks_path = REPO_ROOT / "docs/compiler_quirks.md"
    quirks_text = quirks_path.read_text(encoding="utf-8") if quirks_path.exists() else ""
    include_dirs = [CRO_DIR / "include", CRO_DIR / "src", REPO_ROOT / "include"]

    print(
        f"[*] Module: {module} | Targets to refine: {len(targets)} "
        f"| Max attempts: {args.max_attempts} | Batch size: {args.batch_size}"
    )

    updated_map: dict[tuple[str, str], dict] = {}
    exact_flipped = 0
    diff_improved = 0

    for batch_start in range(0, len(targets), args.batch_size):
        chunk = targets[batch_start : batch_start + args.batch_size]
        print(f"\n=== Refining Batch [{batch_start}:{batch_start + len(chunk)}] ===")

        server_proc: subprocess.Popen | None = None
        if args.manage_ollama:
            print("  [~] Starting Ollama server for batch...")
            server_proc = start_ollama_server(start_cmd=args.ollama_start_cmd)

        try:
            for item in chunk:
                routine_name = item["routine"]
                batch_name = item["batch"]
                cpp_path = REPO_ROOT / item["file"]
                if not cpp_path.exists():
                    cpp_path = Path(item["file"])
                if not cpp_path.exists():
                    print(f"  [!] Missing candidate file: {cpp_path}")
                    continue

                ref = ref_routines.get(routine_name)
                if ref is None:
                    print(f"  [!] Routine `{routine_name}` not found in reference ASM.")
                    continue

                best_cpp = cpp_path.read_text(encoding="utf-8", errors="replace")
                best_status = item.get("status", "[COMPILE_ERROR]")
                best_ratio = float(item.get("match_ratio", 0.0))
                current_feedback = item.get("error") or item.get("diff") or ""
                current_status = best_status
                current_cpp = best_cpp

                print(f"  -> {routine_name} (start: {best_status}, ratio: {best_ratio:.4f})")

                for attempt in range(1, args.max_attempts + 1):
                    prompt = build_repair_prompt(
                        module=module,
                        routine_name=routine_name,
                        current_cpp=current_cpp,
                        status=current_status,
                        feedback=current_feedback,
                        ref_asm=ref["raw_asm"],
                        quirks_text=quirks_text,
                        attempt_num=attempt,
                        max_attempts=args.max_attempts,
                    )
                    raw_resp = query_ollama(args.model, prompt, temperature=args.temperature)
                    candidate_cpp = extract_cpp_code(raw_resp)
                    if not candidate_cpp:
                        print(f"     attempt {attempt}/{args.max_attempts}: empty C++ response")
                        continue

                    eval_res = compile_and_diff_cpp(
                        cpp_source=candidate_cpp,
                        routine_name=routine_name,
                        ref=ref,
                        armcc_exe=armcc_exe,
                        armcc_inc=armcc_inc,
                        runner_path=runner_path,
                        objdump_path=objdump_path,
                        include_dirs=include_dirs,
                    )
                    new_status = eval_res["status"]
                    new_ratio = float(eval_res["match_ratio"])
                    print(f"     attempt {attempt}/{args.max_attempts} -> {new_status} (ratio: {new_ratio:.4f})")

                    # Accept if it compiles cleanly when previously failing, or improves ratio
                    improved = False
                    if best_status == "[COMPILE_ERROR]" and new_status in ("[COMPILES_DIFF]", "[EXACT_MATCH]"):
                        improved = True
                    elif new_ratio > best_ratio:
                        improved = True
                        diff_improved += 1

                    if improved:
                        best_cpp = candidate_cpp
                        best_status = new_status
                        best_ratio = new_ratio
                        cpp_path.write_text(best_cpp + "\n", encoding="utf-8")

                    current_cpp = candidate_cpp
                    current_status = new_status
                    current_feedback = eval_res["feedback"]

                    if new_status == "[EXACT_MATCH]":
                        exact_flipped += 1
                        break

                updated_entry = dict(item)
                updated_entry["status"] = best_status
                updated_entry["match_ratio"] = best_ratio
                if best_status == "[EXACT_MATCH]":
                    updated_entry.pop("diff", None)
                    updated_entry.pop("error", None)
                updated_map[(batch_name, routine_name)] = updated_entry
        finally:
            if args.manage_ollama:
                print("  [~] Stopping Ollama server after batch...")
                stop_ollama_server(server_proc, model=args.model, stop_cmd=args.ollama_stop_cmd)

    # Persist updated results back into triage_report.json
    new_results = []
    for entry in all_results:
        key = (entry.get("batch", ""), entry.get("routine", ""))
        new_results.append(updated_map.get(key, entry))

    exact_count = sum(1 for r in new_results if r.get("status") == "[EXACT_MATCH]")
    exact_bytes = sum(int(r.get("byte_size", 0)) for r in new_results if r.get("status") == "[EXACT_MATCH]")
    diff_count = sum(1 for r in new_results if r.get("status") == "[COMPILES_DIFF]")
    err_count = sum(1 for r in new_results if r.get("status") == "[COMPILE_ERROR]")

    report_data["summary"] = {
        "total_candidates": len(new_results),
        "exact_match": exact_count,
        "exact_match_bytes": exact_bytes,
        "compiles_diff": diff_count,
        "compile_error": err_count,
    }
    report_data["results"] = new_results
    report_path.write_text(json.dumps(report_data, indent=2) + "\n", encoding="utf-8")

    print("\n=== Refinement Summary ===")
    print(f"  Flipped to [EXACT_MATCH] : {exact_flipped}")
    print(f"  Match ratio improved     : {diff_improved}")
    print(f"  Updated report saved     : {report_path}")


if __name__ == "__main__":
    main()
