# RomFS overlay recovery

This directory builds the recovered Nintendo 3DS CRO overlays. From the repository root, run:

```sh
make -C cro -j4 verify
make -C cro -j4 verify-cpp-only
make -C cro -j4 verify-assembly
make -C cro verify-no-asm
make --no-print-directory -C cro routine-census
make -C cro verify-AriizumiTest
make --no-print-directory -C cro inventory
make --no-print-directory -C cro inspect MODULE=AriizumiTest
```

`all` builds `build/cro/<module>.cro` from sources. It compiles C++ and packs the CRO container directly for the 29 overlays listed in `CPP_ONLY_MODULES` in the Makefile. For the other 86 it assembles the remaining routines and container layout alongside the compiled C++ sections. `verify` compares every built overlay against the matching basename in `dump/content0.game/romfs/` with `cmp`, including hashes, metadata, literal pools, initialized data, and padding. `verify-cpp-only` builds and compares the 29 registered overlays in an isolated tree without assembly sources or RomFS build inputs. `verify-assembly` checks the independent assembly recovery. The root Makefile owns the separate ExeFS `.code` build.

`verify-no-asm` is the completion check for the full inventory. It requires a registered assembly-free provider for every overlay, builds in a temporary tree containing C++ sources and build scripts, and compares every output to its RomFS reference. It currently reports 86 overlays that still need assembly-free providers.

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

`routine-census` reports 21,529 assembly-backed routine entries across the 86 overlays that still require assembly, including 4,555 in `Battle`. It counts `.type ..., %function` entries active in the default build and excludes assembly-free modules and C++ placements. Some typed entries share a body, and untyped code is outside this count.

The 28 modules whose executable segment consists of the loader-control routine share its implementation and table layout. The other 87 overlays include module-specific ARM routines, literal pools, and relocation records. Source labels and comments record file offsets, resolved names, and import providers where the metadata identifies them. Named imports use `static.crs` for symbol lookup. Anonymous imports use the provider named by the CRO import-module table and keep their segment-relative tags. The sources preserve the original digests and emit data and padding from directives.

## Matching C++ routines

All 115 overlays use the complete compiled `nnroControlObject_` routine in the default build. This covers all executable code in the 28 loader-control-only overlays. [control_only.py](control_only.py) builds their headers, export and relocation records, initialized data, padding, and SHA-256 digests from the compiled section and module name. Across 87 overlays, 11,894 module-specific entry points build from 7,499 matching C++ sections. Repeated callbacks, constant returns, and scenegraph initializers can share a section while keeping their original entry addresses.

[cpp_providers.mk](cpp_providers.mk) lists the source, compiler, and function sections for module-specific providers. The C++ files record file offsets and use typed field accesses where layout meaning is still unknown. The build uses the repository's pinned GCC or ARM compiler and checks each emitted body's length at its original location. Leaf sections require no relocations. The shared loader-control routine and module-specific loader-bound routines use [cpp_loader.py](cpp_loader.py) to bind compiler relocations to the CRO layout. The default-command path uses ARMCC-generated ARMv5 no-ops at its two disabled call sites. Full-file comparison verifies the placement and bytes of every body.

[cpp_branch_providers.mk](cpp_branch_providers.mk) registers 3,861 forwarding, call-and-release, and related routines with branch relocations. [cpp_branch_sites.tsv](cpp_branch_sites.tsv) records their original extents. The packer resolves compiler-emitted ARM calls and tail branches to original overlay addresses. Unattributed forwarders model the incoming ARM argument words at their original entry points.

[cpp_literal_providers.mk](cpp_literal_providers.mk) registers 1,405 routines across 71 overlays with loader-bound literal pools. [cpp_literal_sites.tsv](cpp_literal_sites.tsv) records their extents and the original patch slots. The packer requires a compiler relocation at every listed slot and preserves the CRO records that bind those addresses at load time.

Seven recovered `Battle` switches now use C++ for the dispatcher and its case bodies. They append packed five-bit values, select slots, and set, raise, or lower stage values. The loader manifest records the expected target of each jump-table slot. The packer checks the compiler relocation and its destination before clearing the word for runtime relocation. Battle verification also checks each target against the rebuilt CRO’s internal patch records. The same pass recovered 13 routines with import calls, eight conditional routines, and two routines that clear raised or lowered stages. Ten of the import callers draw a UIView on the selected display.

An earlier `Battle` pass recovered 16 typed routines and ten untyped entries. Four callbacks copy a 32-byte slot-choice table to the stack and pass the signed index at offset 164 to the selector. Twelve routines use stack-local storage for call arguments or results. The ten untyped entries include the shared return target at 0xafc88.

The preceding `Battle` pass replaced 89 routines. These include 32 [conditional routines](src/battle_predicates_armcc.cpp) and 27 [state updates](src/battle_state_forward_armcc.cpp). Each state update writes through a loader-bound address only when the value changes. The other matches include indirect dispatch and object initialization at file offset 0xee84. Eighteen related callbacks beginning at 0xb6e5c remain assembly-backed. For the callback at 0xb6e5c the C++ probe matches the event checks and tail call, but saves its three incoming arguments in a different instruction order.

An earlier `Battle` pass replaced 35 [field updates and queries](src/battle_field_updates_armcc.cpp) and six [loop-based routines](src/battle_slot_loops_armcc.cpp), including a linked-list search and a bounded append that skips duplicate values. Earlier passes replaced nine conditional state-word setters and five floating-point field initializers. Another 41 matches included routines with separate literal pools or VFP arguments, including 34 floating-point initializers and two routines that pass floating-point arguments in VFP registers. The [separate literal-pool manifest](cpp_shared_literal_sites.tsv) records 39 of these routines. The [packer](cpp_shared_literals.py) checks the compiler's constants and loader relocations, then points the compiled loads at the pool locations already present in the overlay.

`Battle` also has 119 compiled wrappers whose tail branch targets the immediately following instruction. The packer checks the compiler relocation and reproduces the legacy no-op using the compiled ARMv5 section.

The [scenegraph initializer manifest](cpp_scenegraph_sites.tsv) registers 962 matching placements across 79 overlays, including `KisekaeData` at `0x06a8`. Two compiled sections share the [C++ initializer](src/scenegraph_initializer.hpp). The [packer](scenegraph_initializer.py) binds the call sites and places the literal pools, including the three type names and their hash slots. The compiled sections match through the end of each pool, covering 677,068 bytes.

The `KisekaeData` category entry and count routines at `0x03b8` and `0x0454` share the paired category search in [kisekae_data.cpp](src/kisekae_data.cpp). The category item search at `0x05d0` still needs a match for the original register allocation and loop layout.

The remaining `FieldDebug` initializer at `0x01b0` combines cached and uncached hashes. With the pinned ARM compiler, the closest C++ probe reverses the order of the first uncached loop's multiplier and character loads and allocates the cached loop's string and hash pointers to the opposite registers. The matching build uses the assembly initializer.

The `FieldBag` byte test at `0x0ba0` builds with ARMCC. A C++ `switch` reproduces the original order of its two conditional moves.

All 14,447 import veneers come from one GNU ld veneer generated for [import_veneer.cpp](src/import_veneer.cpp). The packer restores the empty address slot that the existing CRO import relocation fills at load time.

`AriizumiTest` builds entirely from C++ and CRO metadata. Its [initializer entry point](src/ariizumi_test.cpp) at `0x0198` stores the initial float and invokes the shared C++ initializer. [ariizumi_test.py](ariizumi_test.py) uses the shared packer to place its compiled section and writes the overlay's container records.
