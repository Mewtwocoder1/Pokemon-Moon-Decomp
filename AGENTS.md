# Decompilation handoff

The linker manifests cover all 5,713,920 bytes. The census records 6,570 C matches and 18,838 assembly matches. Current counts and attribution work are in [progress](docs/PROGRESS.md) and the [data field audit](docs/DATA_FIELDS.md).

## Working rules

- Preserve `code.bin` and `decrypted.cci` as read-only references. The local `code.bin` matches the uncompressed ExeFS `.code` at CCI offset `0x7000`.
- Keep assembly in `asm/`, C/C++ in `src/`, and headers in `include/`, grouped by subsystem. Use descriptive snake_case and record the original VA and file offset.
- Keep `config/app_slices.def` and `config/data_slices.def` sorted by file offset. Use `APP_SLICE` for standalone functions, `APP_BLOCK` for shared text and pools, and `DATA_SLICE` for initialized data and file padding.
- Review the target slice, its references and related layouts. Confirm the linked bytes, complete body size, and pool placement before counting a match. Keep build flags fixed during a comparison. After three targeted C fixes, record the remaining differences.
- Guard unmatched C drafts with `#ifdef NON_MATCHING` and keep the exact assembly fallback. Preserve original initialized bytes where field meanings remain open.
- Run all three verification targets after changing providers. The two matching images must match `code.bin` across all 5,713,920 bytes. Comparison drafts have a separate baseline.

The target is little-endian ARMv6K with mixed ARM and Thumb code. The memory map is in [progress](docs/PROGRESS.md). Toolchain flags, linker rules, and verification commands are in [build and verification](docs/BUILD.md).
