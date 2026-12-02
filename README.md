# Pokémon Moon decompilation

This project reconstructs the Nintendo 3DS game Pokémon Moon (title ID `0004000000175E00`) from its uncompressed ExeFS `.code` image, referred to here as `code.bin`. The target is little-endian ARMv6K on the ARM11, with both ARM and Thumb instructions.

The current build reproduces all **5,713,920 bytes** of `code.bin` from assembly and matching C. The ongoing work is to translate the assembly into readable C and C++ while preserving the exact bytes produced by the matching build.

## Translation progress

| Function status | Count | Share of estimated functions |
| --- | ---: | ---: |
| Matching C/C++ | 6,740 | 22.05% |
| Matching ARM/Thumb assembly | 18,676 | 61.10% |
| Other estimated entries | 5,152 | 16.85% |
| **Estimated total** | **30,568** | **100%** |

**Approximately 77.95% remains to translate** by estimated function count. That includes the 18,676 matching assembly functions and the 5,152 estimated entries outside the standalone matching census. The estimator uses call targets, prologues, confirmed entries, and named exports. The 5,152 estimate includes candidates that still need to be confirmed as distinct functions. The 6,740 high-level matches are currently all in C. [Progress and image layout](docs/PROGRESS.md)

## Build and verify

Use GNU Make, Python 3, ARM GCC 5.4.1, and ARMCC 4.1 build 1049. Place a locally obtained copy of the matching uncompressed ExeFS `.code` image at `code.bin` in the project root. [Toolchain setup and reference checksum](docs/BUILD.md)

```sh
make -j4 verify verify-assembly non-matching
```

`verify` compares the mixed C and assembly build to `code.bin`. `verify-assembly` checks the assembly build against the same reference. `non-matching` builds comparison drafts with a separate baseline. The local `decrypted.cci` image is used by the RomFS export analysis tools.

## Project layout

| Path | Contents |
| --- | --- |
| `asm/` | ARM and Thumb assembly, matching fallbacks, and initialized-data providers |
| `src/`, `include/` | C source, comparison drafts, and headers |
| `config/` | Ordered text and data slice manifests |
| `tools/` | Function census and export lookup tools |
| `docs/` | Build instructions, research notes, and field audit |

- [Initialized-data field audit](docs/DATA_FIELDS.md)
- [Application exports](docs/APPLICATION_EXPORTS.md)
- [Save records and Festival Plaza](docs/SAVE_AND_FESTIVAL.md)
- [Matching and contribution workflow](AGENTS.md)

## Local reference files

Keep game dumps, extracted game files, raw reference disassemblies, and build outputs local. The repository ignore rules cover these files, including `code.bin` and `decrypted.cci`. Pokémon Moon is an original Nintendo 3DS game. This is an unofficial reverse-engineering project.

## AI use disclosure

To be open and honest about how this project was made, it heavily relied on OpenAI's Codex for the reverse engineering. Everything was directed and led by me, and I reviewed everything before pushing any code. This was originally intended to be a personal project, but I figured I'd share the wasted water with everyone else.