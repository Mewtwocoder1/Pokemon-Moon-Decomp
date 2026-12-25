#!/usr/bin/env python3
"""Diff-guided local AI refiner with context injection and frugal asm fallback."""

from __future__ import annotations

import argparse
import difflib
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile
import urllib.error
import urllib.request
from pathlib import Path
from typing import Any


REPO_ROOT = Path(__file__).resolve().parent.parent
TOOLS_DIR = REPO_ROOT / ".tools"

ARM_TOOLS_DIR = TOOLS_DIR / "gcc-arm-none-eabi-5_4-2016q3" / "bin"
ARM_PREFIX = str(ARM_TOOLS_DIR / "arm-none-eabi-")
ARMCC_ROOT = TOOLS_DIR / "armcc" / "4.1" / "b1049"
ARMCC_RUNNER = TOOLS_DIR / "wibo"
ARMCC_BIN = ARMCC_ROOT / "bin" / "armcc.exe"
ARMCC_INC = ARMCC_ROOT / "include"
OBJDUMP_BIN = Path(f"{ARM_PREFIX}objdump")
OBJCOPY_BIN = Path(f"{ARM_PREFIX}objcopy")

CRO_ARMCC_CPU = "MPCore"
CRO_ARMCC_CXX_FLAGS = [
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

EXTERN_REF_PATTERNS = [
    r"\bimport_veneer_[A-Za-z0-9_]+\b",
    r"\b\.Lloc_[A-Za-z0-9_]+\b",
    r"\bcro_target_[A-Za-z0-9_]+\b",
    r"\bbattle_forward_[A-Za-z0-9_]+\b",
    r"\bcro_patch\b",
    r"#include\s+[\"<][^>\"]+[\">]",
]

MACRO_LINE_RE = re.compile(
    r"^\s*(?:#|cpp_body\b|\.(?:type|size|file|section|global|globl|align|p2align|balign|thumb|arm|code|syntax|fpu|eabi_attribute|fill|word|hword|short|byte)\b)"
)
LABEL_LINE_RE = re.compile(r"^\s*\.?[A-Za-z_][A-Za-z0-9_.$]*\s*:\s*$")
COMMENT_RE = re.compile(r"[@;].*$")
CALL_TARGET_RE = re.compile(
    r"\b(?:blx?|b(?:eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?)\s+([A-Za-z_][A-Za-z0-9_.]*)"
)


def normalize_ollama_url(raw_url: str) -> str:
    """Clean Markdown links, brackets, and missing schemes from an Ollama base URL."""
    cleaned = raw_url.strip()
    md_match = re.match(r"^\[([^\]]+)\]\([^)]*\)$", cleaned)
    if md_match:
        cleaned = md_match.group(1).strip()
    cleaned = cleaned.strip("[]")
    if cleaned and not re.match(r"^https?://", cleaned, re.IGNORECASE):
        cleaned = f"http://{cleaned}"
    return cleaned.rstrip("/")


def extract_asm_block(asm_text: str, routine: str) -> str:
    pattern = rf"(?ms)^{re.escape(routine)}:\s*$.*?(?=^[A-Za-z_][A-Za-z0-9_]*:\s*$|\Z)"
    m = re.search(pattern, asm_text)
    return m.group(0).strip() if m else ""


def extract_symbol_context(asm_lines: list[str], asm_block: str, max_lines: int = 80) -> str:
    """Collect nearby definitions/lines in Battle.S for veneers, local labels, and patches."""
    tokens = set(re.findall(r"\b(?:import_veneer_[A-Za-z0-9_]+|\.Lloc_[A-Za-z0-9_]+|sub_[0-9a-fA-F]+)\b", asm_block))
    tokens.discard("")
    if not tokens:
        return ""

    snippets: list[str] = []
    seen_ranges: set[tuple[int, int]] = set()
    for tok in sorted(tokens):
        for idx, line in enumerate(asm_lines):
            if tok in line and (f"{tok}:" in line or line.lstrip().startswith(".set") or "cro_import_veneer" in line):
                start = max(0, idx - 2)
                end = min(len(asm_lines), idx + 6)
                key = (start, end)
                if key in seen_ranges:
                    continue
                seen_ranges.add(key)
                block = "\n".join(f"L{i+1}: {asm_lines[i]}" for i in range(start, end))
                snippets.append(block)
                if sum(b.count("\n") + 1 for b in snippets) >= max_lines:
                    return "\n---\n".join(snippets)
    return "\n---\n".join(snippets)


def extract_header_context(include_dirs: list[Path], max_chars: int = 2400) -> str:
    """Read leaf_fields.hpp or key CRO headers if present to give type/field context."""
    parts: list[str] = []
    used = 0
    for inc in include_dirs:
        for name in ("leaf_fields.hpp", "cro_types.hpp", "battle_types.hpp"):
            candidate = inc / name
            if candidate.exists() and candidate.is_file():
                text = candidate.read_text(encoding="utf-8", errors="replace").strip()
                if text:
                    chunk = text[: max_chars - used]
                    parts.append(f"// {name}\n{chunk}")
                    used += len(chunk)
                    if used >= max_chars:
                        return "\n\n".join(parts)
    return "\n\n".join(parts)


def find_external_refs(asm_block: str, cpp_code: str, routine: str) -> list[str]:
    """Detect references outside the routine's own Battle.S block or into external symbols/files."""
    refs: list[str] = []
    defined_labels = set(re.findall(r"(?m)^\s*(\.?[A-Za-z_][A-Za-z0-9_.$]*)\s*:", asm_block))
    defined_labels.add(routine)

    for pat in EXTERN_REF_PATTERNS:
        for match in re.findall(pat, asm_block):
            refs.append(f"asm:{match.strip()}")
        for match in re.findall(pat, cpp_code):
            if '#include "leaf_fields.hpp"' not in match:
                refs.append(f"cpp:{match.strip()}")

    for target in CALL_TARGET_RE.findall(asm_block):
        if target not in defined_labels:
            refs.append(f"asm_call:{target}")

    for sym in re.findall(r"\b(?:sub_[0-9a-fA-F]+|_Z[A-Za-z0-9_]+)\b", cpp_code):
        if sym != routine and sym not in defined_labels:
            refs.append(f"cpp_sym:{sym}")

    seen: set[str] = set()
    out: list[str] = []
    for item in refs:
        if item not in seen:
            seen.add(item)
            out.append(item)
    return out


def normalize_asm_lines(asm_text: str) -> list[str]:
    lines: list[str] = []
    for raw in asm_text.splitlines():
        line = COMMENT_RE.sub("", raw).strip()
        if not line or MACRO_LINE_RE.match(line) or LABEL_LINE_RE.match(line):
            continue
        line = re.sub(r"\s+", " ", line)
        line = re.sub(r"\b(?:ip|r12)\b", "r12", line)
        line = re.sub(r"#0x([0-9a-fA-F]+)", lambda m: f"#{int(m.group(1), 16)}", line)
        lines.append(line)
    return lines


def compute_similarity(expected_lines: list[str], actual_lines: list[str]) -> tuple[float, str]:
    ratio = difflib.SequenceMatcher(None, expected_lines, actual_lines).ratio()
    diff = "\n".join(
        difflib.unified_diff(
            expected_lines,
            actual_lines,
            fromfile="expected_asm",
            tofile="compiled_asm",
            lineterm="",
        )
    )
    return ratio, diff


def to_armcc_path(path: Path, work_dir: Path) -> str:
    """Pass relative paths to wibo/armcc.exe when possible to avoid Windows drive/path quirks."""
    try:
        rel = path.resolve().relative_to(work_dir.resolve())
        return str(rel)
    except ValueError:
        try:
            rel = path.resolve().relative_to(REPO_ROOT.resolve())
            return str(Path(os.path.relpath(REPO_ROOT.resolve(), work_dir.resolve())) / rel)
        except ValueError:
            return str(path.resolve())


def compile_and_disassemble(
    cpp_code: str,
    work_dir: Path,
    include_dirs: list[Path],
    timeout: int = 15,
) -> tuple[bool, str, list[str], bytes, str]:
    src_path = work_dir / "candidate.cpp"
    obj_path = work_dir / "candidate.o"
    bin_path = work_dir / "candidate.bin"
    for p in (obj_path, bin_path):
        if p.exists():
            p.unlink()

    harness_prefix = """#include <stdint.h>
#include <stddef.h>
"""
    src_path.write_text(harness_prefix + cpp_code + "\n", encoding="utf-8")

    armcc_rel = to_armcc_path(ARMCC_BIN, work_dir)
    src_rel = to_armcc_path(src_path, work_dir)
    obj_rel = to_armcc_path(obj_path, work_dir)

    all_inc_dirs: list[Path] = []
    if ARMCC_INC.exists():
        all_inc_dirs.append(ARMCC_INC)
    for inc in include_dirs:
        if inc.exists() and inc not in all_inc_dirs:
            all_inc_dirs.append(inc)

    cmd = [str(ARMCC_RUNNER), armcc_rel]
    for inc in all_inc_dirs:
        cmd.extend(["-I", to_armcc_path(inc, work_dir)])
    cmd.extend(CRO_ARMCC_CXX_FLAGS)
    cmd.extend(["-c", src_rel, "-o", obj_rel])

    env = os.environ.copy()
    env["ARMLMD_LICENSE_FILE"] = str(ARMCC_ROOT / "licenses" / "license.dat")

    proc = subprocess.run(cmd, cwd=work_dir, env=env, capture_output=True, text=True, timeout=timeout)
    if proc.returncode != 0 or not obj_path.exists():
        err = (proc.stderr or proc.stdout or "compile failed").strip()
        return False, err, [], b"", ""

    raw_bytes = b""
    if OBJCOPY_BIN.exists() or shutil.which(str(OBJCOPY_BIN)):
        subprocess.run(
            [str(OBJCOPY_BIN), "-O", "binary", "-j", ".text", str(obj_path), str(bin_path)],
            capture_output=True,
            text=True,
            timeout=timeout,
        )
        if bin_path.exists():
            raw_bytes = bin_path.read_bytes()
    if not raw_bytes:
        raw_bytes = obj_path.read_bytes()

    rel_info = ""
    if OBJDUMP_BIN.exists() or shutil.which(str(OBJDUMP_BIN)):
        rel_dump = subprocess.run(
            [str(OBJDUMP_BIN), "-dr", str(obj_path)],
            capture_output=True,
            text=True,
            timeout=timeout,
        )
        if rel_dump.returncode == 0:
            rel_info = rel_dump.stdout.strip()

        dump = subprocess.run(
            [str(OBJDUMP_BIN), "-d", str(obj_path)],
            capture_output=True,
            text=True,
            timeout=timeout,
        )
        if dump.returncode == 0:
            inst_lines: list[str] = []
            for line in dump.stdout.splitlines():
                m = re.match(r"^\s*[0-9a-fA-F]+:\s+[0-9a-fA-F]+\s+(.+)$", line)
                if m:
                    inst_lines.append(m.group(1).strip())
            return True, "", normalize_asm_lines("\n".join(inst_lines)), raw_bytes, rel_info

    return True, "", [], raw_bytes, rel_info


def check_ollama_ready(ollama_url: str, timeout: float = 5.0) -> tuple[bool, str]:
    """Check an existing Ollama server via GET /api/tags without starting a duplicate daemon."""
    base_url = normalize_ollama_url(ollama_url)
    tags_url = f"{base_url}/api/tags"
    req = urllib.request.Request(tags_url, method="GET")
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            if 200 <= resp.status < 300:
                return True, ""
            return False, f"HTTP {resp.status} from {tags_url}"
    except urllib.error.HTTPError as exc:
        return False, f"HTTP {exc.code} from {tags_url}: {exc.reason}"
    except urllib.error.URLError as exc:
        return False, f"Connection error to {tags_url}: {exc.reason}"
    except Exception as exc:
        return False, f"Unexpected error probing {tags_url}: {exc}"


def call_ollama(
    ollama_url: str,
    model: str,
    prompt: str,
    temperature: float = 0.1,
    timeout: int = 180,
) -> str:
    """Send a single non-streaming generation request to an already-running Ollama server."""
    base_url = normalize_ollama_url(ollama_url)
    endpoint = f"{base_url}/api/generate"
    payload = json.dumps(
        {
            "model": model,
            "prompt": prompt,
            "stream": False,
            "options": {"temperature": temperature},
        }
    ).encode("utf-8")
    req = urllib.request.Request(
        endpoint,
        data=payload,
        headers={"Content-Type": "application/json"},
        method="POST",
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            body = resp.read().decode("utf-8", errors="replace")
    except urllib.error.HTTPError as exc:
        detail = exc.read().decode("utf-8", errors="replace").strip() if exc.fp else exc.reason
        raise RuntimeError(f"Ollama HTTP {exc.code} on {endpoint}: {detail}") from exc
    except urllib.error.URLError as exc:
        raise RuntimeError(f"Ollama unreachable on {endpoint}: {exc.reason}") from exc

    data = json.loads(body)
    if "error" in data and data["error"]:
        raise RuntimeError(f"Ollama returned error: {data['error']}")
    return str(data.get("response", ""))


def extract_cpp(raw_response: str) -> str:
    m = re.search(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", raw_response, re.DOTALL | re.IGNORECASE)
    code = m.group(1) if m else raw_response
    return code.strip()


def build_prompt(
    routine: str,
    asm_block: str,
    cpp_code: str,
    diff_text: str,
    compile_err: str,
    ext_refs: list[str],
    sym_context: str,
    header_context: str,
    attempt_num: int = 1,
    allow_frugal_asm: bool = False,
    prior_candidates: list[str] | None = None,
) -> str:
    ref_note = (
        "External/label references detected (preserve exact veneer/symbol names and call arguments): "
        + ", ".join(ext_refs)
        if ext_refs
        else "No external file/symbol references detected."
    )
    err_section = f"\nCompiler error:\n{compile_err}\n" if compile_err else ""
    diff_section = f"\nCurrent instruction diff:\n{diff_text}\n" if diff_text else ""
    sym_section = f"\nRelated Battle.S context:\n{sym_context}\n" if sym_context else ""
    hdr_section = f"\nAvailable header context:\n{header_context}\n" if header_context else ""

    if allow_frugal_asm:
        asm_rule = (
            "Prefer pure C++ first. Only if pure C++ cannot reach the exact branch, literal-pool load, "
            "or veneer tail-jump due to armcc -O3 lowering limits, use minimal `asm volatile(...)` for that "
            "specific barrier/operand—never write the whole function in assembly."
        )
    else:
        asm_rule = (
            "Use pure C++ only (no inline assembly or raw register mnemonics). "
            "Vary signed/unsigned types, field access widths/offsets, control flow, and tail calls to match armcc 4.1 -O3."
        )

    retry_note = ""
    if attempt_num > 1:
        prior_block = ""
        if prior_candidates:
            prior_block = (
                "\nPreviously tried candidate (DO NOT repeat this exact code):\n"
                f"```cpp\n{prior_candidates[-1]}\n```\n"
            )
        retry_note = (
            f"\nRetry rule (attempt {attempt_num}): Previous attempt(s) did not match completely. "
            "Change the C++ implementation structure each attempt—try different signed/unsigned integer types, "
            "control-flow shapes, bit/shift/arithmetic expressions, tail-call forms, or field layouts."
            f"{prior_block}"
        )

    return f"""You are refining C++ code for ARM MPCore (`armcc 4.1 b1049`, `--cpu=MPCore -O3 -Otime --cpp`) to match reference assembly from Battle.S.
Output ONLY valid C++ inside a single ```cpp code block.
{asm_rule}
Keep function signatures and types clean (use `void` when no return value is used).
{ref_note}{retry_note}

Routine: {routine}

Reference assembly (Battle.S):
{asm_block}
{sym_section}{hdr_section}
Current best C++ candidate:
{cpp_code}
{err_section}{diff_section}"""


def main() -> int:
    parser = argparse.ArgumentParser(description="Refine functions using local Ollama with context & retry variation.")
    parser.add_argument("--report", type=Path, default=REPO_ROOT / ".hybrid/batches/Battle/triage_report.json")
    parser.add_argument("--asm", type=Path, default=REPO_ROOT / "cro/asm/Battle.S")
    parser.add_argument("--out-report", type=Path, default=REPO_ROOT / ".hybrid/batches/Battle/integration_ready.json")
    parser.add_argument("--ollama-url", default=os.environ.get("OLLAMA_HOST", "[http://127.0.0.1:11434](http://127.0.0.1:11434)"))
    parser.add_argument("--model", default="qwen2.5-coder:14b")
    parser.add_argument("--max-attempts", type=int, default=3)
    parser.add_argument("--frugal-asm-after", type=int, default=2, help="Allow minimal inline asm starting at this attempt (0 disables)")
    parser.add_argument("--limit", type=int, default=0, help="0 means all matching candidates")
    parser.add_argument("--min-ratio", type=float, default=0.0)
    parser.add_argument("--include-stubs", action="store_true")
    parser.add_argument("--dry-run", action="store_true", help="Score and flag external refs without calling Ollama")
    parser.add_argument(
        "--include-dir",
        action="append",
        type=Path,
        default=[REPO_ROOT / "cro/include", REPO_ROOT / "cro/src",
                 *sorted(path for root in ("cro/src/battle_and_model_sequences/Battle", "cro/src/Battle")
                         for path in (REPO_ROOT / root).glob("*") if path.is_dir())],
    )
    args = parser.parse_args()

    ollama_url = normalize_ollama_url(args.ollama_url)
    if not args.dry_run:
        ready, probe_err = check_ollama_ready(ollama_url)
        if not ready:
            print(
                f"Error: Ollama check failed ({probe_err}). Start Ollama separately if needed and retry.",
                file=sys.stderr,
            )
            return 1

    report = json.loads(args.report.read_text(encoding="utf-8"))
    asm_text = args.asm.read_text(encoding="utf-8", errors="replace")
    asm_lines = asm_text.splitlines()

    include_dirs = [p for p in args.include_dir if p.exists()]
    header_context = extract_header_context(include_dirs)

    entries = [
        r for r in report.get("results", [])
        if float(r.get("match_ratio", 0.0)) >= args.min_ratio
    ]
    entries.sort(key=lambda r: (-float(r.get("match_ratio", 0.0)), len(r.get("diff", ""))))
    if args.limit > 0:
        entries = entries[: args.limit]

    work_dir = Path(tempfile.mkdtemp(prefix="refine_armcc_"))
    integration_records: list[dict[str, Any]] = []

    try:
        for idx, item in enumerate(entries, start=1):
            routine = item["routine"]
            cpp_path = Path(item["file"])
            if not cpp_path.is_absolute():
                cpp_path = REPO_ROOT / cpp_path
            asm_block = extract_asm_block(asm_text, routine)

            if not args.include_stubs and "cpp_body" in asm_block:
                continue
            if not cpp_path.exists():
                continue

            best_cpp = cpp_path.read_text(encoding="utf-8", errors="replace")
            exp_lines = normalize_asm_lines(asm_block)
            ok, err, got_lines, raw_bytes, rel_info = compile_and_disassemble(best_cpp, work_dir, include_dirs)
            best_ratio, best_diff = compute_similarity(exp_lines, got_lines) if ok else (0.0, "")
            sym_context = extract_symbol_context(asm_lines, asm_block)

            attempts_used = 0
            tried_codes: list[str] = [best_cpp.strip()]
            if not args.dry_run and best_ratio < 1.0:
                for attempt_num in range(1, args.max_attempts + 1):
                    attempts_used += 1
                    ext_refs = find_external_refs(asm_block, best_cpp, routine)
                    allow_asm = args.frugal_asm_after > 0 and attempt_num >= args.frugal_asm_after
                    temp = 0.1 if attempt_num == 1 else min(0.45, 0.15 * attempt_num)

                    prompt = build_prompt(
                        routine=routine,
                        asm_block=asm_block,
                        cpp_code=best_cpp,
                        diff_text=best_diff,
                        compile_err=err,
                        ext_refs=ext_refs,
                        sym_context=sym_context,
                        header_context=header_context,
                        attempt_num=attempt_num,
                        allow_frugal_asm=allow_asm,
                        prior_candidates=tried_codes,
                    )
                    try:
                        resp = call_ollama(ollama_url, args.model, prompt, temperature=temp)
                    except Exception as exc:
                        err = str(exc)
                        print(f"  [ollama error] {routine}: {err}", file=sys.stderr)
                        break

                    cand_cpp = extract_cpp(resp)
                    if not cand_cpp or cand_cpp.strip() in tried_codes:
                        err = "Duplicate or empty candidate skipped; try a different C++ structure."
                        continue
                    tried_codes.append(cand_cpp.strip())

                    c_ok, c_err, c_lines, c_bytes, c_rel = compile_and_disassemble(cand_cpp, work_dir, include_dirs)
                    if not c_ok:
                        err = c_err
                        continue

                    c_ratio, c_diff = compute_similarity(exp_lines, c_lines)
                    if c_ratio > best_ratio or (c_ratio == best_ratio and len(c_diff) < len(best_diff)):
                        best_cpp = cand_cpp
                        best_ratio = c_ratio
                        best_diff = c_diff
                        raw_bytes = c_bytes
                        rel_info = c_rel
                        err = ""
                        cpp_path.write_text(best_cpp + "\n", encoding="utf-8")

                    if best_ratio >= 1.0:
                        break

            ext_refs = find_external_refs(asm_block, best_cpp, routine)
            has_ext_ref = len(ext_refs) > 0

            if best_ratio >= 1.0 and has_ext_ref:
                integration_status = "BYTE_MATCH_EXTERNAL_REF"
            elif best_ratio >= 1.0:
                integration_status = "BYTE_MATCH_READY"
            elif has_ext_ref:
                integration_status = "PARTIAL_EXTERNAL_REF"
            else:
                integration_status = "PARTIAL_DIFF"

            record = {
                "routine": routine,
                "file": str(cpp_path),
                "match_ratio": round(best_ratio, 4),
                "attempts": attempts_used,
                "integration_status": integration_status,
                "external_ref_flag": has_ext_ref,
                "external_refs": ext_refs,
                "text_bytes": len(raw_bytes),
                "text_hex_prefix": raw_bytes[:32].hex(),
                "relocations": rel_info,
                "diff": best_diff,
            }
            integration_records.append(record)
            print(
                f"[{idx}/{len(entries)}] {routine} | ratio={best_ratio:.4f} | "
                f"attempts={attempts_used} | bytes={len(raw_bytes)} | status={integration_status}"
            )
    finally:
        shutil.rmtree(work_dir, ignore_errors=True)

    args.out_report.parent.mkdir(parents=True, exist_ok=True)
    args.out_report.write_text(json.dumps({"results": integration_records}, indent=2), encoding="utf-8")
    print(f"\nWrote {len(integration_records)} records to {args.out_report}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
