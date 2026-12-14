#!/usr/bin/env python3
"""
Local Ollama C++ draft generator for CRO decompilation (`cro/asm/<module>.S`).

Reads target routines from `cro/asm/<module>.S` in paged batches (defaulting to
30 routines), optionally loops across consecutive batches automatically, optionally
starts and stops the Ollama server around each batch to keep system RAM from
climbing across runs, writes each batch into
`.hybrid/batches/<Module>/batch_<start>_<end>/` with its own `candidates/`
folder and `handoff.md` (always flushed via a nested `finally` block), surfaces
call/branch targets, includes `docs/compiler_quirks.md` and `cro/src/`
reference snippets, retries on missing routine names, and flags thin drafts for
cloud verification via `make -C cro verify-<Module>`.
"""

import argparse
import json
import os
import re
import shlex
import subprocess
import time
import urllib.error
import urllib.request
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent

OLLAMA_URL = "http://localhost:11434/api/generate"
OLLAMA_TAGS_URL = "http://localhost:11434/api/tags"
DEFAULT_MODEL = "armcc-decomp"
DEFAULT_MODULE = "Battle"
DEFAULT_COUNT = 30

CRO_DIR = REPO_ROOT / "cro"
ROMFS_DIR = REPO_ROOT / "dump/content0.game/romfs"
CRO_BUILD_DIR = REPO_ROOT / "build/cro"
QUIRKS_PATH = REPO_ROOT / "docs/compiler_quirks.md"
HYBRID_DIR = REPO_ROOT / ".hybrid"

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

INST_LINE_RE = re.compile(r"^\s*(?:[A-Za-z_][A-Za-z0-9_]*:\s*)?([a-zA-Z]+)")
BRANCH_TARGET_RE = re.compile(
    r"\b(?:import_veneer_[0-9a-fA-F]+|sub_[0-9a-fA-F]+|loc_[0-9a-fA-F]+|lbl_[0-9a-fA-F]+|[A-Za-z_][A-Za-z0-9_]*)\b"
)


def find_default_examples_dir() -> Path | None:
    """Defaults to `cro/src/` for decompiled C/C++ reference snippets."""
    cro_src = CRO_DIR / "src"
    if cro_src.is_dir():
        return cro_src
    return None


def load_reference_examples(
    examples_dir: Path | None,
    max_files: int = 3,
    max_chars_per_file: int = 1800,
) -> str:
    """Loads up to `max_files` small C/C++ reference snippets to guide code style."""
    if examples_dir is None or not examples_dir.is_dir():
        return ""

    files = sorted(
        p for p in examples_dir.rglob("*")
        if p.is_file() and p.suffix.lower() in {".cpp", ".cc", ".cxx", ".c"}
    )
    if not files:
        return ""

    snippets = []
    for path in files[:max_files]:
        content = path.read_text(encoding="utf-8", errors="replace").strip()
        if not content:
            continue
        if len(content) > max_chars_per_file:
            content = content[:max_chars_per_file].rstrip() + "\n// ... (truncated for prompt budget)"
        rel = path.relative_to(REPO_ROOT) if path.is_relative_to(REPO_ROOT) else path
        snippets.append(f"#### Example: `{rel}`\n```cpp\n{content}\n```")

    return "\n\n".join(snippets)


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


def extract_targets(asm_body: str, routine_name: str) -> list[str]:
    """Extracts call and branch targets referenced within a routine's assembly."""
    targets: list[str] = []
    seen: set[str] = set()

    for line in extract_instruction_lines(asm_body):
        mnemonic_match = INST_LINE_RE.match(line)
        if not mnemonic_match:
            continue
        mnemonic = mnemonic_match.group(1).lower()
        is_branch_or_call = mnemonic.startswith("b") or "import_veneer_" in line or "sub_" in line
        if not is_branch_or_call:
            continue

        for match in BRANCH_TARGET_RE.finditer(line):
            token = match.group(0)
            if token == routine_name or token.lower() == mnemonic:
                continue
            if token in {
                "eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc",
                "hi", "ls", "ge", "lt", "gt", "le", "al", "lr", "pc", "sp",
            }:
                continue
            if token not in seen:
                seen.add(token)
                targets.append(token)

    return targets


