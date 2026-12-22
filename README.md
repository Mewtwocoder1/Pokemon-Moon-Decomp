# Pokémon Moon decompilation

This project reconstructs the Nintendo 3DS game Pokémon Moon (title ID `0004000000175E00`) from `dump/content0.game/exefs/.code`, the uncompressed ExeFS `.code` image for the base game partition. The target is little-endian ARMv6K on the ARM11, with both ARM and Thumb instructions.

The current build reproduces all **5,713,920 bytes** of `dump/content0.game/exefs/.code` from assembly, C, and C++. The ongoing work is to translate the assembly into readable C and C++ while preserving the exact bytes produced by the matching build.

## RomFS overlays

[Battle.cro](cro/src/Battle/README.md) builds from C++ and metadata with **100% byte coverage**. All 1,273,856 bytes, 1,535 switch destinations and 10,967 patch records match the base game. Some routines combine multiple compiler-generated ranges. The [Battle source tree](cro/src/Battle/) groups providers by subsystem and preserves original offsets in the [symbol map](cro/src/Battle/SYMBOL_MAP.md).

[FieldRo.cro](cro/src/FieldRo/README.md) builds from C++ and metadata with **100% byte coverage**. All 1,089,536 bytes, 734 switch destinations and 11,065 patch records match the base game. Some entries still use multiple compiler-generated ranges.

Run `make -C cro verify-Battle verify-FieldRo` for the image and switch checks or `CRO_VERIFY_JOBS=8 make -C cro verify-cpp-only` for a clean isolated build of all 31 assembly-free overlays. See [RomFS overlays](cro/README.md) for compiler profiles and the full 115-module inventory.

## ExeFS translation progress

| Function status | Count | Share of estimated functions |
| --- | ---: | ---: |
| Matching C++ | 5,085 | 16.64% |
| Matching C | 2,995 | 9.80% |
| Matching ARM/Thumb assembly | 17,328 | 56.69% |
| Other estimated entries | 5,160 | 16.88% |
| **Estimated total** | **30,568** | **100%** |

**Approximately 73.57% remains to translate** by estimated function count. The estimate includes 5,160 entries outside the standalone census that still need to be confirmed. The first milestone tracks 10,000 byte-matching C++ recoveries beyond the starting C census. [Progress and image layout](docs/PROGRESS.md)

## Build and verify

Use GNU Make, Python 3, ARM GCC 5.4.1, and ARMCC 4.1 build 1049. Place the extracted base-game partition under `dump/`, with the matching uncompressed ExeFS `.code` image at `dump/content0.game/exefs/.code`. [Toolchain setup and reference checksum](docs/BUILD.md)

```sh
make -j4 verify verify-assembly non-matching
```

`verify` compares the mixed C, C++, and assembly build to `dump/content0.game/exefs/.code`. `verify-assembly` checks the assembly build against the same reference. `non-matching` builds comparison drafts and verifies their separate baseline. The extracted base-game `dump/content0.game/romfs/static.crs` is used by the RomFS export analysis tools.

## Project layout

| Path | Contents |
| --- | --- |
| `asm/` | ARM and Thumb assembly, matching fallbacks, and initialized-data providers |
| `src/`, `include/` | C and C++ source, comparison drafts, and headers |
| [`cro/`](cro/README.md) | RomFS overlay sources, placement manifests and verifiers |
| `config/` | Ordered text and data slice manifests |
| `tools/` | Function census and export lookup tools |
| `docs/` | Build instructions, research notes, and field audit |

- [Initialized-data field audit](docs/DATA_FIELDS.md)
- [Application exports](docs/APPLICATION_EXPORTS.md)
- [Save records and Festival Plaza](docs/SAVE_AND_FESTIVAL.md)
- [Matching and contribution workflow](AGENTS.md)

## Local reference files

Keep game dumps, extracted game files, raw reference disassemblies, and build outputs local. The repository ignore rules cover `dump/` and the legacy `code.bin`/`decrypted.cci` local references. Update partitions are reference material only and are not used as the baseline binary. Pokémon Moon is an original Nintendo 3DS game. This is an unofficial reverse-engineering project.

## AI use disclosure

To be open and honest about how this project was made, it heavily relied on OpenAI's Codex for the reverse engineering. Everything was directed and led by me, and I reviewed everything before pushing any code. This was originally intended to be a personal project, but I figured I'd share the wasted water with everyone else.