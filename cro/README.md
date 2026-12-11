# RomFS overlay recovery

This directory builds the recovered Nintendo 3DS CRO overlays. From the repository root, run:

```sh
make -C cro -j4 verify
make -C cro -j4 verify-cpp-only
make -C cro -j4 verify-assembly
make -C cro verify-no-asm
make --no-print-directory -C cro routine-census
make --no-print-directory -C cro battle-assembly-coverage
make -C cro verify-AriizumiTest
make --no-print-directory -C cro inventory
make --no-print-directory -C cro inspect MODULE=AriizumiTest
```

`all` builds `build/cro/<module>.cro` from sources. It compiles C++ and packs the CRO container directly for the 29 overlays listed in `CPP_ONLY_MODULES` in the Makefile. Battle also uses a packer, with a linked executable segment and compiled read-only data, metadata, and initialized data. The other 85 overlays assemble their remaining routines and container layout alongside the compiled C++ sections. `verify` compares every built overlay against the matching basename in `dump/content0.game/romfs/` with `cmp`, including hashes, metadata, literal pools, initialized data, and padding. `verify-cpp-only` builds and compares the 29 registered overlays in an isolated tree without assembly sources or RomFS build inputs. `verify-assembly` checks the independent assembly recovery. The root Makefile owns the separate ExeFS `.code` build.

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

`routine-census` reports 20,930 assembly-backed routine entries across the 86 overlays that still require assembly, including 3,956 in `Battle`. It counts `.type ..., %function` entries active in the default build and excludes assembly-free modules and C++ placements. Some typed entries share a body, and untyped code is outside this count.

`battle-assembly-coverage` compares the ARM and Thumb mapping symbols from both Battle builds. It counts instructions regardless of routine labels. Battle currently assembles 806,108 of its 971,504 instruction bytes across 2,147 ranges. Data directives are outside this measurement, so proving complete conversion also requires reviewing bytes emitted as data in the executable segment.

The 28 modules whose executable segment consists of the loader-control routine share its implementation and table layout. The other 87 overlays include module-specific ARM routines, literal pools, and relocation records. Source labels and comments record file offsets, resolved names, and import providers where the metadata identifies them. Named imports use `static.crs` for symbol lookup. Anonymous imports use the provider named by the CRO import-module table and keep their segment-relative tags. The sources preserve the original digests and emit data and padding from directives.

## Matching C++ routines

All 115 overlays use the complete compiled `nnroControlObject_` routine in the default build. This covers all executable code in the 28 loader-control-only overlays. [control_only.py](control_only.py) builds their headers, export and relocation records, initialized data, padding, and SHA-256 digests from the compiled section and module name. Repeated callbacks, constant returns, and scenegraph initializers in the other 87 overlays can share a C++ section while keeping their original entry addresses.

[cpp_providers.mk](cpp_providers.mk) lists the source, compiler, and function sections for module-specific providers. The C++ files record file offsets and use typed field accesses where layout meaning is still unknown. The build uses the repository's pinned GCC or ARM compiler and checks each emitted body's length at its original location. Leaf sections require no relocations. The shared loader-control routine and module-specific loader-bound routines use [cpp_loader.py](cpp_loader.py) to bind compiler relocations to the CRO layout. The default-command path uses ARMCC-generated ARMv5 no-ops at its two disabled call sites. Full-file comparison verifies the placement and bytes of every body.

[cpp_branch_providers.mk](cpp_branch_providers.mk) registers 4,420 forwarding, call-and-release, and related routines with branch relocations. [cpp_branch_sites.tsv](cpp_branch_sites.tsv) records their original extents. The packer resolves compiler-emitted ARM calls and tail branches to original overlay addresses. Unattributed forwarders model the incoming ARM argument words at their original entry points.

[cpp_literal_providers.mk](cpp_literal_providers.mk) registers 1,452 routines across 71 overlays with loader-bound literal pools. [cpp_literal_sites.tsv](cpp_literal_sites.tsv) records their extents and the original patch slots. The packer requires a compiler relocation at every listed slot and preserves the CRO records that bind those addresses at load time.

