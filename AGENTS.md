# Decompilation handoff

The linker manifests cover all 5,713,920 bytes. The census records 6,570 C matches and 18,838 assembly matches. Current counts and attribution work are in [progress](docs/PROGRESS.md) and the [data field audit](docs/DATA_FIELDS.md).

## Working rules

- Preserve `dump/content0.game/exefs/.code` as the read-only base binary and keep `dump/` uncommitted. It is byte-identical to the legacy `code.bin` reference (5,713,920 bytes). Treat extracted RomFS data and partition headers as evidence for naming and field cleanup, and treat `dump/content6.update_n3ds/` and `dump/content7.update_o3ds/` as comparison/context only.
- Keep assembly in `asm/`, C/C++ in `src/`, and headers in `include/`, grouped by subsystem. Use descriptive snake_case and record the original VA and file offset.
- Keep `config/app_slices.def` and `config/data_slices.def` sorted by file offset. Use `APP_SLICE` for standalone functions, `APP_BLOCK` for shared text and pools, and `DATA_SLICE` for initialized data and file padding.
- Review the target slice, its references and related layouts. Confirm the linked bytes, complete body size, and pool placement before counting a match. Keep build flags fixed during a comparison. After three targeted C fixes, record the remaining differences.
- Guard unmatched C drafts with `#ifdef NON_MATCHING` and keep the exact assembly fallback. Preserve original initialized bytes where field meanings remain open.
- Run all three verification targets after changing providers. The two matching images must match `dump/content0.game/exefs/.code` across all 5,713,920 bytes. Comparison drafts have a separate baseline.

The target is little-endian ARMv6K with mixed ARM and Thumb code. The memory map is in [progress](docs/PROGRESS.md). Toolchain flags, linker rules, and verification commands are in [build and verification](docs/BUILD.md).
