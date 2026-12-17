#!/usr/bin/env python3
"""
Triage local Ollama C++ decompilation candidates in `.hybrid/batches/<Module>/`
using `.tools/wibo`, `.tools/armcc/4.1/b1049/bin/armcc.exe`, and
`.tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-objdump`.

Classifies each routine as:
  - [EXACT_MATCH]   : Compiles cleanly and emitted ARM instructions match `cro/asm/<Module>.S`
  - [COMPILES_DIFF] : Compiles cleanly, but emitted instructions/registers diverge (stores unified diff)
  - [COMPILE_ERROR] : Fails `armcc` compilation (stores compiler diagnostics)
"""

import argparse
import concurrent.futures
import difflib
import json
import os
import re
import subprocess
import tempfile
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
CRO_DIR = REPO_ROOT / "cro"
HYBRID_DIR = REPO_ROOT / ".hybrid"

DEFAULT_MODULE = "Battle"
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

CALL_REF_RE = re.compile(r"\b((?:sub|import_veneer)_[0-9a-fA-F]+)\s*\(")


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
    """
    Normalizes an ARM assembly instruction so relocation-dependent branch targets,
    literal pool offsets, and comment formatting compare cleanly across `.S` and `objdump`.
    """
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
    """Parses `cro/asm/<Module>.S` into a map of `routine_name -> metadata + normalized asm`."""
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
            "inst_lines": inst_lines,
            "normalized_asm": [normalize_asm_line(line) for line in inst_lines],
        }

    return routines


IDENTIFIER_REF_RE = re.compile(
    r"\b((?:sub|import_veneer|cro_target|battle_forward)_[A-Za-z0-9_]+)\s*\("
)


def build_compile_harness(cpp_source: str, routine_name: str, include_dirs: list[Path]) -> str:
    """
    Wraps a candidate `.cpp` file with minimal C++ declarations so `armcc`
    can compile it standalone without colliding with `cro/src/leaf_fields.hpp`.
    """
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
        # Only skip if a declaration (`;`) or definition (`{`) already exists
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
    """Disassembles `.text` from `obj_path` and extracts normalized instruction lines for `routine_name`."""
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
                    current_sym_end = current_sym
                    sections.append((current_sym_end, current_insns))
                    current_sym = None
                    current_insns = []
                    continue
                current_insns.append(normalize_asm_line(raw_insn))

    if current_sym is not None:
        sections.append((current_sym, current_insns))

    for sym, insns in sections:
        if insns and (sym == routine_name or sym.startswith(f"{routine_name}(") or routine_name in sym):
            return insns

    # Fallback if the draft named the C++ function differently than `routine_name`
    non_empty = [insns for _, insns in sections if insns]
    return non_empty[0] if non_empty else []


def evaluate_candidate(
    cpp_path: Path,
    ref_routines: dict[str, dict],
    armcc_exe: Path,
    armcc_inc: Path,
    runner_path: Path,
    objdump_path: Path,
    armcc_flags: list[str],
    include_dirs: list[Path],
) -> dict:
    """Compiles a single `.cpp` candidate and compares its disassembly against `Battle.S`."""
    routine_name = cpp_path.stem
    batch_name = cpp_path.parent.parent.name
    rel_cpp = str(cpp_path.relative_to(REPO_ROOT)) if cpp_path.is_relative_to(REPO_ROOT) else str(cpp_path)

    ref = ref_routines.get(routine_name)
    if ref is None:
        return {
            "routine": routine_name,
            "batch": batch_name,
            "file": rel_cpp,
            "status": "[COMPILE_ERROR]",
            "match_ratio": 0.0,
            "error": f"Routine `{routine_name}` not found in reference assembly.",
        }

    raw_cpp = cpp_path.read_text(encoding="utf-8", errors="replace")
    harness_cpp = build_compile_harness(raw_cpp, routine_name, include_dirs)

    with tempfile.TemporaryDirectory(prefix="triage_armcc_") as tmpdir:
        tmp_path = Path(tmpdir)
        src_file = tmp_path / f"{routine_name}.cpp"
        obj_file = tmp_path / f"{routine_name}.o"
        src_file.write_text(harness_cpp, encoding="utf-8")

        inc_flags = [f"-I{inc}" for inc in include_dirs if inc.is_dir()]
        cmd = [
            str(runner_path),
            str(armcc_exe),
            *armcc_flags,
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
                "routine": routine_name,
                "batch": batch_name,
                "file": rel_cpp,
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "error": "armcc timed out after 30s",
            }

        if proc.returncode != 0 or not obj_file.exists():
            err_msg = (proc.stderr or proc.stdout or "").strip()
            short_err = "\n".join(err_msg.splitlines()[:12])
            return {
                "routine": routine_name,
                "batch": batch_name,
                "file": rel_cpp,
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "error": short_err,
            }

        compiled_asm = disassemble_object_symbol(obj_file, objdump_path, routine_name)
        expected_asm = ref["normalized_asm"]

        if not compiled_asm:
            return {
                "routine": routine_name,
                "batch": batch_name,
                "file": rel_cpp,
                "status": "[COMPILE_ERROR]",
                "match_ratio": 0.0,
                "error": f"Compiled `.o` contained no disassembly for symbol `{routine_name}`.",
            }

        matcher = difflib.SequenceMatcher(None, expected_asm, compiled_asm)
        ratio = round(matcher.ratio(), 4)

        if compiled_asm == expected_asm:
            return {
                "routine": routine_name,
                "batch": batch_name,
                "file": rel_cpp,
                "byte_size": ref["byte_size"],
                "status": "[EXACT_MATCH]",
                "match_ratio": 1.0,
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
            "routine": routine_name,
            "batch": batch_name,
            "file": rel_cpp,
            "byte_size": ref["byte_size"],
            "status": "[COMPILES_DIFF]",
            "match_ratio": ratio,
            "diff": "\n".join(diff_lines[:40]),
        }