The two vector initializers at 0x289dc and 0xdc9c4 preserve their floating-point pools and the incoming return pointer. The scaling routines at 0xdce0c and 0xdce30 match the original VFP loads and stores. The closest probe for the pointer-based scale at 0xdcddc still differs in six instructions, including the register that holds the destination. [Vector operations](src/battle_vector_setters_armcc.cpp)

The choice-slot mappers at 0x88408 and 0x892ec now match, including their local case and return labels. The checked mapper preserves the group bounds and assertion paths. The slot-key predicate at 0xdfc34 preserves the high-bit fast path and the shared return at 0xdfc5c. [Checked slot mapper](src/battle_local_records_armcc.cpp) [Slot mapper](src/battle_field_and_exit_armcc.cpp) [Slot-key predicate](src/battle_guard_targets_armcc.cpp)

Eight Battle audio routines now match for saved BGM requests, volume fades, and deferred track startup. The fade routines preserve their original VFP literal pools. The startup callback at 0xdbc74 waits for the current fade to finish before clearing the pending flag and forwarding the track ID. [Audio callbacks](src/battle_vfp_calls_armcc.cpp)

The slot routines at 0x49dd4 and 0x49f04 now match through their untyped continuations at 0x49e00 and 0x49f18. The insertion routine copies the 52-byte payload in two VFP transfers before marking the slot occupied. The initializer preserves the loader relocation for its method table. [Slot insertion](src/battle_slot_history_armcc.cpp) [Slot initializer](src/battle_initialization_armcc.cpp)

The untyped choice dispatcher at 0xdd75c still uses assembly. The ARMCC probe matches its 360-byte extent and all ten jump-table targets. Argument setup before the case calls accounts for 21 instruction differences.

Four Battle child and record queries now match. The mode check at 0xde7f0 preserves the second virtual call when the first result differs from 1. The choice check at 0xde858 forwards the incoming index to the virtual method, then uses the result for the tail call. The record mask at 0xde2cc still uses assembly. ARMCC exchanges the registers holding the owner and index, changing five instructions. [Child queries](src/battle_child_queries_armcc.cpp)

The vector addition at 0xdcc18 still uses assembly. The closest ARMCC probe matches the complete 92-byte extent and differs only in the operand order of the second VFP addition.

Three animation routines now match. The caller at 0x613d8 uses a scheduling barrier so its state-byte store and tail call share the original zero register. The panel initializer at 0x98c08 and idle query at 0x9d094 preserve the original calls and flag updates. The draw callback at 0x9b2c8 still differs in its prologue scheduling and stack argument setup. [Widget callbacks](src/battle_widget_callbacks_armcc.cpp)

Three more Battle routines match for flag checks, scalar forwarding, and animation startup. The untyped callback at 0x98df8 retains the original stack-local animation table and writes back the selected slot. [Widget callbacks](src/battle_widget_callbacks_armcc.cpp)

The widget selection increment at 0xa862c now matches from C++. It checks the enabled byte and uses the two virtual methods for the selection limit and update, preserving the wrap behavior. The decrement at 0xa85d0 remains assembly-backed. Its best ARMCC probes differ in four instructions involving the saved arguments and wrap result. [Widget selection](src/battle_widget_selection_armcc.cpp)

Three more Battle routines match for species-checked record binding, a virtual child readiness query, and tagged allocation. The allocation at 0xa9d78 returns the allocated pointer after writing the size and tag. The widget loop at 0xa8798 remains assembly-backed. The closest ARMCC probes exchange the owner and count registers. [Checked objects](src/battle_checked_objects_armcc.cpp)

Six Battle record predicates now match. Four share a keyed lookup that truncates the field selector to one byte before doing the signed comparison. The fixed-point predicates at 0x2e3cc and 0x2e500 use a scheduling barrier to keep the signed shift separate from the comparison. The rounded variants at 0x2e4c8 and 0x2e624 still differ in how ARMCC tests the fractional bits and allocates the comparison operands. [Record predicates](src/battle_record_predicates_armcc.cpp)

