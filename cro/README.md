# RomFS overlay recovery

This directory builds the recovered Nintendo 3DS CRO overlays. From the repository root, run:

```sh
make -C cro -j4 verify
make -C cro -j4 verify-cpp-only
make -C cro -j4 verify-assembly
make -C cro verify-no-asm
make -C cro verify-AriizumiTest
make --no-print-directory -C cro inventory
make --no-print-directory -C cro inspect MODULE=AriizumiTest
```

`all` builds `build/cro/<module>.cro` from sources. It compiles C++ and packs the CRO container directly for the 28 overlays listed in `CPP_ONLY_MODULES` in the Makefile. For the other 87 it assembles the remaining routines and container layout alongside the compiled C++ sections. `verify` compares every built overlay against the matching basename in `dump/content0.game/romfs/` with `cmp`, including hashes, metadata, literal pools, initialized data, and padding. `verify-cpp-only` checks the 28 overlays whose builds require no assembly source. `verify-assembly` checks the independent assembly recovery. The root Makefile owns the separate ExeFS `.code` build.

`verify-no-asm` is the completion check for the full inventory. It requires a registered assembly-free provider for every overlay, builds in a temporary tree containing C and C++ sources and build scripts, and compares every output to its RomFS reference. It currently reports 87 overlays that still need assembly-free providers.

## Inventory and format

[inventory.tsv](inventory.tsv) lists all 115 root RomFS overlays, totaling 8,458,240 bytes. It separates 19 names ending in `Test`, seven debug names (`Debug*` and `FieldDebug`), and 89 other modules. `text_bytes` counts executable segment extents, which can contain literal pools as well as instructions. Regenerate the inventory with:

```sh
make --no-print-directory -C cro inventory > cro/inventory.tsv
```

- `CRO0` sits at file offset `0x80` after four SHA-256 digests. The header's offset/count pairs at `0xb0` describe byte ranges and tables. In the pilot, the header's code range is `0x180–0x1000`, with the segment table specifying the shorter executable extent. Each packed symbol or relocation location uses the low four bits for the segment index and the remaining bits for the segment-relative offset. The low bit of a code symbol's displacement records Thumb state.
- `static.crs` is a 356,352-byte CRO0 container named `|static|` with 4,543 named exports. Its segment bases give main-program virtual addresses. The inspector uses it to resolve named imports and prints the corresponding on-disk patch destinations. CRO offsets are local to the file, and the loader assigns their process addresses at runtime.
- `.crr/static.crr` is a 28,672-byte CRR0 container. Its table at `0x360` holds 115 SHA-256 digests, each covering a CRO's first `0x80` bytes. Every inventoried overlay matches one table entry and passes all four internal digest checks. These checks establish digest correspondence. The byte comparison also covers padding, and the tool performs no CRR signature validation.

The header and record layouts are documented in the [CTRTool CRO declarations](https://github.com/3DSGuy/Project_CTR/blob/master/ctrtool/deps/libnintendo-n3ds/include/ntd/n3ds/cro.h) and [CTRTool CRR declarations](https://github.com/3DSGuy/Project_CTR/blob/master/ctrtool/deps/libnintendo-n3ds/include/ntd/n3ds/crr.h). The offsets and counts above come from this dump.

## Byte-exact recovery

The default build and the independent assembly build both pass full-file verification for all 115 overlays, totaling 8,458,240 bytes.

The 28 modules whose executable segment consists of the loader-control routine share its implementation and table layout. The other 87 overlays include module-specific ARM routines, literal pools, and relocation records. Source labels and comments record file offsets, resolved names, and import providers where the metadata identifies them. Named imports use `static.crs` for symbol lookup. Anonymous imports use the provider named by the CRO import-module table and keep their segment-relative tags. The sources preserve the original digests and emit data and padding from directives.

## Matching C++ routines

All 115 overlays use the complete compiled `nnroControlObject_` routine in the default build. This covers all executable code in the 28 loader-control-only overlays. [control_only.py](control_only.py) builds their headers, export and relocation records, initialized data, padding, and SHA-256 digests from the compiled section and module name. Across 86 overlays, 8,596 module-specific entry points build from 5,160 matching C++ sections. Repeated callbacks and constant returns can share a section while keeping their original entry addresses.

[cpp_providers.mk](cpp_providers.mk) lists the source, compiler, and function sections for module-specific providers. The C++ files record file offsets and use typed field accesses where layout meaning is still unknown. The build uses the repository's pinned GCC or ARM compiler and checks each emitted body's length at its original location. Leaf sections require no relocations. The shared loader-control routine and module-specific loader-bound routines use [cpp_loader.py](cpp_loader.py) to bind compiler relocations to the CRO layout. The default-command path uses ARMCC-generated ARMv5 no-ops at its two disabled call sites. Full-file comparison verifies the placement and bytes of every body.

[cpp_branch_providers.mk](cpp_branch_providers.mk) registers 2,384 forwarding, call-and-release, and related routines with branch relocations. [cpp_branch_sites.tsv](cpp_branch_sites.tsv) records their original extents. The packer resolves compiler-emitted ARM calls and tail branches to original overlay addresses. Unattributed forwarders model the incoming ARM argument words at their original entry points.

[cpp_literal_providers.mk](cpp_literal_providers.mk) adds 1,110 routines across 56 overlays with loader-bound literal pools. [cpp_literal_sites.tsv](cpp_literal_sites.tsv) records their extents and the original patch slots. The packer requires a compiler relocation at every listed slot and preserves the CRO records that bind those addresses at load time.

The latest 919 matches cover 75 overlays and include 391 indirect dispatch routines, 350 call-and-return wrappers, and 178 call sequences. Their original bodies determine the core-register argument words, outgoing stack arguments, and conditional calls represented in the C++.

All 14,447 import veneers come from one GNU ld veneer generated for [import_veneer.cpp](src/import_veneer.cpp). The packer restores the empty address slot that the existing CRO import relocation fills at load time.

The `AriizumiTest` scenegraph initializer at `0x0198` still uses assembly. Giving the hash initializer and its later reader separate symbols reproduced the original `{r4, lr}` save and eight-byte stack allocation. A scheduling barrier also matched the hash reload and multiply order. The compiler still interchanges `r0` and `r1` in all three hash loops and emits extra loader-bound hash literals.

The `FieldBag` draft at `0x0ba0` is guarded by `NON_MATCHING`. GCC emits `clz` and `lsr` for the zero test, while the original uses `cmp` and conditional moves. The matching build uses the assembly body at that offset.
