# Pokémon Moon decompilation

This project reconstructs the Nintendo 3DS game Pokémon Moon (title ID `0004000000175E00`) from its uncompressed ExeFS `.code` image, referred to here as `code.bin`. The target is little-endian ARMv6K on the ARM11, with both ARM and Thumb instructions.

The current build reproduces all **5,713,920 bytes** of `code.bin` from assembly and matching C. The ongoing work is to translate the assembly into readable C and C++ while preserving the exact bytes produced by the matching build.

## Translation progress

| Function status | Count | Share of estimated functions |
| --- | ---: | ---: |
| Matching C/C++ | 852 | 2.79% |
| Matching ARM/Thumb assembly | 24,556 | 80.33% |
| Other estimated entries | 5,160 | 16.88% |
| **Estimated total** | **30,568** | **100%** |

**Approximately 97.21% remains to translate** by estimated function count. That includes the 24,556 matching assembly functions and the 5,160 estimated entries outside the standalone matching census. The estimator uses call targets, prologues, confirmed entries, and named exports. The 5,160 estimate includes candidates that still need to be confirmed as distinct functions. The 852 high-level matches are currently all in C. [Progress and image layout](docs/PROGRESS.md)

## Build and verify

Use GNU Make and the ARM GCC 5.4.1 toolchain. Place a locally obtained copy of the matching uncompressed ExeFS `.code` image at `code.bin` in the project root. See the build guide for the toolchain path and the reference image checksum. [Build and verification](docs/BUILD.md)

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