Seven more Battle event callbacks now match. The callback at 0xc66f0 preserves the signed halfword multiplication by 100. The paired callbacks at 0xd9bcc and 0xd9cd8 retain both event reads before checking the slot and event code. The stage callbacks at 0xd1ad4, 0xd2db0, and 0xd4340 still use assembly. The original reuses the outgoing argument slot for the first temporary, while the ARMCC probes allocate separate stack space for it. [Event results](src/battle_event_results_armcc.cpp)

Nine Battle event handlers now match for status queries, guarded result writes, and event forwarding. The status handler at 0xcb33c resets the status argument when its value reaches 18 and retains the original tail call. The negative-event handler at 0xd5edc still uses assembly. Its best ARMCC probe matches every instruction except the order of the two initial argument moves. [Event results](src/battle_event_results_armcc.cpp)

Five more Battle routines match for scene cleanup, icon refresh, and event filtering. The handler at 0xbb690 leaves an existing result intact and only sets an empty result when both event checks pass. The related forwarders beginning at 0xbb9cc still use assembly. ARMCC combines their slot conversion and owner-field access with call-argument setup, shortening the body by eight bytes in the first probe. [Event filters](src/battle_event_filters_armcc.cpp)

Five more Battle routines compile byte-exact C++ for event ranges, processing a list of callback results, alternate slot selection, output pairs, and pointer insertion. At 0x5d548, ARMCC keeps the fallback slot in the original register when the local is declared without `const`. The event callback at 0x5e594 still differs in the operand order of the second comparison. [Request checks](src/battle_request_checks_armcc.cpp)

Four additional Battle routines match for scene request creation and forwarding, and for counting filtered records from a caller-supplied index. The scene request at 0x76c28 preserves the parent-pointer load before the call arguments are set up. The related count at 0x888b4 still uses assembly. The ARMCC probes match its loop and differ in four instructions that allocate the list length and filtered count for the final subtraction. [Scene callbacks](src/battle_scene_checks_armcc.cpp) · [Record checks](src/battle_record_checks_armcc.cpp)

Four Battle record routines now match for guarded updates, callback argument forwarding, a mode query, and a filtered count. The loop at 0x8f92c reloads the list length after calling the filter and returns the low byte of the count. The checked getter at 0x8f260 remains assembly-backed. Its best ARMCC probe matches the extent and control flow but differs in three instructions that prepare the callback arguments. [Record checks](src/battle_record_checks_armcc.cpp)

Battle's default build compiles the module name, segment descriptors, named exports, export tree, and import-module descriptors from a 312-byte C++ aggregate at file offset 0x107000. The named exports retain their original text tags, and each import-module descriptor points to its original anonymous-import list. [Battle module records](src/battle_module_records.cpp)

The 879 named imports, 174 anonymous imports, and their string pool compile as a 57,340-byte C++ record block at file offset 0x10f670. The named records derive their string offsets from the same declarations that emit the names. Both import tables retain their original patch-chain offsets. [Battle import records](src/battle_import_records.cpp)

Battle compiles all 2,842 import patches and 8,125 internal relocations from C++ records. The 131,604 bytes preserve destination tags, addends, and record order. The import table retains the end marker of each chain, and the internal table retains each source segment. [Import patches](src/battle_import_patches.cpp) · [Internal patches](src/battle_internal_patches.cpp)

Battle's packer writes the CRO header, appends compiled read-only data, metadata, and initialized data, and computes all four SHA-256 digests. It emits zero padding on both sides of the read-only segment and the final file padding. The linked executable segment ends at file offset 0xf7d44. The read-only segment at 0xf8000 compiles as a 58,372-byte C++ aggregate with checks for its field offsets and size. The independent assembly build emits the full overlay from assembly. [Battle packer](battle_pack.py) · [Battle read-only data](src/battle_read_only_data.cpp)

