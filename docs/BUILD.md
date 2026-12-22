# Build and verification

These instructions explain how to set up the local toolchains and build targets required to compile, link, and verify **dump/content0.game/exefs/.code** from the workspace root using GNU Make and Python 3.

Some supplementary details are placed inside expandable notes so the main build steps stay concise. In general, you only need to open them if you hit a setup issue or want additional context.

## Prerequisites and toolchains

Run all commands from the workspace root. Make expects the following local toolchains by default, or uses overrides when set in your environment:

* **ARM GCC 5.4.1 and GNU ARM binutils**: Defaults to `.tools/gcc-arm-none-eabi-5_4-2016q3/bin`. Set `ARM_TOOLS` to the directory containing `arm-none-eabi-gcc`, `arm-none-eabi-g++`, `arm-none-eabi-ld`, and `arm-none-eabi-objcopy` if using a different installation.
* **ARMCC 4.1 build 1049**: Defaults to `.tools/armcc/4.1/b1049`. Download the [compiler archive](https://github.com/decompme/compilers/releases/tag/compilers) and extract the `4.1/b1049` directory into `.tools/armcc`, or set `ARMCC_ROOT` to a directory containing `bin/armcc.exe` and `include/`.
* **ARMCC 4.1 build 561 for Battle and FieldRo** is needed for selected sources. Extract `4.1/b561` from the same compiler archive into `.tools/armcc`. The Battle flag-setting ADD providers and [selected FieldRo sources](../cro/field_ro_profiles.tsv) select this build through `ARMCC_B561_ROOT` (relative to `cro/` when invoking Make there). Its fixed profile omits the non-floating-point VFP register option, which this build predates.
* **Wibo (Linux ARMCC runner)**: On Linux, Make runs ARMCC through Wibo at `.tools/wibo`. Download from [Wibo releases](https://github.com/decompals/wibo/releases), or set `ARMCC_RUNNER` to a compatible local runner when using a different installation.

> Pass `ARM_TOOLS`, `ARMCC_ROOT`, or `ARMCC_RUNNER` either in your shell environment or directly on the `make` command line when your paths differ from the defaults above.

## Reference image setup

Place the extracted partitions in `dump/`. The target image is `dump/content0.game/exefs/.code`, the uncompressed ExeFS `.code` for the base game partition. Legacy `code.bin` and `decrypted.cci` copies may remain local as read-only references.

Use the SHA-256 checksums below to verify your reference and comparison outputs:

* **Verified images and reference**: `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1`
* **Current comparison image**: `fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b`

## Building and verification

To build the matching, assembly-only, and non-matching targets in parallel:

```sh
make -j4 verify verify-assembly non-matching

```

| Target | Output | Check |
| --- | --- | --- |
| `verify` | `build/rebuilt.bin` | Full-image comparison against `dump/content0.game/exefs/.code` using the matching C, C++, and ASM providers |
| `verify-assembly` | `build/assembly.bin` | Full-image comparison using assembly providers |
| `non-matching` | `build/non-matching.bin` | Links the comparison drafts, builds standalone drafts, and checks the comparison SHA-256 |

> Make automatically recreates build objects and linker fragments when needed. The image comparison targets rely on `dump/content0.game/exefs/.code` in the workspace dump.

## Linker layout

`image.ld` places the image at `0x00100000`, and Make expands the two slice manifests through `config/app_slices.ld.S`. See the [memory map](PROGRESS.md#memory-map) for additional layout details.

* **Section alignment and manifests**: Each provider declares a symbol and section at its original byte offset. The linker uses those offsets as the section alignment authority, including for Thumb entries aligned on a halfword. Linker assertions verify symbol addresses and section extents across the manifests, which cover the complete file while reference sections contribute zero bytes.
* **Compiler profiles and types**: GCC uses `-march=armv6k -marm -mabi=aapcs -mtune=mpcore -mfpu=vfp -mfloat-abi=hard`. The Makefile records the fixed ARMCC MPCore profile and selects the compiler by provider group. C++ providers keep C linkage for their original symbols. The VFP provider groups enable floating-point registers for data movement to reproduce the original aggregate copies. GNU ld reports the different `wchar_t` widths carried by the objects, so recovered interfaces use explicit-width types.
* **ARMCC relocation processing**: For ARMCC sources in the relocation-processing groups, the build resolves unconditional ARM and Thumb calls across instruction sets into direct `BLX` immediates and lowers an unconditional ARM tail branch to the immediately following ARM entry into fallthrough. This pass uses compiler relocations and manifest addresses to preserve linked bytes without requiring linker-generated veneers (see [ARM linker behavior](https://github.com/ShiromiyaG/matching-decomp-tools/blob/master/README.md)).

## Local analysis

Run the helper scripts below with Python 3 to inspect symbols and function counts:

```sh
python3 tools/crs_symbols.py 0x00100000
python3 tools/count_text_functions.py

```

These tools read `dump/content0.game/romfs/static.crs` to inspect the base-game RomFS export list alongside your local workspace files.