def parse_module_routines(asm_path: Path, max_bytes: int | None = None) -> list[dict]:
    """
    Scans `cro/asm/<module>.S` for labeled routines, skipping non-routine
    labels and import veneers.
    """
    if not asm_path.exists():
        raise FileNotFoundError(f"Assembly file not found: {asm_path}")

    text = asm_path.read_text(encoding="utf-8", errors="replace")
    label_pattern = re.compile(r"^([A-Za-z_][A-Za-z0-9_]*):\s*$", re.MULTILINE)
    matches = list(label_pattern.finditer(text))

    routines = []
    for i, m in enumerate(matches):
        name = m.group(1)
        start = m.start()
        end = matches[i + 1].start() if i + 1 < len(matches) else len(text)
        body = text[start:end].strip()

        if any(name.startswith(prefix) for prefix in SKIP_PREFIXES):
            continue

        inst_lines = extract_instruction_lines(body)
        byte_size = len(inst_lines) * 4

        addr_match = re.search(r"([0-9a-fA-F]{6,8})", name)
        vaddr = int(addr_match.group(1), 16) if addr_match else None

        if byte_size < 4:
            continue
        if max_bytes is not None and byte_size > max_bytes:
            continue

        routines.append({
            "name": name,
            "vaddr": vaddr,
            "size": byte_size,
            "inst_count": len(inst_lines),
            "targets": extract_targets(body, name),
            "asm": body,
        })

    return routines


def is_ollama_ready() -> bool:
    """Checks whether the local Ollama HTTP server responds."""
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
    """Stops the Ollama model/server cleanly so memory is released between batches."""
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


def query_ollama(model: str, prompt: str, temperature: float = 0.05) -> str:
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


def mentions_routine(cpp_code: str, routine: dict) -> bool:
    """Checks whether the C++ draft references the target routine label or hex suffix."""
    name = routine["name"]
    if name in cpp_code:
        return True
    if routine["vaddr"] is not None:
        hex_full = f"{routine['vaddr']:06x}"
        hex_short = f"{routine['vaddr']:x}"
        lower_cpp = cpp_code.lower()
        if hex_full in lower_cpp or f"0x{hex_short}" in lower_cpp:
            return True
    return False


def is_thin_draft(cpp_code: str, inst_count: int) -> bool:
    """Flags multi-instruction routines (>= 4 instructions) whose C++ body is a single statement."""
    if inst_count < 4:
        return False

    body_match = re.search(r"\{(.*)\}\s*$", cpp_code, re.DOTALL)
    if not body_match:
        return False

    body_lines = [
        line.strip()
        for line in body_match.group(1).splitlines()
        if line.strip() and not line.strip().startswith("//")
    ]
    statement_count = sum(1 for line in body_lines if ";" in line)
    return statement_count <= 1


def build_prompt(
    module: str,
    routine: dict,
    quirks_text: str,
    examples_text: str,
    retry_reason: str | None = None,
) -> str:
    addr_str = f"0x{routine['vaddr']:x}" if routine["vaddr"] is not None else "unknown"
    target_summary = ", ".join(routine["targets"]) if routine["targets"] else "none detected"

    sections = [
        f"Decompile routine `{routine['name']}` (address `{addr_str}`, ~{routine['size']} bytes, "
        f"{routine['inst_count']} instructions) from `cro/asm/{module}.S` into clean C++ "
        "compatible with ARMCC 4.1 (--cpp --no_rtti --no_exceptions).\n"
        f"Referenced call/branch targets in this routine: {target_summary}.\n"
        "Preserve every branch, condition, memory load/store, and call faithfully without "
        "inventing trivial stubs or reusing another routine's symbol name."
    ]

    if retry_reason:
        sections.append(f"### Retry Correction Required\n{retry_reason}")

    if quirks_text.strip():
        sections.append(f"### Compiler Quirks\n{quirks_text.strip()}")

    if examples_text.strip():
        sections.append(
            "### Existing Decompiled C++ Style Reference\n"
            "Use these snippets only to match C++ conventions and types where natural:\n\n"
            f"{examples_text.strip()}"
        )

    sections.append(f"### Target Assembly (`{routine['name']}`)\n```arm\n{routine['asm']}\n```")
    sections.append("Return only a single ```cpp code block.")
    return "\n\n".join(sections)


def get_batch_dir(module: str, start_idx: int, batch_len: int) -> Path:
    """Returns `.hybrid/batches/<Module>/batch_<start>_<end>/`."""
    end_idx = start_idx + batch_len - 1 if batch_len > 0 else start_idx
    return HYBRID_DIR / "batches" / module / f"batch_{start_idx:04d}_{end_idx:04d}"