Battle's default build compiles the 3,380-byte initialized data segment at file offset 0x135348 from a C++ aggregate. Compile-time checks preserve the offsets of its word tables and reserved bytes. The CRO loader applies the existing relocation records to that segment at load time. [Battle initialized data](src/battle_initialized_data.cpp)

Seven Battle routines now match for layout drawing, item-manager creation, cursor release, slot limits, position copying, and one-time callback activation. The position copy at 0x3e3cc and callback at 0xe203c use the ARMCC scheduling barrier to preserve the original instruction order. The related listener queries beginning at 0xe0cf8 still use assembly. ARMCC combines the adjusted base and field offset in a single load and changes the argument setup. [Scene checks](src/battle_scene_checks_armcc.cpp) · [Position copy](src/battle_state_fields_armcc.cpp)

The slot counter at 0x27688 and five untyped Battle entry points now compile from C++. The animation entries at 0x3e51c and 0x3edcc retain their state writes. The callbacks at 0x4411c and 0x50170 keep the original result stores, and the listener at 0x704ec forwards the interest position only when its virtual readiness check and enable byte both pass. The trainer lookup at 0xddbd4 still uses assembly. Its best probe computes the same address but splits the record offset differently across the add and halfword load. [Recovered callbacks](src/battle_guarded_queries_armcc.cpp)

Seven Battle routines now match for scene and child updates, slot lookup, icon-tool destruction, and result handling. The child updater at 0x613f4 uses volatile accesses to keep the first child load ahead of the state-byte store. The adjusted callback at 0xe13c0 preserves the incoming pointer adjustment of 24 bytes. [Guarded queries](src/battle_guarded_queries_armcc.cpp)

Six more Battle routines compile from C++ for guarded requests, participant status checks, and device-turn watcher teardown. The byte comparison at 0x2f4bc truncates the expected value before checking the callback result. [Guarded queries](src/battle_guarded_queries_armcc.cpp)

The indexed-state initializer at 0x9a240 and the ring-buffer marker at 0xb40c4 now use matching C++. The marker sets the previous entry’s flag and retains its wraparound literal of 399. Reusing the existing index helper changed ARMCC’s register allocation and instruction order, so the matching marker computes the index in its own body.

Five Battle entries now use matching C++. They clear configuration and slot fields, initialize timing fields, copy two words after reading both source words, and read the child value on the untyped zero-scale branch at file offset 0x73a4c. The 16-bit and 8-bit record copies at 0x7b938 and 0xe2528 still use assembly. ARMCC reuses the source pointer register for the trailing field. The GCC probes change the load order or register allocation, and the volatile variants add a redundant extension instruction. [State fields](src/battle_state_fields_armcc.cpp) · [Word-pair copy](src/battle_routines_gcc.cpp)

Eight more Battle routines now build from C++, including the untyped mode-flag reader at 0xdcef0 and the four-slot collector at 0x6a444. The collector writes the present slot IDs in order. The lookup at 0x6a250 reads the appropriate column of the loader-bound choice table and preserves its slot order of 0, 1, 3, 2. Two constructors, a status comparison, a checked bit setter, and a checked record clear also match. The selection search at 0x6a51c still differs in register allocation for its limit, loop counter, and candidate slot. The phase dispatcher at 0x6a304 still differs in its loop-bound and notification-argument setup. [Battle choice routines](src/battle_local_records_armcc.cpp)

Twenty-three more Battle routines now build from C++, including eight untyped entries. Six [party record accessors](src/battle_party_records_armcc.cpp) share their bounds and species checks. Two [choice-slot routines](src/battle_local_records_armcc.cpp) update four eligibility flags and preserve the original selection defaults. The BGM callback retains its volume literal and floating-point argument. The renderer at 0x9a990 still differs in its saved registers and stack argument stores. The listener callback at 0xe0ca8 still differs in its argument moves and result register.

