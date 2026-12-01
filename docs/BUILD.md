# Build and verification

Run from the workspace root with GNU Make, Python 3 for the analysis tools, and the ARM GCC 5.4.1 toolchain. Make defaults to `../Recomp/.tools/gcc-arm-none-eabi-5_4-2016q3/bin`. Set `ARM_TOOLS` to the directory containing `arm-none-eabi-gcc`, `arm-none-eabi-ld`, and `arm-none-eabi-objcopy` when using a different installation.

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

`image.ld` places the image at `0x00100000`. Make expands the two slice manifests through `config/app_slices.ld.S`. Each provider declares a symbol and section at the original byte offset. Linker assertions check symbol addresses and section extents. The manifests now cover the complete file, and the reference sections contribute zero bytes. [Memory map](PROGRESS.md#memory-map)

The current architecture flags are `-march=armv6k -marm -mabi=aapcs -mtune=mpcore -mfpu=vfp -mfloat-abi=hard`. The Makefile specifies the C flags and draft selection. The original compiler and its flags remain open.

## Local analysis

```sh
python3 tools/crs_symbols.py 0x00100000
python3 tools/count_text_functions.py
```

These tools use `decrypted.cci` to read the RomFS `static.crs` export list. The image comparison targets use `code.bin`. Make recreates build objects and linker fragments when needed.
