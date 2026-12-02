# Build and verification

Run from the workspace root with GNU Make and Python 3. Make uses the following local toolchains.

- ARM GCC 5.4.1 and GNU ARM binutils default to `../Recomp/.tools/gcc-arm-none-eabi-5_4-2016q3/bin`. Set `ARM_TOOLS` to the directory containing `arm-none-eabi-gcc`, `arm-none-eabi-ld`, and `arm-none-eabi-objcopy` when using a different installation.
- ARMCC 4.1 build 1049 defaults to `.tools/armcc/4.1/b1049`. Extract the `4.1/b1049` directory from the compiler archive into `.tools/armcc`, or set `ARMCC_ROOT` to a directory containing `bin/armcc.exe` and `include/`. [Compiler archive](https://github.com/decompme/compilers/releases/tag/compilers)
- On Linux, Make runs ARMCC through Wibo at `.tools/wibo`. Set `ARMCC_RUNNER` to a compatible local runner when using a different installation. [Wibo releases](https://github.com/decompals/wibo/releases)

Place the matching uncompressed ExeFS `.code` from your local Pokémon Moon image at `code.bin` in the workspace root. Use the SHA-256 below to verify the reference.

```sh
make -j4 verify verify-assembly non-matching
```

| Target | Output | Check |
| --- | --- | --- |
| `verify` | `build/rebuilt.bin` | Full-image comparison against `code.bin` using the matching C and ASM providers |
| `verify-assembly` | `build/assembly.bin` | Full-image comparison using assembly providers |
| `non-matching` | `build/non-matching.bin` | Links the comparison drafts and builds standalone drafts |

The verified images and reference have SHA-256 `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1`. The current comparison image has SHA-256 `fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b`.

## Linker layout

`image.ld` places the image at `0x00100000`. Make expands the two slice manifests through `config/app_slices.ld.S`. Each provider declares a symbol and section at the original byte offset. The linker uses those offsets as the section alignment authority, including for Thumb entries aligned on a halfword. Linker assertions check symbol addresses and section extents. The manifests cover the complete file, and the reference sections contribute zero bytes. [Memory map](PROGRESS.md#memory-map)

The GCC architecture flags are `-march=armv6k -marm -mabi=aapcs -mtune=mpcore -mfpu=vfp -mfloat-abi=hard`. The Makefile records the fixed ARMCC MPCore profile and selects the compiler by provider group. GNU ld reports the different `wchar_t` widths carried by the objects. The recovered interfaces use explicit-width types.

For ARMCC sources in the relocation-processing groups, the build resolves unconditional ARM calls to Thumb entries into direct `BLX` immediates and lowers an unconditional ARM tail branch to the immediately following ARM entry into fallthrough. The pass uses compiler relocations and manifest addresses to preserve linked bytes without requiring linker-generated veneers. [ARM linker behavior](https://github.com/ShiromiyaG/matching-decomp-tools/blob/master/README.md)

## Local analysis

```sh
python3 tools/crs_symbols.py 0x00100000
python3 tools/count_text_functions.py
```

These tools use `decrypted.cci` to read the RomFS `static.crs` export list. The image comparison targets use `code.bin`. Make recreates build objects and linker fragments when needed.