Thirteen Battle routines now build from C++ across 26 sections, including the untyped animation poller at 0x3ec70 and scene hide callback at 0xafb1c. This pass also covers record access, checked colour lookup, renderer buffer setup, and a guarded selection lookup with a stack-local result flag. Each routine preserves its original no-op handoff. [Battle scene and selection routines](src/battle_scene_handoffs_armcc.cpp)

The message callback at 0x98104 still differs in the register assignments for the scene and window. The selection callback at 0x110b0 still differs in the registers that hold the selection owner and group key. The related constructors at 0x3ebc4 and 0x3ee34 still differ in the ordering of the method-table loads and field writes.

Seventeen Battle routines now match across 31 [compiled sections](src/battle_checked_entries_armcc.cpp). Fourteen routines compile their entry and continuation separately at an original no-op where the argument registers and stack already meet the continuation's calling convention. The untyped dispatcher at 0x30fcc includes five annotated case entries and five loader-bound jump-table slots. The initialization routine at 0x1294c still uses assembly. Its C++ probe matches the first seven calls, then differs in address calculation for the twelve-word clear and in scheduling the final field stores.

Eleven more Battle placements cover the scene poller at 0x52b0, the loader-bound state setter at 0x36af4, selected-slot actions, and scene option access. The untyped entries at 0x12948 and 0x61f7c fall through to their existing targets. The [C++ wrappers](src/battle_local_fallthrough_armcc.cpp) compile to tail branches that the packer relaxes to the original no-op encoding. The table initializer at 0x40fbc still differs in register allocation and addressing for the 60-byte entries.

Fourteen additional Battle placements cover scene and cursor teardown, the scene icon refresh, the intrusion and reinforcement checks, and slot-based event submission. The [scene cleanup at 0x61f80](src/battle_scene_release_armcc.cpp) now matches all 248 bytes, including the mode and state stores. The icon refresh at 0x51a84 includes its untyped comparison entry and the shared body at 0x51a88. The widget-pair cleanup at 0x4a51c still has differences in the placement of the closing flag and the register used to clear the child pointers. The event callback at 0xc5b38 still differs in the order of three incoming argument moves.

The preceding pass recovered 187 Battle placements, including 176 annotated entries and 11 untyped entries. The [case continuations](src/battle_case_tails_armcc.cpp) account for 150 placements. The other matches include the timed scene-slot reader, scene-state callback, display forwarders, packet field checks, and the Mega Evolution reset. The [inlined scene routines](src/battle_inlined_scene_armcc.cpp) use the pinned ARM compiler's ARM1136JF-S target so its no-op intrinsic produces the original encoding.

Eleven Battle routines and 66 untyped entries now use matching C++. The larger bodies cover selection and display callbacks, listener visibility, and a render-packet constructor that retains its loader relocation and floating-point stores. The 65 shared return paths use the existing compiled return. The recent-slot search at 0xdfcbc preserves its two count reads. The listener-group lookup at 0x6dc18 still differs in register allocation and its loop and return layout.

Twenty-two Battle routines and 65 untyped entries now use matching C++ for view scheduling, battle event callbacks, move-table searches, and local branch paths. The move classifier at 0x5e338 retains both loader-bound table addresses. The event-slot lookup at 0x85a08 still has seven instruction differences from register allocation for the table base and index. The slot-event routine at 0x5e2c0 has two remaining instruction differences in the order of its command-field stores. The untyped listener dispatcher at 0x70800 still differs in register allocation and load order.

Seventeen Battle routines and six untyped entry points now use matching C++ for event dispatch, packet initialization, network cleanup, evolution checks, and resource release. The cleanup routines at 0xab0cc and 0xacbdc preserve their loader-bound pointers. The packet reader at 0xab598 still differs in the offset reload and instruction order. The participant sequence at 0x57ac still differs in register allocation for its context and event operands. The resource-owner deletion routines starting at 0xf6e30 still differ in the five instructions that load and store the method table and the first resource.