def update_batch_handoff(handoff_path: Path, results_by_routine: dict[str, dict]) -> None:
    """Appends triage status tags (`[EXACT_MATCH]`, `[COMPILES_DIFF]`, `[COMPILE_ERROR]`) to `handoff.md`."""
    if not handoff_path.exists():
        return

    updated_lines = []
    header_re = re.compile(r"^(### `([^`]+)`.*)$")

    for line in handoff_path.read_text(encoding="utf-8", errors="replace").splitlines():
        m = header_re.match(line)
        if m:
            full_line, sym = m.group(1), m.group(2)
            res = results_by_routine.get(sym)
            if res:
                tag = res["status"]
                cleaned = re.sub(r"\s*—\s*`\[(?:EXACT_MATCH|COMPILES_DIFF|COMPILE_ERROR)\][^`]*`$", "", full_line)
                if " — `" in cleaned:
                    line = cleaned[:-1] + f" {tag}`"
                else:
                    line = f"{cleaned} — `{tag}`"
        updated_lines.append(line)

    handoff_path.write_text("\n".join(updated_lines) + "\n", encoding="utf-8")


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Compile `.hybrid/batches/<Module>/` C++ drafts via wibo + armcc 4.1 and classify matches."
    )
    parser.add_argument("--module", type=str, default=DEFAULT_MODULE, help="CRO module name (default: Battle)")
    parser.add_argument(
        "--batch-glob",
        type=str,
        default="batch_*",
        help="Glob filter for batch folders under `.hybrid/batches/<Module>/` (default: batch_*)",
    )
    parser.add_argument(
        "--armcc-root",
        type=str,
        default=None,
        help="Path to ARMCC root (default: .tools/armcc/4.1/b1049)",
    )
    parser.add_argument(
        "--armcc-runner",
        type=str,
        default=None,
        help="Path to wibo runner (default: .tools/wibo)",
    )
    parser.add_argument(
        "--arm-prefix",
        type=str,
        default=None,
        help="Prefix for arm-none-eabi-* tools (default: .tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-)",
    )
    parser.add_argument(
        "--jobs",
        type=int,
        default=max(1, (os.cpu_count() or 4) // 2),
        help="Parallel worker count for local armcc compilation",
    )
    parser.add_argument(
        "--update-handoffs",
        action="store_true",
        help="Write `[EXACT_MATCH]` / `[COMPILES_DIFF]` / `[COMPILE_ERROR]` tags into each batch handoff.md",
    )
    args = parser.parse_args()

    module = args.module
    asm_path = CRO_DIR / "asm" / f"{module}.S"
    batches_root = HYBRID_DIR / "batches" / module

    armcc_exe, armcc_inc, runner_path, objdump_path = resolve_tool_paths(
        args.armcc_root,
        args.armcc_runner,
        args.arm_prefix,
    )
    ref_routines = parse_reference_routines(asm_path)

    batch_dirs = sorted(p for p in batches_root.glob(args.batch_glob) if p.is_dir())
    candidate_files: list[Path] = []
    for bdir in batch_dirs:
        cand_dir = bdir / "candidates"
        if cand_dir.is_dir():
            candidate_files.extend(sorted(cand_dir.glob("*.cpp")))

    print(
        f"[*] Module: {module} | Reference routines: {len(ref_routines)} "
        f"| Batch folders: {len(batch_dirs)} | Candidates: {len(candidate_files)} | Jobs: {args.jobs}"
    )

    include_dirs = [CRO_DIR / "include", CRO_DIR / "src", REPO_ROOT / "include"]
    results: list[dict] = []

    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = [
            pool.submit(
                evaluate_candidate,
                cpp_path,
                ref_routines,
                armcc_exe,
                armcc_inc,
                runner_path,
                objdump_path,
                DEFAULT_ARMCC_FLAGS,
                include_dirs,
            )
            for cpp_path in candidate_files
        ]
        for idx, fut in enumerate(concurrent.futures.as_completed(futures), start=1):
            res = fut.result()
            results.append(res)
            if idx % 250 == 0 or idx == len(candidate_files):
                print(f"  -> Triaged {idx}/{len(candidate_files)} candidates...")

    results.sort(key=lambda r: (r["batch"], r["routine"]))

    exact = [r for r in results if r["status"] == "[EXACT_MATCH]"]
    diffs = [r for r in results if r["status"] == "[COMPILES_DIFF]"]
    errors = [r for r in results if r["status"] == "[COMPILE_ERROR]"]
    exact_bytes = sum(r.get("byte_size", 0) for r in exact)

    report = {
        "module": module,
        "summary": {
            "total_candidates": len(results),
            "exact_match": len(exact),
            "exact_match_bytes": exact_bytes,
            "compiles_diff": len(diffs),
            "compile_error": len(errors),
        },
        "results": results,
    }

    report_path = batches_root / "triage_report.json"
    report_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")

    if args.update_handoffs:
        by_batch: dict[str, dict[str, dict]] = {}
        for r in results:
            by_batch.setdefault(r["batch"], {})[r["routine"]] = r
        for bdir in batch_dirs:
            if bdir.name in by_batch:
                update_batch_handoff(bdir / "handoff.md", by_batch[bdir.name])

    print("\n=== Triage Summary ===")
    print(f"  [EXACT_MATCH]   : {len(exact)} routines (~{exact_bytes:,} bytes)")
    print(f"  [COMPILES_DIFF] : {len(diffs)} routines")
    print(f"  [COMPILE_ERROR] : {len(errors)} routines")
    print(f"  Report saved    : {report_path}")


if __name__ == "__main__":
    main()