def run_single_batch(
    module: str,
    asm_path: Path,
    ref_cro: Path,
    all_routines: list[dict],
    offset: int,
    count: int,
    model: str,
    temperature: float,
    quirks_text: str,
    examples_text: str,
    manage_ollama: bool = False,
    ollama_start_cmd: str | None = None,
    ollama_stop_cmd: str | None = None,
) -> int:
    """Runs a single batch slice and returns the number of routines processed."""
    batch = all_routines[offset : offset + count]
    if not batch:
        return 0

    batch_dir = get_batch_dir(module, offset, len(batch))
    candidate_dir = batch_dir / "candidates"
    handoff_path = batch_dir / "handoff.md"

    candidate_dir.mkdir(parents=True, exist_ok=True)

    print(
        f"\n[*] Module: {module} | Eligible routines: {len(all_routines)} "
        f"| Slice: [{offset}:{offset + len(batch)}] | Batch dir: {batch_dir}"
    )

    server_proc: subprocess.Popen | None = None
    if manage_ollama:
        print("  [~] Starting Ollama server for batch...")
        server_proc = start_ollama_server(start_cmd=ollama_start_cmd)

    drafts = []
    thin_count = 0
    mismatch_count = 0

    try:
        try:
            for r in batch:
                addr_label = f"0x{r['vaddr']:x}" if r["vaddr"] is not None else "n/a"
                print(f"  -> Drafting {r['name']} ({addr_label}, ~{r['size']}B, {r['inst_count']} insts)...")

                prompt = build_prompt(module, r, quirks_text, examples_text)
                raw = query_ollama(model, prompt, temperature=temperature)
                cpp = extract_cpp_code(raw)

                name_ok = mentions_routine(cpp, r)
                retried = False
                if not name_ok:
                    retried = True
                    retry_prompt = build_prompt(
                        module,
                        r,
                        quirks_text,
                        examples_text,
                        retry_reason=(
                            f"Your previous draft did not include the target routine name `{r['name']}` "
                            f"(or address `{addr_label}`). Rewrite the function so `{r['name']}` is "
                            "clearly named and no other routine's symbol name is copied."
                        ),
                    )
                    raw_retry = query_ollama(model, retry_prompt, temperature=temperature)
                    cpp_retry = extract_cpp_code(raw_retry)
                    if cpp_retry:
                        cpp = cpp_retry
                        name_ok = mentions_routine(cpp, r)

                thin = is_thin_draft(cpp, r["inst_count"])
                flags = []
                if not name_ok:
                    flags.append("[NAME_MISMATCH]")
                    mismatch_count += 1
                if thin:
                    flags.append("[THIN_DRAFT]")
                    thin_count += 1
                if retried:
                    flags.append("[RETRIED]")

                flag_str = f" {' '.join(flags)}" if flags else ""
                print(f"     [+] Saved {r['name']}.cpp{flag_str}")

                out_cpp = candidate_dir / f"{r['name']}.cpp"
                out_cpp.write_text(cpp + "\n", encoding="utf-8")
                drafts.append((r, cpp, out_cpp, flags))
        finally:
            end_idx = offset + len(batch) - 1
            lines = [
                f"# Local Ollama C++ Drafts (`{module}.cro`, Batch `{offset:04d}..{end_idx:04d}`)",
                "",
                f"- **Module:** `{module}`",
                f"- **Batch Folder:** `{batch_dir.relative_to(REPO_ROOT)}`",
                f"- **Model:** `{model}`",
                f"- **Source ASM:** `{asm_path}`",
                f"- **Reference CRO:** `{ref_cro}`",
                f"- **Build Dir:** `{CRO_BUILD_DIR}`",
                f"- **Verify Command:** `make -C cro verify-{module}`",
                f"- **Slice:** `[{offset}:{offset + len(batch)}]` of `{len(all_routines)}` eligible routines",
                f"- **Drafts Generated:** {len(drafts)} | **Thin Drafts:** {thin_count} | **Name Mismatches:** {mismatch_count}",
                "",
                "## Generated C++ Drafts",
                "",
            ]

            for r, cpp, out_cpp, flags in drafts:
                addr_str = f"0x{r['vaddr']:x}" if r["vaddr"] is not None else "n/a"
                rel_cpp = out_cpp.relative_to(REPO_ROOT) if out_cpp.is_relative_to(REPO_ROOT) else out_cpp
                target_str = ", ".join(r["targets"]) if r["targets"] else "none"
                flag_suffix = f" — `{' '.join(flags)}`" if flags else ""
                lines.extend([
                    f"### `{r['name']}` (addr: `{addr_str}`, asm est: `{r['size']}B` / `{r['inst_count']}` insts, targets: `{target_str}`, file: `{rel_cpp}`){flag_suffix}",
                    "```cpp",
                    cpp,
                    "```",
                    "",
                ])

            handoff_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
            print(f"  [✓] Saved {len(drafts)} draft(s) -> {handoff_path}")
    finally:
        if manage_ollama:
            print("  [~] Stopping Ollama server after batch...")
            stop_ollama_server(server_proc, model=model, stop_cmd=ollama_stop_cmd)

    return len(drafts)


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Generate C++ decompilation drafts from cro/asm/<module>.S via Ollama."
    )
    parser.add_argument(
        "--module",
        type=str,
        default=DEFAULT_MODULE,
        help="CRO module name matching cro/asm/<module>.S (default: Battle)",
    )
    parser.add_argument(
        "--offset",
        type=int,
        default=0,
        help="Starting routine index in the module (default: 0)",
    )
    parser.add_argument(
        "--count",
        type=int,
        default=DEFAULT_COUNT,
        help=f"Number of routines per batch (default: {DEFAULT_COUNT})",
    )
    parser.add_argument(
        "--batches",
        type=int,
        default=1,
        help="Number of consecutive batches to run automatically (1 = single batch, 0 = until end)",
    )
    parser.add_argument(
        "--max-bytes",
        type=int,
        default=None,
        help="Optional max estimated routine size in bytes (omit for full file)",
    )
    parser.add_argument(
        "--model",
        type=str,
        default=DEFAULT_MODEL,
        help=f"Ollama model name (default: {DEFAULT_MODEL})",
    )
    parser.add_argument(
        "--examples-dir",
        type=Path,
        default=None,
        help="Optional directory containing existing decompiled C/C++ files (default: cro/src/)",
    )
    parser.add_argument(
        "--temperature",
        type=float,
        default=0.05,
        help="Sampling temperature for Ollama (default: 0.05)",
    )
    parser.add_argument(
        "--manage-ollama",
        action="store_true",
        help="Start Ollama before each batch and stop it after each batch to free RAM",
    )
    parser.add_argument(
        "--ollama-start-cmd",
        type=str,
        default=None,
        help="Optional custom start command (for example 'systemctl --user start ollama')",
    )
    parser.add_argument(
        "--ollama-stop-cmd",
        type=str,
        default=None,
        help="Optional custom stop command (for example 'systemctl --user stop ollama')",
    )
    args = parser.parse_args()

    module = args.module
    asm_path = CRO_DIR / "asm" / f"{module}.S"
    ref_cro = ROMFS_DIR / f"{module}.cro"
    examples_dir = args.examples_dir if args.examples_dir is not None else find_default_examples_dir()

    quirks_text = QUIRKS_PATH.read_text(encoding="utf-8") if QUIRKS_PATH.exists() else ""
    examples_text = load_reference_examples(examples_dir)
    all_routines = parse_module_routines(asm_path, max_bytes=args.max_bytes)

    if examples_dir is not None:
        print(f"[*] Reference C++ examples dir: {examples_dir}")

    current_offset = args.offset
    batches_run = 0

    while current_offset < len(all_routines):
        if args.batches > 0 and batches_run >= args.batches:
            break

        processed = run_single_batch(
            module=module,
            asm_path=asm_path,
            ref_cro=ref_cro,
            all_routines=all_routines,
            offset=current_offset,
            count=args.count,
            model=args.model,
            temperature=args.temperature,
            quirks_text=quirks_text,
            examples_text=examples_text,
            manage_ollama=args.manage_ollama,
            ollama_start_cmd=args.ollama_start_cmd,
            ollama_stop_cmd=args.ollama_stop_cmd,
        )
        if processed == 0:
            break

        current_offset += processed
        batches_run += 1

    print(f"\nDone. Completed {batches_run} batch(es); next offset would be {current_offset}.")


if __name__ == "__main__":
    main()