Twenty-eight Battle placements now use C++ for scene teardown, listener dispatch, command submission, and guarded callbacks. The scene routines at 0x40e00 and 0x4f090 release the renderer, heap buffers, and 29 owned resource slots in the original order. The untyped renderer entry at 0x40de8 also matches. The related resource-group loop at 0x10814 reaches the same five fields per group. Its best probe has eight instruction differences from exchanging the owner and null-value registers.

Fifty-eight additional Battle placements now build from C++. They include untyped return paths, result stores, slot access, and packed command readers. Identical return paths and result stores share compiled sections at their original addresses. The slot-message callbacks beginning at 0xbed04 still use assembly. The C++ probe reserves the original stack frame size when the initializer returns an aggregate, but the compiler writes directly to the final value and omits the original stack copy. The slot-result readers beginning at 0x502b8 still differ in prologue and zero-value register allocation.

Forty-two Battle placements now use C++ for slot-command callbacks, packed message arguments, queue snapshots, command forwarding, and field access. Twenty-four placements are untyped entry points, including the animation caller at 0x29300 and the copy forwarder at 0x2dea8. The queue update at 0x87c38 matches the recovered bitfield layout and control flow, with five instructions still differing in register allocation. The selection getter at 0x6f1f0 compiles to a local branch and a separate tail call. The original conditional branch targets the shared null-return entry directly.

Twenty-three Battle routines now use matching C++ for event arguments, checked field access, move PP, command submission, and capture-ball memories. The three-byte lookup at 0x800cc and the setters at 0x5ffb4 and 0x8b7f4 still need matching register allocation. The command queue update at 0x87c38 is an untyped branch target. Its probe has matching length and control flow, with five instruction differences due to register allocation. The event argument handlers at 0x5350 and 0x82b4 still need matching load grouping and byte-conversion order.

Seven more Battle placements now build from C++. These include four annotated routines and three untyped targets. The forwarding path now reaches a compiled handler that checks button visibility and calls the responder, along with field setters and a recursive parent lookup. The remaining handler at 0x794cc needs a matching prologue and literal register allocation.

The preceding pass recovered twenty-three Battle placements. They cover buffer cleanup, checked table reads, slot traversal, and two untyped branch targets. The packer accepts ARMCC's `R_ARM_JUMP24` relocations on conditional calls while preserving each condition and link bit.

The preceding pass recovered twenty Battle placements. These cover guarded calls, their untyped branch targets, command dispatch, and object initialization. The resource-update variants beginning at 0xf6d7c still use assembly. The probe matches the resource calls. The remaining differences come from how the compiler groups the default-value copies.

The preceding pass recovered thirty-one Battle placements. Seventeen release resources or destroy their owners, seven forward calls after a null check, and seven replace untyped accessors reached by those forwarders. The deleting resource-set variants beginning at file offset 0xf6e30 still use assembly. Their C++ bodies match the cleanup and tail call, while the compiler schedules the method table load after the prologue.

The preceding five matches covered slot lookup, a halfword table search, and three routines that preserve the comparison and no-op order using ARMCC’s scheduling barrier. The nested table search at 0xb2c04 still uses assembly because the compiler allocates the outer index and the current element to different registers.

The preceding pass recovered nine Battle routines. Two recover the count and collection of empty slots. The ring-buffer routines append entries, clear their type fields, and search backward for a marked entry. The assembly at 0xe02e0 and 0xe0344 still supplies the related presence and count queries. Those C++ probes reach the same fields and preserve the wraparound check, with differences in register allocation and address calculation.

The preceding Battle changes recover 21 routines for mode selection, child ownership, listener traversal, command initialization, and callback field updates. Two command initializers share literal pools with the surrounding code. The listener notification loop at 0x78450 still uses assembly because the C++ compiler assigns the listener and list node to different registers.

Earlier Battle changes recover linked-list traversal and bounded table lookups, shared parameter presets, and record and numeric field updates. Seven preset callbacks share a loader-bound table at file offset 0x37514. The related callback at 0x37488 still uses assembly. Assignment and fixed-size copy both compile to `ldrd` and use a different register pair from the original `ldm`.

Seven recovered `Battle` switches now use C++ for the dispatcher and its case bodies. They append packed five-bit values, select slots, and set, raise, or lower stage values. The loader manifest records the expected target of each jump-table slot. The packer checks the compiler relocation and its destination before clearing the word for runtime relocation. Battle verification also checks each target against the rebuilt CRO’s internal patch records. The same pass recovered 13 routines with import calls, eight conditional routines, and two routines that clear raised or lowered stages. Ten of the import callers draw a UIView on the selected display.

An earlier `Battle` pass recovered 16 typed routines and ten untyped entries. Four callbacks copy a 32-byte slot-choice table to the stack and pass the signed index at offset 164 to the selector. Twelve routines use stack-local storage for call arguments or results. The ten untyped entries include the shared return target at 0xafc88.

The preceding `Battle` pass replaced 89 routines. These include 32 [conditional routines](src/battle_predicates_armcc.cpp) and 27 [state updates](src/battle_state_forward_armcc.cpp). Each state update writes through a loader-bound address only when the value changes. The other matches include indirect dispatch and object initialization at file offset 0xee84. Eighteen related callbacks beginning at 0xb6e5c remain assembly-backed. For the callback at 0xb6e5c the C++ probe matches the event checks and tail call, but saves its three incoming arguments in a different instruction order.

An earlier `Battle` pass replaced 35 [field updates and queries](src/battle_field_updates_armcc.cpp) and six [loop-based routines](src/battle_slot_loops_armcc.cpp), including a linked-list search and a bounded append that skips duplicate values. Earlier passes replaced nine conditional state-word setters and five floating-point field initializers. Another 41 matches included routines with separate literal pools or VFP arguments, including 34 floating-point initializers and two routines that pass floating-point arguments in VFP registers. The [separate literal-pool manifest](cpp_shared_literal_sites.tsv) records 39 of these routines. The [packer](cpp_shared_literals.py) checks the compiler's constants and loader relocations, then points the compiled loads at the pool locations already present in the overlay.

`Battle` also has 149 compiled wrappers whose tail branch targets the immediately following instruction. The packer checks the compiler relocation and reproduces the legacy no-op using the compiled ARMv5 section.

The [scenegraph initializer manifest](cpp_scenegraph_sites.tsv) registers 962 matching placements across 79 overlays, including `KisekaeData` at `0x06a8`. Two compiled sections share the [C++ initializer](src/scenegraph_initializer.hpp). The [packer](scenegraph_initializer.py) binds the call sites and places the literal pools, including the three type names and their hash slots. The compiled sections match through the end of each pool, covering 677,068 bytes.

The `KisekaeData` category entry and count routines at `0x03b8` and `0x0454` share the paired category search in [kisekae_data.cpp](src/kisekae_data.cpp). The category item search at `0x05d0` still needs a match for the original register allocation and loop layout.

The remaining `FieldDebug` initializer at `0x01b0` combines cached and uncached hashes. With the pinned ARM compiler, the closest C++ probe reverses the order of the first uncached loop's multiplier and character loads and allocates the cached loop's string and hash pointers to the opposite registers. The matching build uses the assembly initializer.

The `FieldBag` byte test at `0x0ba0` builds with ARMCC. A C++ `switch` reproduces the original order of its two conditional moves.

All 14,447 import veneers come from one GNU ld veneer generated for [import_veneer.cpp](src/import_veneer.cpp). The packer restores the empty address slot that the existing CRO import relocation fills at load time.

`AriizumiTest` builds entirely from C++ and CRO metadata. Its [initializer entry point](src/ariizumi_test.cpp) at `0x0198` stores the initial float and invokes the shared C++ initializer. [ariizumi_test.py](ariizumi_test.py) uses the shared packer to place its compiled section and writes the overlay's container records.
