- **Pattern / Quirk:** Copying a handler pair and clearing its adjacent phase word.
- **Observed behavior:** Separate pair assignment and phase assignment use a relocated addend, a two-word load, and a separate zero store.
- **C++ idiom / workaround:** Initialize a three-word POD aggregate from the pair fields and zero, then assign the aggregate to the pending-action record.
- **Verified on:** `sub_0027ec` emits the original base literal load, `ldrd` at offset 48 and three-register `stm`; matching bytes increase from 308 to 332.

- **Pattern / Quirk:** A presentation switch with several successful transitions to one state field.
- **Observed behavior:** Direct assignments in each case duplicate the store, reserve a smaller saved-register set, and change the switch body.
- **C++ idiom / workaround:** Set a local next phase in successful cases and break to a common field assignment; return from cases that do not advance. Retain the typed nested byte view across its call.
- **Verified on:** The dispatcher at `0x77980` improves from 408 to 460 matching instruction bytes before loader placement and emits the original four-register prologue.

- **Pattern / Quirk:** Large functions with mutually exclusive transform paths.
- **Observed behavior:** Distinct local vectors and matrices occupy separate stack storage even when their lifetimes do not overlap.
- **C++ idiom / workaround:** Group each path's temporaries into a POD scratch layout and place the exclusive layouts in one union.
- **Verified on:** `sub_03d5b8` reduces its compiler stack frame from 460 to 356 bytes, near the original 352; VFP allocation still differs.

- **Pattern / Quirk:** Repeated field accesses in a large resource teardown.
- **Observed behavior:** Generic offset accessors let ARMCC hoist several field addresses and enlarge the frame to 76 bytes.
- **C++ idiom / workaround:** Declare the owner layout with typed pointer members and use direct member accesses in the release guards.
- **Verified on:** `sub_03b82c` emits the original 28-byte stack frame and seven-register save set; scene and loop register assignments still differ.

- **Pattern / Quirk:** Constructor initialization following a returning array constructor.
- **Observed behavior:** Keeping the original object pointer live across the call creates an extra saved base register and changes the stack frame.
- **C++ idiom / workaround:** Recover the enclosing object from the array constructor's returned element pointer using its known member offset.
- **Verified on:** `sub_052a84` improves from 24 to 252 matching instruction bytes in object comparison.

- **Pattern / Quirk:** Constant arguments passed through an inlined stat-label helper.
- **Observed behavior:** ARMCC materializes the label ID in a saved register and assigns the panel and buffer to different saved registers.
- **C++ idiom / workaround:** Expand the repeated calls with their literal arguments and shared pane/owner/buffer locals.
- **Verified on:** `sub_03e6cc` improves from 304 to 944 matching instruction bytes in object comparison, including the 616-byte run at `0x3e700–0x3e968`.

- **Pattern / Quirk:** Repeated nested pane-state access in a dispatcher.
- **Observed behavior:** A saved reference to the nested state at offset 256 makes ARMCC use a second saved base register and smaller member offsets.
- **C++ idiom / workaround:** Access the fields through the parent object directly (for example, `view->data.entries[index]`) so the compiler can keep the parent's address live.
- **Verified on:** `sub_066828` emits the original full-object offsets in the loop at `0x66874–0x668a4`; the parent-pointer variant gains over 200 matching instruction bytes.

- **Pattern / Quirk:** Grouping the base message offset and an ordinal stride before adding a trainer offset.
- **Observed behavior:** A flat addition chain makes ARMCC accumulate the trainer offset first.
- **C++ idiom / workaround:** Calculate the message entry as the base plus the scaled ordinal and insert a scheduling barrier before adding the trainer-specific offset.
- **Verified on:** `sub_0ac33c` matches all 108 bytes, including the two additions at `0xac378` and `0xac37c` and the loader-bound message-service literal.

- **Pattern / Quirk:** Conditional output pointer followed by a separate pending-field read.
- **Observed behavior:** A direct ternary uses a separate output register and computes the pending-field and returned-halfword bases independently.
- **C++ idiom / workaround:** Stage a volatile tail view at offset 5,888, clear the original record pointer if the pending byte is zero, store it, then read the pending byte again to choose the returned halfword.
- **Verified on:** All 56 bytes of `sub_0aa168` match, including the conditional zero, output store, and repeated tail-relative load.

- **Pattern / Quirk:** Distinct loader aliases for guarded inheritance initialization.
- **Observed behavior:** A single external symbol lets ARMCC retain the hash pointer across the guard calls, changing the hash loop's registers.
- **C++ idiom / workaround:** Declare separate external symbols for the hash write and inheritance read and bind both to the same CRO loader slot with an explicit `loader@for_inheritance` binding.
- **Verified on:** The first two hash loops in `sub_0e2598` use the original multiply/XOR registers and the separate loads at `0xe27f8` and `0xe28a4`.

- **Pattern / Quirk:** Literal-fed tail wrappers
- **Observed behavior:** ARMCC emits a PC-relative `ldr` into `r0`, then a tail `b` with an `R_ARM_JUMP24` relocation. The other three argument registers are forwarded as-is. The object puts the constant at function offset `+0x8`. Battle places the constant outside the eight-byte wrapper, so the final load displacement must address the existing pool.
- **C++ idiom / workaround:** Leave the incoming first argument unnamed and directly return the four-argument callee with a constant first argument and the other arguments forwarded. Use the separate-literal manifest to bind the load to the original pool and resolve the tail branch.
- **Verified on:** `battle_bound_reference_at_04cf7c_uint32` and `battle_bound_reference_at_04cf84_uint32`. Their pool words at `0x4d03c` and `0x4d040` contain `0x2f6` and `0x302`, respectively. Both packed eight-byte bodies match the reference.

- **Pattern / Quirk:** VFP initializer with a relocated destination literal
- **Observed behavior:** These ARMCC initializers load the destination address into `r0` with `ldr`, load the float into `s0` with `vldr`, then execute `vstr` and `bx lr`. The float word `0x3f32b8c3` follows the 16-byte body. The following address word carries an ELF `R_ARM_ABS32` relocation and is zero on disk in the CRO, where an internal patch supplies the address at load time.
- **C++ idiom / workaround:** Declare the destination as an external `float`, assign `0.69813174f`, and return its address. Bind the two PC-relative loads to the original constant and loader slot through the separate-literal manifest.
- **Verified on:** `battle_store_initial_float_at_0e2580` and `battle_store_initial_float_at_0e2a44`. Both packed bodies match the reference, and the CRO internal patch table covers the zero address slots at `0xe2594` and `0xe2a58`.

- **Pattern / Quirk:** Dense switch with loader-filled jump-table entries
- **Observed behavior:** For the six-case slot selectors, ARMCC emits `cmp r1, #6` followed by `ldrcc pc, [pc, r1, lsl #2]`. The ELF table words carry case addends with `R_ARM_ABS32` relocations against `__switch$$`. The CRO table words are zero on disk. Segment-zero internal patches carry the case destinations.
- **C++ idiom / workaround:** Use a dense unsigned `switch` with explicit cases and the original default, as in the shared inline `select_slot` helper. Verify each ELF case destination before clearing the table word during packing, then verify the corresponding CRO patch. A byte comparison alone cannot distinguish case destinations in the zero-filled table.
- **Verified on:** `battle_select_slot_at_06a1f4` and `battle_read_selected_slot_at_0769b0`. Their first table slots at `0x6a200` and `0x769bc` relocate to `0x6a218` and `0x769d4`, respectively. `make -C cro verify-Battle` checked all 53 registered destinations and matched the full image.

- **Pattern / Quirk:** Shared unpacker call after branch-specific argument setup
- **Observed behavior:** Ending each format's C++ path with its own unpacker call made ARMCC merge the call instruction itself. A single C++ call after the conditional emitted a join before the remaining argument setup.
- **C++ idiom / workaround:** End each format path with its own call to the shared unpacker, allowing ARMCC to merge the call itself.
- **Verified on:** `battle_read_packed_byte_fields` branches from section offset `0xec` to the unpacker call at `0xa8`. The placed branch and call match at `0xad6e4` and `0xada98`.

- **Pattern / Quirk:** Shared checked byte read after separate format cases
- **Observed behavior:** Ending both cases with the same checked byte helper let ARMCC share the final read. The cold assertion path ends with two NOPs and an unconditional branch to the shared cursor load.
- **C++ idiom / workaround:** End both cases with a call to the same checked-byte helper.
- **Verified on:** The ARMCC branch at `battle_read_three_fields_and_trailing_byte+0xe4` targets `+0x118`. The placed continuation at `0xadb78–0xadb84` matches and branches to `0xadcb8`.

- **Pattern / Quirk:** Store grouping in the four-field byte decoder
- **Observed behavior:** Representing the high pair as a doubleword yields the original `strd r2, [r4]`. The same draft emits separate low-field stores. Scalar assignments group the low fields as `stm r0, {r2, ip}`.
- **C++ idiom / workaround:** Represent the high pair as a doubleword; use individual scalar assignments when targeting grouped low-field stores.
- **Verified on:** The C++ output matches the high-field store at `0xadee4`. The original low-field store `stm r6, {r1, ip}` remains at `0xaded8`.

- **Pattern / Quirk:** Passing four packed output fields by value
- **Observed behavior:** Placing the four-word aggregate after the input pointer puts its first three words in `r1–r3`. ARMCC loads the fourth into `ip` and stores all four with one `stm` before the halfword calls.
- **C++ idiom / workaround:** Pass the four-word structure by value immediately after the input pointer.
- **Verified on:** `battle_store_four_five_bit_fields_and_read_halfwords+0x10` matches format 38 at `0xae088–0xae0a0`.

- **Pattern / Quirk:** Explicit aggregate gaps and separate file padding
- **Observed behavior:** GCC emits the fixed-width word arrays and explicit byte spans of both data aggregates at their asserted offsets and sizes. In the initialized-data aggregate, the first word array starts eight bytes into the segment. The segment ends at `0x13607c` exclusive, and the packer supplies the trailing `0xcc` bytes through the end of the CRO.
- **C++ idiom / workaround:** Represent reserved spans as explicit `uint8_t` arrays, use fixed-width words for word arrays, and assert the member offsets and aggregate size. Initialize reserved spans with the reference bytes and leave trailing file padding to the packer.
- **Verified on:** The extracted `battle_read_only_data` section at `0xf8000` (size `0xe404`) and `battle_initialized_data` at `0x135348` (size `0xd34`) each match their reference slice. The reference tail from `0x13607c` to `0x137000` exclusive is entirely `0xcc`.

- **Pattern / Quirk:** Named imports through ARM veneers
- **Observed behavior:** The caller branches with link to a local two-word veneer. The veneer executes `ldr pc, [pc, #-4]`, which reads the next word. That word is zero on disk, and the named import's kind-2 patch targets the word four bytes after the veneer entry.
- **C++ idiom / workaround:** Declare the import with its ARM argument signature and use a `cro_target_Battle_...` symbol bound to the veneer entry. Preserve the separate named import record for the veneer word.
- **Verified on:** The remaining assembly routine `sub_001f88` branches from `0x1fcc` to the `__aeabi_memset` veneer at `0x180`, whose import patch targets `0x184`. The `GFLassert` veneer at `0x188` has the same layout and a patch at `0x18c`. Both builds match the reference.

- **Pattern / Quirk:** Text literals that address BSS
- **Observed behavior:** A PC-relative load can read a zero word in text whose internal patch uses source segment 3 and a BSS-relative addend. Battle's BSS segment descriptor has size `0xbaa4`, and the separate header BSS size field contains `0xbacc`.
- **C++ idiom / workaround:** Represent the runtime storage with an external symbol and bind its address literal to the original kind-2 patch with source segment 3. Preserve both recorded BSS sizes in the container.
- **Verified on:** The C++ wrapper `battle_forward_bss_context_at_087e44` emits an `R_ARM_ABS32` literal and loads the original zero slot at `0x87e4c`. The packed kind-2 patch addresses segment 3 at offset `0xb714`. `make -C cro verify-Battle` matched the full image, and the patch and both BSS sizes were checked explicitly. Assembly examples also remain at `0x3ae8` and `0x2cfe0`.

- **Pattern / Quirk:** Data pointer slots with byte-granular string addends
- **Observed behavior:** Kind-2 patches can write a pointer into either read-only or initialized data using a byte offset from the source segment base. A word-aligned pointer slot can target a string at an unaligned byte address.
- **C++ idiom / workaround:** Keep the on-disk pointer slot as a zero-initialized `uint32_t` and preserve the string bytes at their original positions. Encode the exact byte displacement in the patch addend.
- **Verified on:** The read-only slot at `0xfc050` targets `Bag.cro` at `0x1063ce`. The initialized-data slot at `0x135fe0` targets `p_AIHandler` at `0x1063f8`. Both slots contain zero on disk, and both patches use source segment 1.

- **Pattern / Quirk:** Read-only control pairs at the end of CRO text
- **Observed behavior:** The extracted C++ control-pair array comes from an ELF `.rodata` section, but the CRO places it at the end of segment 0. The loader boundary literals address its first byte and the one-past-end address, which equals the end of the CRO text segment.
- **C++ idiom / workaround:** Define fixed-width zero-initialized pairs in an extractable section and place the extracted bytes at their original text offset. Keep the patches for the pair entries and preserve the exclusive end address in the boundary patch.
- **Verified on:** The extracted `battle_control_pairs` bytes match `0xf7adc` through `0xf7d44` exclusive. Boundary slots `0xf689c` and `0xf68a0` resolve to those endpoints. The first pair's two patches resolve to `0xe597c` and `0xf2db8`.

- **Pattern / Quirk:** Literal-fed tail wrappers that shift arguments
- **Observed behavior:** ARMCC moves the second and third incoming words to `r0` and `r1`, loads the constant into `r2`, and emits a tail branch with `R_ARM_JUMP24`.
- **C++ idiom / workaround:** Leave the first parameter unnamed and directly return the three-argument callee with the two forwarded words and the literal. Bind the pool word through the separate-literal manifest.
- **Verified on:** Battle offsets `0xca100`, `0xcd07c`, and `0xcd090` reproduce the 16-byte bodies and retain the original pool words at body offset `+0x10`.

- **Pattern / Quirk:** Packed aggregate copies with five or six bytes
- **Observed behavior:** ARMCC emits `__ARM_common_memcpy4_5` and `__ARM_common_memcpy4_6` for packed aggregate assignment. Each helper uses `r2` for the word copy and `r3` for the tail. Explicit field assignments reuse `r1` for the tail.
- **C++ idiom / workaround:** Assign the packed aggregate and extract the compiler-generated helper section. Packed declarations preserve the caller's alignment contract and the original byte count.
- **Verified on:** The 20-byte helper bodies match Battle at `0x7b938` and `0xe2528`. Neither helper section has ELF relocations or needs CRO patch slots in its body.

- **Pattern / Quirk:** One-instruction setup before an adjacent continuation
- **Observed behavior:** ARMCC emits the argument setup followed by a relocated unconditional tail branch. The setup may be a PC-relative literal load or an immediate move.
- **C++ idiom / workaround:** Compile an explicit tail call, verify its relocation targets the adjacent CRO continuation, and place only the setup instruction. Bind separate literals at their original CRO offsets.
- **Verified on:** The four-byte prefixes at `0x8fbc`, `0xc56c4`, and `0xdfcb8` match. The packer rejects a modified continuation target or literal at `0x8fbc`.

- **Pattern / Quirk:** Initializer stores after a relocated literal load
- **Observed behavior:** Compiling the complete routines changed table register allocation or constant scheduling. Compiling each suffix with the table already in its original incoming register matched the reference.
- **C++ idiom / workaround:** Use the original register order in the suffix signature, volatile member stores, and a scheduling barrier at the original store boundary.
- **Verified on:** Both 28-byte suffixes at `0x5b038` and `0x91d6c` match. Their separate prefixes retain the loader-bound literal slots.

- **Pattern / Quirk:** Paired search with an odd-count prefix.
- **Observed behavior:** Hand-unrolling the record search produced extra loops and a second saved register.
- **C++ idiom / workaround:** Put `#pragma unroll(2)` on the single forward loop.
- **Verified on:** All 196 bytes of the 14-byte record search at `0x8546c–0x85530`.

- **Pattern / Quirk:** Literal order in a bounded counter increment.
- **Observed behavior:** Separate copies of the increment share an early limit load and use opposite comparison operands at one site.
- **C++ idiom / workaround:** Share one increment and put a scheduling barrier after reading its halfword.
- **Verified on:** The five instructions at `0x858a8–0x858bc` match with the `9999` literal at `0x858e4`.

- **Pattern / Quirk:** Register allocation for a shared message count.
- **Observed behavior:** A ternary count assigned the case selector to `r4`, changing both dispatches and argument setup.
- **C++ idiom / workaround:** Assign the count in two branches and place a scheduling barrier before the positioned-versus-queued dispatch.
- **Verified on:** The selector in `sub_085bd0` matches in `r2`. The two queued-call setup words at `0x85c98` and `0x85c9c` match in separate placements.

- **Pattern / Quirk:** No-op between a queued-slot comparison and branch.
- **Observed behavior:** ARMCC emits the filter-call no-op and omits the second no-op after comparing the participant slot.
- **C++ idiom / workaround:** Compute the match, then call `__nop()` before testing it.
- **Verified on:** The no-op at `0x85f04` and all branch distances in the 140-byte lookup at `0x85eac` match.

- **Pattern / Quirk:** Frame allocation for the pending-slot pair scan.
- **Observed behavior:** Loading the cleared-slot count after the scan produces a frameless loop.
- **C++ idiom / workaround:** Keeping the count live across the scan produces the original two-register save and restores.
- **Verified on:** `sub_085f38` matches the frame at `0x85f3c`, `0x85f9c`, and `0x85fa8`. The append continuation retains the original later count load.

- **Pattern / Quirk:** Base-register selection for the pending bit and history byte.
- **Observed behavior:** Direct array indexing places the per-slot base in `r1` and the history byte in `r0`.
- **C++ idiom / workaround:** Stage the byte offset of the slot and put a scheduling barrier after reading the history byte.
- **Verified on:** The update at `0xb321c–0xb323c` matches when the history load and pending-flag constant use their original placements.

- **Pattern / Quirk:** No-op placement in the post-hit group lookup.
- **Observed behavior:** ARMCC calls the record counter directly after the roster lookup and branches immediately after the comparison.
- **C++ idiom / workaround:** Emit the two intervening no-ops and a third after computing the empty-group condition.
- **Verified on:** The call, padding, compare, and branch match throughout `0x86890–0x868ac`.

- **Pattern / Quirk:** Grouping float words on the stack for the effect serializer.
- **Observed behavior:** Passing individual float members directly emits alternating single loads and stores.
- **C++ idiom / workaround:** Read the float words before a scheduling barrier and pass them through the fixed-signature soft-float call.
- **Verified on:** `sub_086e24` emits matching grouped stack stores at `0x86f00`, `0x86f94`, `0x87050`, and `0x87070`. The original grouped loads still differ.

- **Pattern / Quirk:** Register order for comparing two participant properties.
- **Observed behavior:** Calling both getters directly puts the participant in `r5` and the first result in `r4`.
- **C++ idiom / workaround:** Stage the participant pointer before a scheduling barrier and return the equality expression.
- **Verified on:** All 48 bytes at `0x8722c–0x8725c`, including the conditional return values.

- **Pattern / Quirk:** ARMCC versions a short duplicate scan.
- **Observed behavior:** The plain leading-element loop in `sub_080684` emits a first-iteration fast path and two loop bodies.
- **C++ idiom / workaround:** A scheduling barrier after advancing the index yields one loop body. Register assignments still differ in its setup.
- **Verified on:** The resulting back edge and pair-loop guard at `0x806c8–0x806dc` match the reference bytes.

- **Pattern / Quirk:** Testing a call result with XOR.
- **Observed behavior:** A direct comparison with one emits `cmp r0, #1`.
- **C++ idiom / workaround:** Test the result XOR one for truth to emit `teq r0, #1`. For a saved-register outcome, retain the conditional return and the original follow-up call as distinct paths.
- **Verified on:** The instruction and the following no-op and branch match at `0x80828–0x80834` in `sub_080764`; the saved-register variant matches Battle `0x146a4` and `0x7dd70`.

- **Pattern / Quirk:** Passing an immediate and a saved word in a stack aggregate.
- **Observed behavior:** An aggregate initializer with the constant `31` loads the field through `.constdata`.
- **C++ idiom / workaround:** Assign the two fields individually to emit the immediate followed by a grouped stack store.
- **Verified on:** `mov r0, #31` and `stm sp, {r0, r5}` match `0x80af8–0x80b00` in `sub_080a40`.

- **Pattern / Quirk:** Bound check placement in the command-record scan.
- **Observed behavior:** The incrementing `for` loop emits a separate bound check after the increment and branches forward on a match.
- **C++ idiom / workaround:** Keep the bound check at the top and put a scheduling barrier after the increment.
- **Verified on:** The resulting compare, conditional increment, and back edge match `0x80bc8–0x80bd4` in `sub_080b94`.

- **Pattern / Quirk:** Reading a byte from a saved variadic argument.
- **Observed behavior:** A value cast emits a word load and mask. Sharing a volatile reference between two reads can keep the slot address in a saved register.
- **C++ idiom / workaround:** Cast the argument address to a volatile byte pointer at each read so ARMCC can address the saved slot directly.
- **Verified on:** In `sub_080ca8`, the extra address setup disappears and the opcode guard at `0x80cb8–0x80cc4` matches.

- **Pattern / Quirk:** Scheduling the signed fixed-point product before a clamp.
- **Observed behavior:** ARMCC can load the upper bound while the multiply and shift are still in progress.
- **C++ idiom / workaround:** Place a scheduling barrier between the scaled result and the bound reads.
- **Verified on:** The clamp's zero comparison and branch match `0x8102c–0x81034` in `sub_080f58`. The multiply register assignments still differ.

- **Pattern / Quirk:** Preserving a split base for consecutive word clears.
- **Observed behavior:** A pointer to the first word folds the full offset into the base address before issuing the stores.
- **C++ idiom / workaround:** Use a nested aggregate that begins at the original intermediate base and declare the words volatile.
- **Verified on:** The twelve stores in `sub_081294` use the original offsets `824–868` and match `0x813d0–0x81400`.

- **Pattern / Quirk:** Preserving a predicated bit test after a command comparison.
- **Observed behavior:** ARMCC combines the two tests into a literal mask and a single comparison.
- **C++ idiom / workaround:** Separate the two early exits with a scheduling barrier to emit the conditional bit test.
- **Verified on:** The mask, compare, and `tsteq` match `0x81640–0x8164c` in `sub_08158c`.

- **Pattern / Quirk:** Finishing an event on both sides of a result test.
- **Observed behavior:** A common finalizer before the test keeps the result live across the call and changes the compare register.
- **C++ idiom / workaround:** Finish the event in each branch so the compiler tests the returned value before the finalizer.
- **Verified on:** The resulting call and comparison at `0x829a4–0x829ac` match `sub_08287c`.

- **Pattern / Quirk:** Grouping opaque stack arguments in a soft-float call.
- **Observed behavior:** Separate float arguments can reuse one VFP register for individual loads and stores.
- **C++ idiom / workaround:** Read the arguments through volatile float fields before a scheduling barrier, or forward live hard-float arguments to the fixed-signature soft-float callee.
- **Verified on:** Three-register `vstmia` matches `0x82cf0` in `sub_082c34` and the event argument transfers at `0x43e2c`, `0x43e90` and `0x43ed8`.

- **Pattern / Quirk:** Copying a stack-local direction table before an indexed scan.
- **Observed behavior:** Aggregate assignment emits integer loads, and the four-entry search may unroll.
- **C++ idiom / workaround:** Copy eight float lanes into a union with the integer entries, read through a volatile table pointer, and use `#pragma unroll(0)`.
- **Verified on:** `sub_0e2250` emits the original eight-lane VFP load/store at `0xe2284` and `0xe228c` and retains a single search loop.

- **Pattern / Quirk:** Comparing two call results held in different registers.
- **Observed behavior:** An inline second call makes ARMCC compare its return register first.
- **C++ idiom / workaround:** Capture the second result and place a scheduling barrier before the equality test.
- **Verified on:** The comparison at `0x887ac` matches, completing all 116 bytes of `sub_088774`.

- **Pattern / Quirk:** Selecting a nullable entry before a call.
- **Observed behavior:** Initializing the entry to null before the guard keeps it in a saved register.
- **C++ idiom / workaround:** Assign null in the error branch and place a scheduling barrier before the call.
- **Verified on:** The entry load, assertion path, and reset call at `0x4115c–0x4118c` match.

- **Pattern / Quirk:** Consecutive bounds checks around a returning assertion.
- **Observed behavior:** ARMCC merges the flow when both assertions sit under one outer bounds check.
- **C++ idiom / workaround:** Use consecutive guards with a scheduling barrier between them.
- **Verified on:** The branch, first assertion, and repeated comparison at `0x7c528–0x7c544` match.

- **Pattern / Quirk:** Comparing a masked 64-bit format tag.
- **Observed behavior:** ARMCC 4.1 used a plain `cmp` for the unsigned tag and `eor` plus `orrs` for comparisons after widening it to `unsigned long long`.
- **C++ idiom / workaround:** Widen the word before masking it with `7ull` and place a scheduling barrier between the mask and the first comparison.
- **Verified on:** The wide-tag probe for `sub_07c9f4` matches `0x7ca54–0x7ca84`. The earlier comparisons still use different registers.

- **Pattern / Quirk:** Reusing a stack record across two initializer calls.
- **Observed behavior:** ARMCC 4.1 allocates separate eight-byte locals for the main and conditional calls when each inline helper declares its own record.
- **C++ idiom / workaround:** Pass one caller-owned record by reference to share the slot. ARMCC then keeps its address in saved `r7` across calls.
- **Verified on:** The two `sub_08c20c` probes use `sp` and `sp + 8` with separate locals and the same stack address with a shared local. The original uses `mov r0, sp` at both call sites. The shared local also matches both initializer call sequences in `sub_08e5d8` at `0x8e608–0x8e614` and `0x8e630–0x8e638`.

- **Pattern / Quirk:** Reusing the input pointer register after a payload store.
- **Observed behavior:** ARMCC 4.1 schedules the pending flag constant before the payload store, so the payload load uses `r2`.
- **C++ idiom / workaround:** Place a scheduling barrier immediately after storing the payload. ARMCC can then reuse `r1` for both the payload word and the flag constant.
- **Verified on:** All 40 bytes of the guarded payload setter `sub_08c490` match with the barrier.

- **Pattern / Quirk:** Returning a signed completion byte normalized to zero or one.
- **Observed behavior:** A direct zero comparison emits `ldrb` even when the field is signed.
- **C++ idiom / workaround:** Capture the signed byte before a scheduling barrier and return `finished ? 1 : finished`.
- **Verified on:** This emits the signed load at `0x84d0` and completes all 148 bytes of `sub_00849c`.
- **Also verified on:** Staging the normalized result in `sub_0055fc` emits the signed load and comparison at `0x56a0–0x56a8`. ARMCC schedules the stack restore after the conditional result move.

- **Pattern / Quirk:** Register pressure from a mode-dependent slot scan.
- **Observed behavior:** ARMCC 4.1 saves only `r4, lr` when the scan is expressed solely as the mode-2 rotation.
- **C++ idiom / workaround:** Preserve the original mode-dependent rotation cases in the scan. The compiler saves `r4, r5, r6, lr` and shares the scan's successful return with the two-slot path.
- **Verified on:** The matching slot lookup frame and return paths are at `0x8ec18` and `0x8ec54–0x8ec98`. The scan still uses different registers.

- **Pattern / Quirk:** Forward record copy with an unsigned count.
- **Observed behavior:** ARMCC 4.1 emits two loops for the prechecked decrementing `do` loop in the record-list initializer.
- **C++ idiom / workaround:** Use an increasing index bounded by the unsigned count, increment the source pointer, and address the destination through the queue.
- **Verified on:** ARMCC emits one loop with a decrementing trip count and matches all 72 bytes of `sub_08ed4c`.

- **Pattern / Quirk:** Direct signed-byte load from a nested output record.
- **Observed behavior:** ARMCC 4.1 uses a literal for offset 302 and a register-indexed `ldrsb` when the byte is a member of the outer owner.
- **C++ idiom / workaround:** Group the output fields at offset 256 and capture their address before a scheduling barrier.
- **Verified on:** `sub_0af650` now emits `ldrsb r1, [r5, #46]` at `0xaf678`. The pending-byte load at `0xaf65c` still uses a different base register.

- **Pattern / Quirk:** Physical branch order for separate slot-status calls.
- **Observed behavior:** Testing the selection pointer for nonzero first places the mode-1 call before a separate branch to the shared status check.
- **C++ idiom / workaround:** Write the null-selection call first and put the mode-1 call in the `else` block.
- **Verified on:** ARMCC puts the mode-1 call immediately before the status check at `0x28aa8` and matches `0x28a9c–0x28acc` in the untyped activation routine.

- **Pattern / Quirk:** Recomputing a frame delta after its positive guard.
- **Observed behavior:** ARMCC 4.1 reuses the subtraction result for the guard and signed remainder when they use the same local.
- **C++ idiom / workaround:** Stage the guard value across a scheduling barrier and express the delta again in the remainder and slot-index expressions.
- **Verified on:** The separate subtractions at `0x28c50` and `0x28c60` match in `sub_028b90`, with the compiler's division and cue literals at their original offsets.

- **Pattern / Quirk:** Sharing the virtual group lookup after a slot remap.
- **Observed behavior:** ARMCC 4.1 specializes the default group lookup and jumps back into it from the remapping path.
- **C++ idiom / workaround:** Use explicit side branches, narrow the remapped position to a byte, and place a scheduling barrier before joining the lookup.
- **Verified on:** The two conditional method loads and indirect call match at `0xde470–0xde480`. The preceding guard still uses different registers.

- **Pattern / Quirk:** Scheduling a computed dividend before an imported divide.
- **Observed behavior:** ARMCC 4.1 moves the divisor into its argument register early when the dividend is a nested call argument.
- **C++ idiom / workaround:** Store the dividend in a local and place a scheduling barrier before the divide call.
- **Verified on:** The base-damage routine matches through `0x7ffa0` and from `0x7ffa4` through both literal words. Only the multiply operand order at `0x7ffa0` still differs.

- **Pattern / Quirk:** Reusing a stored depth value as a call argument.
- **Observed behavior:** ARMCC 4.1 repeats the increment or decrement when the store and the call spell it as separate expressions.
- **C++ idiom / workaround:** Compute the updated depth once and use that local for both the store and the call. Stage the counter address before reading the depth.
- **Verified on:** The duplicate arithmetic disappears in `sub_080248`. The queued-move call and cleanup ranges at `0x8028c–0x802ac` and `0x802f0–0x8031c` match.

- **Pattern / Quirk:** Physical case order with a shared zero-category body.
- **Observed behavior:** ARMCC 4.1 places the case bodies in source order when case 4 falls through to the shared body for cases 1 and 5.
- **C++ idiom / workaround:** Put that conditional case first, followed by the shared case labels and the remaining cases in CRO address order.
- **Verified on:** All seven ELF switch relocations in `sub_08031c` match the original loader destinations, and the dispatcher window matches `0x80330–0x803d0`.

- **Pattern / Quirk:** Advancing a byte-sized cursor across a loop edge.
- **Observed behavior:** ARMCC 4.1 narrows an unsigned word cursor into a separate register for the loop comparison and store.
- **C++ idiom / workaround:** Capture the increment in an unsigned-byte local and use the same value for the cursor store and loop test.
- **Verified on:** The three instructions at `0x8085c–0x80868` match, completing all 276 bytes of `sub_080764`.

- **Pattern / Quirk:** Re-extending an amount after a call for a variadic argument.
- **Observed behavior:** ARMCC 4.1 keeps a narrowed amount in a saved register when both calls use the same local.
- **C++ idiom / workaround:** Narrow the amount at the first call, then narrow it again after a scheduling barrier for the variadic call.
- **Verified on:** The second `uxth` at `0x8096c` matches, completing the range at `0x80968–0x80974` in `sub_080928`.

- **Pattern / Quirk:** Saved registers for four slot reads after a pending-selection loop.
- **Observed behavior:** ARMCC keeps the slot array in `r5`. Either scheduling barrier alone leaves that choice unchanged.
- **C++ idiom / workaround:** Put barriers after computing the pending flags pointer and after loading the battle mode into a local.
- **Verified on:** `sub_081294` uses `r8` for the slot array, matching the call and read ranges at `0x81344–0x81374` and `0x81378–0x81384`.

- **Pattern / Quirk:** Keeping the group index across a record-count call.
- **Observed behavior:** ARMCC 4.1 keeps the preceding group lookup result in `r9` when testing the record-count call directly.
- **C++ idiom / workaround:** Save the record count to a local and put a scheduling barrier before the condition that updates the group flag.
- **Verified on:** The group index uses `r6` in `sub_08140c`, matching the lookup range at `0x81450–0x81460`.

- **Pattern / Quirk:** Staging a report status after roster accumulation.
- **Observed behavior:** ARMCC's allocation for the earlier row totals changes when the report-status test uses a scheduling barrier.
- **C++ idiom / workaround:** Save the report-status return to a local and add the barrier before testing it.
- **Verified on:** The total loads and index advance in `sub_081710` match at `0x81958–0x81964`.

- **Pattern / Quirk:** Preserving an ordinal store across successive target lookups.
- **Observed behavior:** ARMCC moves the following ordinal's immediate setup before the second result store.
- **C++ idiom / workaround:** Capture the first two results explicitly and put a scheduling barrier after each output store.
- **Verified on:** The second call and store in `sub_0820b8` match at `0x82204–0x8220c`.

- **Pattern / Quirk:** Addressing a seen flag after reading it.
- **Observed behavior:** ARMCC folds the offset into a writeback load when the read and write share an indexed reference.
- **C++ idiom / workaround:** Name the group row pointer, load the indexed flag, and put a scheduling barrier before the test and store.
- **Verified on:** The row offset and indexed flag store in `sub_082538` match at `0x825dc–0x825ec`.

- **Pattern / Quirk:** Returning a Boolean from a packed command field.
- **Observed behavior:** ARMCC predicates the comparison that follows a word mask. Comparing the narrowed field gives the test its own branch.
- **C++ idiom / workaround:** Narrow the shifted byte, mask the six command bits, and compare with the decoded command value.
- **Verified on:** The conditional result and return in `sub_082d30` match at `0x82d48–0x82d58`. The preceding field extraction still differs.

- **Pattern / Quirk:** Reloading the battle pointer for either preflight record ID.
- **Observed behavior:** ARMCC reuses the pointer from the roster check and moves the first case branch one instruction earlier.
- **C++ idiom / workaround:** Read the member through a volatile pointer reference so both cases reload the pointer before joining the record call.
- **Verified on:** The preflight choice and call in `sub_0830f4` match at `0x83178–0x83180` and `0x83188–0x83194`.

- **Pattern / Quirk:** Inlining the same removal loop after two eligibility tests.
- **Observed behavior:** A combined OR guard merges both removals into one loop. Testing inactivity first and continuing after removal keeps the two original loops.
- **C++ idiom / workaround:** Call the shared inline removal helper separately for an inactive target and for a target without a slot.
- **Verified on:** The inactive-target shift at `0x842b0–0x842cc` and the final stores and cursor update at `0x84344–0x84374` in `sub_084230` match.

- **Pattern / Quirk:** Ordering the unwinding path and the empty-queue assertion.
- **Observed behavior:** An early empty-queue return places the assertion before the unwind code.
- **C++ idiom / workaround:** Guard the unwind with the nonempty check and place the assertion after that block.
- **Verified on:** The branch at `0x861d4` targets `0x8624c` and all 152 instruction bytes in `sub_0861c4` match.

- **Pattern / Quirk:** Preserving the register for the event queue table.
- **Observed behavior:** ARMCC uses `r6` for the table with ordinary field accesses and `r5` when the queue is accessed through a volatile reference.
- **C++ idiom / workaround:** Use the volatile reference for the original queue reads and writes, preserving their order.
- **Verified on:** The table scan ranges at `0x85958–0x85978`, `0x85ab4–0x85ad4`, and `0x86288–0x862a8` match.

- **Pattern / Quirk:** Ordering the queue argument stores before clearing auxiliary fields.
- **Observed behavior:** ARMCC sets up the auxiliary clears early and uses different registers for the key and value addresses.
- **C++ idiom / workaround:** Add scheduling barriers after storing the value and before storing the format byte.
- **Verified on:** The format-zero key and value address calculations and stores match at `0x859b4–0x859c4`.

- **Pattern / Quirk:** Address reuse in the queued-move lookup.
- **Observed behavior:** Caching the record pointer and combining the two tests keeps the pointer in a saved register and changes the address calculation before the predicate call.
- **C++ idiom / workaround:** Skip rejected records with an early `continue` and index the array at each use.
- **Verified on:** `sub_085eac` matches the replacement check at `0x85ecc–0x85eec` and the return and scan advance at `0x85f08–0x85f2c`.

- **Pattern / Quirk:** Ordering conditional byte stores in the repeat event.
- **Observed behavior:** ARMCC writes the event value before the repeat count when both fields are assigned in the override branch.
- **C++ idiom / workaround:** Add a scheduling barrier between the two assignments to preserve their order.
- **Verified on:** The conditional repeat-count store at `0x86170` extends the matching range to `0x86174`.

- **Pattern / Quirk:** Ordering the invalid-slot assertion and the counter update.
- **Observed behavior:** Testing the valid slot first emits the update before the assertion and reverses the bounds branch.
- **C++ idiom / workaround:** Test the invalid slot first and increment the counter in the `else` block.
- **Verified on:** `sub_086494` matches the branch, assertion, and counter update at `0x86604–0x8663c`.

- **Pattern / Quirk:** Reloading the primary type before copying it to the secondary output.
- **Observed behavior:** Ordinary byte outputs let ARMCC reuse the primary value in `r0` and compare the secondary in `r1`.
- **C++ idiom / workaround:** Use volatile output bytes so the compiler emits the original conditional reload of the primary.
- **Verified on:** The comparisons, conditional copy, and return at `0x5d6ac–0x5d6c4` match.

- **Pattern / Quirk:** Reloading a fixed opcode between variadic serializer calls.
- **Observed behavior:** Volatile byte casts alone let ARMCC retain the opcode in `r5`, which adds `r7` and `r8` to the frame save.
- **C++ idiom / workaround:** Qualify the fixed opcode parameter itself as volatile and retain the byte reads.
- **Verified on:** `sub_08671c` matches the frame save at `0x8671c–0x86728` and the write loop and return at `0x86738–0x86788`.

- **Pattern / Quirk:** Scheduling the buffer address before the halfword shift.
- **Observed behavior:** ARMCC shifts the value before adding eight to the buffer base when both operations are in the same scheduling region.
- **C++ idiom / workaround:** Read the cursor and form the byte-array pointer before a scheduling barrier, then write the high byte.
- **Verified on:** The cursor load, buffer address, shift, and cursor update match at `0x63824–0x63838`.

- **Pattern / Quirk:** Folding the message capacity shift into a comparison.
- **Observed behavior:** Computing the capacity first emits a separate shift before setting up the width arguments.
- **C++ idiom / workaround:** Compute the minimum bit count first and put the byte-count shift directly in the signed comparison.
- **Verified on:** The three-field packer matches the stack loads, addition, and shifted compare at `0x63580–0x63594`.

- **Pattern / Quirk:** Ordering the address operands of indexed byte stores.
- **Observed behavior:** Array indexing uses the byte-buffer address as the first store operand. The reference puts the cursor first.
- **C++ idiom / workaround:** Add the cursor to the buffer's `uintptr_t` address before casting back to a byte pointer.
- **Verified on:** All three stores in `sub_063504` match at `0x63544`, `0x63558`, and `0x63568`. In `sub_085f38`, a scheduling barrier before the count store also keeps the append address in the expected register at `0x85f8c–0x85f9c`.

- **Pattern / Quirk:** Sharing the success and failure returns of a phase check.
- **Observed behavior:** An early return for phase zero puts a separate return before the readiness call and shifts the branch targets.
- **C++ idiom / workaround:** Select the phase comparison or readiness call in one conditional expression, then return through the shared success or failure block.
- **Verified on:** All 88 instruction bytes of `sub_08e718` match, followed by the original two literal words.

- **Pattern / Quirk:** Ordering the two move-PP byte loads before subtraction.
- **Observed behavior:** ARMCC loads maximum PP first and swaps the subtraction operands' registers when the reads share a scheduling region.
- **C++ idiom / workaround:** Capture remaining PP before a scheduling barrier, then subtract it from maximum PP.
- **Verified on:** The two loads, subtraction, byte mask, and return match at `0x7980c–0x79820`.

- **Pattern / Quirk:** Keeping PP field offsets on indexed byte accesses.
- **Observed behavior:** Taking the move-slot address makes ARMCC add `0x1fc` to the indexed owner, then use small offsets for the PP and mode bytes.
- **C++ idiom / workaround:** Index the owner by the slot stride and derive the field offsets from the layout with `offsetof`.
- **Verified on:** All 56 bytes of `sub_0286dc` match without a separate slot-base addition.

- **Pattern / Quirk:** Copying move PP slots with alternating alignment.
- **Observed behavior:** Two-byte-aligned aggregate assignment emits three word copies and a halfword copy. Explicit field assignments change scheduling and address selection.
- **C++ idiom / workaround:** Assign the two-byte-aligned pairs and use the `__aeabi_memcpy4` veneer for the word-aligned pairs.
- **Verified on:** 80 bytes at `0x2895c–0x289dc` match. ARMCC assigns the slot bases to `r7` and `r6`, in reverse order from the reference.

- **Pattern / Quirk:** Masking a virtual group lookup index before reading the method table.
- **Observed behavior:** With a barrier after the byte mask alone, ARMCC schedules its push between the mask and method lookup.
- **C++ idiom / workaround:** A scheduling barrier before computing the mask keeps the virtual dispatch together.
- **Verified on:** The 16 bytes at `0x7b7f8–0x7b808` match, with the method table pointer in `r2`.

- **Pattern / Quirk:** Loading a large byte field before a four-argument tail call.
- **Observed behavior:** ARMCC can load mode directly into the outgoing argument register and use a shorter frame when all reads share one scheduling region.
- **C++ idiom / workaround:** Read mode and the settings pointer before a scheduling barrier, then forward the formation byte and the original slot and side.
- **Verified on:** All 40 bytes of `sub_08f0c4` match, including the save pair and tail branch to `0x5d8cc`.

- **Pattern / Quirk:** Scheduling a loop index increment before a conditional count.
- **Observed behavior:** ARMCC can compare and increment the count before advancing the loop index.
- **C++ idiom / workaround:** Advance the index, use a scheduling barrier, then update the count.
- **Verified on:** The four instructions at `0x5d848–0x5d858` match in `sub_05d7b4`.

- **Pattern / Quirk:** Clamping a threshold before saving it across an RNG call.
- **Observed behavior:** ARMCC can move the result to the saved register before the conditional move that clamps it.
- **C++ idiom / workaround:** Clamp the local result before a scheduling barrier, then assign the threshold used after the RNG call.
- **Verified on:** The clamp, saved result, RNG call, and return match at `0x2b100–0x2b130`.

- **Pattern / Quirk:** Preserving the index register in a packed flag scan.
- **Observed behavior:** ARMCC can use the first argument register for the loop index and fold the byte shift into the indexed load.
- **C++ idiom / workaround:** Initialize the index before staging the flag base, then separate the byte-index calculation and mask generation with scheduling barriers.
- **Verified on:** The contiguous loop and return at `0x915fc–0x91648` match. The setup instructions match when placed at their original offsets.

- **Pattern / Quirk:** Preserving paired tick loads and stores through timer arithmetic.
- **Observed behavior:** ARMCC can split ordinary 64-bit timer fields into word accesses and keep more temporary registers live.
- **C++ idiom / workaround:** Use volatile tick fields and barriers after computing the elapsed value and saving the accumulation.
- **Verified on:** The tick arithmetic and pause flag writes match at `0x7a850–0x7a894` and `0x7a8a0–0x7a8b4`. The intervening clear uses a different register pair.

- **Pattern / Quirk:** Preserving the stores of a two-word packed action.
- **Observed behavior:** ARMCC coalesces ordinary stores into an STM and removes clears when it can see that the input bits are already zero.
- **C++ idiom / workaround:** Pass the partially packed header into the store continuation and write both output words through a volatile pointer.
- **Verified on:** Both clears and both stores match at `0x7a914–0x7a924`.

- **Pattern / Quirk:** Preserving the table register through a paired halfword scan.
- **Observed behavior:** Loading the table inside the scan lets ARMCC swap the table and pair-pointer registers.
- **C++ idiom / workaround:** Stage the species and loader-bound table ahead of the scan with the table in the fourth argument.
- **Verified on:** The loads and scan match at `0x7a930–0x7a978`. The frame save and restore still differ.

- **Pattern / Quirk:** Saving the sixth argument before a pair of participant checks.
- **Observed behavior:** ARMCC can save the participant in `r4` and the stack argument in `r5`, reversing the original allocation.
- **C++ idiom / workaround:** Capture the stack argument before a scheduling barrier and perform the two checks after it.
- **Verified on:** The frame and first test at `0x7a9e8–0x7aa04` and the second test at `0x7aa08–0x7aa18` match.

- **Pattern / Quirk:** Ordering reads in a byte counter with conditional increments.
- **Observed behavior:** ARMCC can load the bonus flags before the base count.
- **C++ idiom / workaround:** Stage the base count before a scheduling barrier and keep the updated count byte-sized.
- **Verified on:** All 52 bytes of `sub_08f808` match, including both conditional byte masks before the clamp.

- **Pattern / Quirk:** Retaining the selection sentinel across a slot fill.
- **Observed behavior:** ARMCC rematerializes the byte constant after the fill call and drops the saved sentinel register.
- **C++ idiom / workaround:** Receive the prepared sentinel as an argument and stage the flag and word stores separately.
- **Verified on:** The slot address, fill call, field stores, and return match in `sub_078664`. The two sentinel setup instructions still differ.

- **Pattern / Quirk:** Keeping a bit test folded into the shift operand during a bitmap scan.
- **Observed behavior:** Reusing a named mask for both the test and writeback emits a separate shift and requires more saved registers.
- **C++ idiom / workaround:** Express the mask at each use and place a scheduling barrier before the writeback.
- **Verified on:** The bit-loop edge at `0x786ec–0x786f8` matches. The original bitmap registers still differ.

- **Pattern / Quirk:** A volatile signed-byte completion read preserves sign extension in a zero test.
- **C++ idiom / workaround:** Read the completion field through a volatile signed char lvalue before testing it for zero.
- **Verified on:** The normal field read in `sub_005ef8` emitted `ldrb`. The volatile signed-byte read and scheduling barrier emit the `ldrsb` and comparison at `0x6018–0x6020`. The surrounding reload and branch scheduling still differ.

- **Pattern / Quirk:** Widening a six-bit index to an unsigned 64-bit value before the range check can preserve a carry-chain comparison.
- **C++ idiom / workaround:** Widen the masked index to unsigned long long before comparing the range.
- **Verified on:** In the Battle setters at `0x41348` and `0x41450`, ARMCC emits the original `subs` and `sbcs` for the comparison against eight. The 32-bit probe used `cmp`.

- **Pattern / Quirk:** A template Boolean can specialize an inlined event loop when a Boolean argument still produces a runtime test.
- **C++ idiom / workaround:** Use a Boolean template parameter for the inlined event loop specialization.
- **Verified on:** The `sub_0874f4` probe dropped the extra `fp` save and reduced its stack allocation from 12 bytes to the original 8 bytes after specializing the result check.

- **Pattern / Quirk:** Selecting between two byte offsets before a load can introduce a literal when one offset cannot be encoded as an ARM immediate.
- **C++ idiom / workaround:** Choose the byte offset in a conditional expression before doing the common load.
- **Verified on:** In the `sub_087890` tail, selecting `0x19` or `0x1b6` emitted a pool word for `0x1b6`. Selecting between the byte reads emitted two predicated loads with immediate offsets.

- **Pattern / Quirk:** The source order of switch cases can determine the order of their emitted bodies.
- **C++ idiom / workaround:** Order the C++ case bodies to match their observed instruction layout.
- **Verified on:** In `sub_07f970`, placing the shared 6/7 case after the five stored-stat cases gives the loader destinations at `0x7f9d8–0x7f9f4` their original offsets.

- **Pattern / Quirk:** Keeping a pointer to a state field live across calls can preserve the original saved-register frame.
- **C++ idiom / workaround:** Retain a local pointer to the state field for reads and writes across calls.
- **Verified on:** In `sub_07fa48`, retaining the source binding for its later reload emits the original nine-register save and 12-byte stack allocation. Direct field access saved eight registers and allocated 16 bytes.

- **Pattern / Quirk:** Narrowing a positive counter before a slot read.
- **Observed behavior:** Moving the byte narrowing before the slot read puts the dispatch index in `r6` and the target in `r7`. The subtraction uses `r0` and the mask writes `r6`.
- **C++ idiom / workaround:** Narrow the positive counter to a byte before the slot accessor call.
- **Verified on:** `battle_compute_scene_record_counter` supplies the dispatch and counter windows at `0xae678–0xae6a0`, `0xae6e4–0xae6f4`, and `0xae750–0xae760`.

- **Pattern / Quirk:** Default effect initialized before a sparse switch.
- **Observed behavior:** Initializing the result to −1 before the switch and assigning it in cases removes the separate default block after the last case. Direct case returns retain that block.
- **C++ idiom / workaround:** Initialize the result to -1 before the switch and assign it within the cases.
- **Verified on:** ARMCC emits the default assignment used at `0xaec94` and the final case fallthrough into the parameter read at `0xaecf8–0xaed14`.

- **Pattern / Quirk:** Null-check ordering in a shared tail-call path.
- **Observed behavior:** Writing the null error case first leaves the successful refresh call immediately before the shared tail call. A non-null-first branch puts the error call next to the tail instead.
- **C++ idiom / workaround:** Put the null error case first, then the successful refresh, followed by the shared tail call.
- **Verified on:** `battle_refresh_scene_choice` supplies `0xaee1c–0xaee4c`, including both NOPs and the backward branch in the null path.

- **Pattern / Quirk:** Passing the newly constructed choice-load object directly into initialization.
- **Observed behavior:** Reloading the stored member gives ARMCC an extra saved pointer register and a 64-byte frame. Passing the local constructor result leaves the seven-register save and 60-byte frame.
- **C++ idiom / workaround:** Pass the constructor result local directly to initialization; use a scheduling barrier after default archive work fields when targeting the paired store.
- **Verified on:** `battle_initialize_scene_choice` emits the original frame at `0xaee4c–0xaee58` and the initialization call arrangement at `0xaf07c–0xaf08c`. A scheduling barrier after the default archive work fields also emits their paired store.

- **Pattern / Quirk:** Addressing choice-release state through a nested member.
- **Observed behavior:** Retaining a reference to the state at offset 0x43c emits the original two-register frame and repeated active-owner loads. Using independent controller fields retains a second object register.
- **C++ idiom / workaround:** Retain a named reference to the nested state object for subsequent active-owner loads.
- **Verified on:** `battle_release_scene_choice` matches the complete 64-byte routine at `0xaf1d0–0xaf210`.

- **Pattern / Quirk:** Staging the readiness check as a conjunction.
- **Observed behavior:** Testing the bag pointer and its state together before checking the summary pointer gives separate zero and ready exits with the original order of branches. Nesting the bag-state check inside the non-null case changes the branch layout.
- **C++ idiom / workaround:** Test the bag pointer and bag state in one short-circuit conjunction before testing the summary pointer.
- **Verified on:** `battle_get_scene_choice_action_state` matches all 92 bytes at `0x61e78–0x61ed4`.

- **Pattern / Quirk:** Retaining the address of a volatile local resource array.
- **Observed behavior:** Staging the pointer before the resource copies emits the unconditional stack-address move. Reading the array directly postpones that move until the first resource test.
- **C++ idiom / workaround:** Stage the local array address in a pointer before the resource copies.
- **Verified on:** `battle_teardown_choice_scene` supplies the address setup at `0xaf750` and the resource poll through `0xaf7d8`.

- **Pattern / Quirk:** Keeping a reference to the choice-load pointer through initialization calls.
- **Observed behavior:** Staging the load pointer as a named member reference and retaining the request's nested parameter address puts the saved load-slot pointer in the original register.
- **C++ idiom / workaround:** Use a named reference to the load-pointer member and retain the nested request parameter address.
- **Verified on:** `battle_start_scene_choice` provides the original dereferences at `0xaf9c4`, `0xafa60`, `0xafa9c`, and `0xafab8`.

- **Pattern / Quirk:** Initializing the result from its tested input can preserve a conditional default assignment across a table lookup.
- **Observed behavior:** Assigning the default only when the kind differs from 1 emits the original conditional move and shared return. An unconditional default initializer emits an unconditional move.
- **C++ idiom / workaround:** Initialize the result from the tested kind and assign the default only on the kind != 1 path.
- **Verified on:** `battle_read_scene_choice_outcome` matches the complete 316-byte body and loader literal at `0xafdec–0xaff28`.

- **Pattern / Quirk:** Staging the display argument before a scheduling barrier can restore a virtual tail call’s original argument and method registers.
- **Observed behavior:** ARMCC moves the display word before loading the vtable, allowing both vtable loads to use the original method register.
- **C++ idiom / workaround:** Capture the display word in a local, call __schedule_barrier(), then make the virtual call.
- **Verified on:** `battle_draw_scene_choice` matches the full 196-byte routine at `0xb07bc–0xb0880`.

- **Pattern / Quirk:** Retaining a local shutdown phase after a conditional resource-manager call preserves the direct transition to the shared state store.
- **Observed behavior:** Assigning both the phase field and the local phase on successful completion restores the branch to the shared phase-3 store. Reloading the phase unconditionally introduces another comparison.
- **C++ idiom / workaround:** Assign both the phase field and the local phase after successful completion.
- **Verified on:** `battle_end_choice_scene_managers` matches all 224 bytes at `0xb1f30–0xb2010`.

- **Pattern / Quirk:** Constant-size `memset` of a packed 24-byte flag array emits six separate unaligned word stores.
- **Observed behavior:** ARMCC places the final flag store between the next call’s argument setup and the call. A source loop of six word stores emits a separate loop instead.
- **C++ idiom / workaround:** Use memset on the packed flag array with a constant length of 24.
- **Verified on:** `battle_rotate_target_queue_history` matches all 128 bytes at `0xb3318–0xb3398`.

- **Pattern / Quirk:** Stage both swapped slot IDs in separate locals before resolving the nested reverse-index reference.
- **Observed behavior:** With the slot ID as the first inline helper argument, ARMCC retains the original byte-load and reverse-index registers.
- **C++ idiom / workaround:** Create separate local slot IDs, then call the inline reverse-index accessor with the slot ID as its first argument.
- **Verified on:** `battle_swap_mapped_roster_slots` matches all 152 instruction bytes at `0xb3d40–0xb3dd8`.

- **Pattern / Quirk:** Form the roster record address as an integer offset plus the base converted to `uintptr_t`.
- **Observed behavior:** ARMCC preserves the source operand order of the integer addition, while pointer addition exchanges the two registers.
- **C++ idiom / workaround:** Add the byte offset to the integer representation of the base in that operand order, then cast the result to the record pointer.
- **Verified on:** `battle_activate_mapped_roster_slot` matches all 100 bytes at `0xb4044–0xb40a8`.

- **Pattern / Quirk:** Stage command fields through a volatile typed pointer when consecutive returned-value and constant byte stores are scheduled differently.
- **Observed behavior:** ARMCC retains the returned group in the original result register and emits the original constant mode store, with their preceding instruction order still differing.
- **C++ idiom / workaround:** Write the returned group and constant mode using a volatile typed field pointer.
- **Verified on:** `battle_queue_participant_recovery_commands` supplies the message setup at `0xb448c–0xb44bc`.

- **Pattern / Quirk:** Place the ready-round body before the delayed-round payload update in the C++ conditional.
- **Observed behavior:** ARMCC retains the original signed branch to the delayed path and combines the recipient sentinel and equality checks.
- **C++ idiom / workaround:** Order the conditional so that the ready-round body appears first and the delayed payload update is the alternate path.
- **Verified on:** `battle_dispatch_deferred_move` supplies 96 instruction bytes at `0xb47a4–0xb4804`.

- **Pattern / Quirk:** Scope the temporary packed target word to the immediate copy before subsequent message calls.
- **Observed behavior:** An eight-byte local produces paired LDRD/STRD instructions, and ending its scope enables the final tail call.
- **C++ idiom / workaround:** Use an eight-byte local for the packed copy in a scope ending before later message calls.
- **Verified on:** `battle_queue_targeted_mode_event` and `battle_queue_targeted_item_event` emit the original doubleword copies at `0xb4ddc` and `0xb52a8`.

- **Pattern / Quirk:** Keep the rounding half in a named float accumulator and assign the positive or negative adjustment.
- **Observed behavior:** ARMCC retains the original half and fixed-point VFP registers for the subtraction and truncation. The positive addition operand order still differs.
- **C++ idiom / workaround:** Declare a float accumulator holding the rounding half, then assign the chosen positive or negative adjustment.
- **Verified on:** `battle_scale_repeated_move_command` supplies 36 bytes at `0xb5814–0xb5838`.

- **Pattern / Quirk:** Stage the entry pointer and the selected slot before the first command-reader call in a shared inline item-result helper.
- **Observed behavior:** ARMCC uses the original saved entry and slot registers for both specialized action-result guards.
- **C++ idiom / workaround:** Capture the entry and selected slot in named locals before the first command read.
- **Verified on:** `battle_report_item_result_two` and `battle_report_item_result_three` each supply their original 44-byte entry and guard.

- **Pattern / Quirk:** Stage the positive rounding half before selecting between the zero and nonzero percentage paths.
- **Observed behavior:** ARMCC loads both float literals into the original VFP registers and emits the same conditional zero path and conversion. The preceding percent-test instructions still differ.
- **C++ idiom / workaround:** Stage the positive rounding half in a named float local before the conditional percent logic.
- **Verified on:** Both complementary item handlers supply 64-byte rounding and division windows at `0xb6330` and `0xb6704`.

- **Pattern / Quirk:** Stage only the owner pointer before the first command-reader call.
- **Observed behavior:** ARMCC assigns the owner and entry to the original saved registers while retaining the original slot and payload registers. Staging all three arguments changes the payload and slot registers.
- **C++ idiom / workaround:** Capture the owner in a named local and use a scheduling barrier before the first command read; leave the other inputs unstaged.
- **Verified on:** `battle_queue_sixteenth_hp_recovery` supplies 112 bytes at `0xb7d78–0xb7de8`.

- **Pattern / Quirk:** Stage saved inputs after a fourth-argument field guard.
- **Observed behavior:** Splitting the field guard from the command-reader check and staging the incoming arguments after a scheduling barrier preserves the original conditional branch before the saved-register moves.
- **C++ idiom / workaround:** Split the fourth-argument field guard from the command-reader check, then stage incoming arguments after a scheduling barrier.
- **Verified on:** `battle_queue_guarded_slot_signal_and_notice` and `battle_queue_guarded_targeted_value_item` supply 124 and 100 bytes at `0xb8f00` and `0xb94c0`.

- **Pattern / Quirk:** Two-term wildcard predicate in a longer comparison chain.
- **Observed behavior:** The three-term condition emits an early branch and an unconditional comparison, while the two-term predicate alone emits a predicated `cmpne`.
- **C++ idiom / workaround:** Factor the two wildcard tests into an inline Boolean predicate and compile the same predicate as a standalone function for the matching conditional comparison window.
- **Verified on:** `battle_concrete_source_types` and `battle_source_types_are_concrete`; the standalone comparison at section offset `0x4` supplies the original instruction at `0xbf400`.

- **Pattern / Quirk:** End a temporary's lifetime before preparing an outgoing stack argument.
- **C++ idiom / workaround:** Declare the copied packed selection in the outer scope, initialize it from an inner-scope temporary, and place a scheduling barrier after the inner scope.
- **Verified on:** Field selections four and five at `0xd4340` and `0xd2db0` emit the original 20-byte frame instead of 28 bytes, with the outgoing argument reusing the retired temporary's stack slot. The copy and argument setup require reordered placements.

- **Pattern / Quirk:** Scalar copies into a three-word transform field.
- **Observed behavior:** Volatile source reads used `r2` for the first two words. Volatile destination writes with ordinary source reads used `r3`, matching the original stores.
- **C++ idiom / workaround:** Bind the destination vector to a volatile pointer and assign its three unsigned words in order.
- **Verified on:** All six 40-byte setters at `0xdcbcc`, `0xdcc7c`, `0xdcd24`, `0xdcd80`, `0xdce58`, and `0xdce98`.

- **Pattern / Quirk:** Nested switch with several equivalent case bodies.
- **Observed behavior:** Grouped case labels for time zones 0, 1, 3 and 4 compile to comparisons, while separate cases calling the same forced-inline helper emit a five-entry jump table.
- **C++ idiom / workaround:** Write each explicit case with its own call to the common inline helper, and preserve the separate ELF switch symbol for each table.
- **Verified on:** `sub_074fc0`, with independently based dispatch tables at `0x74ff0` and `0x750c4`; all 13 relocated case targets and both dispatch windows match.

- **Pattern / Quirk:** An incoming floating-point parameter kept live across many calls.
- **Observed behavior:** Reading the parameter directly keeps it in a saved VFP register. Reading it through a volatile pointer to its parameter home makes ARMCC save the incoming argument registers and d0.
- **C++ idiom / workaround:** Bind a `const volatile float *` to the parameter and dereference it at the later uses.
- **Verified on:** `sub_07647c`; the compiled integer register push and incoming d0 save match, while stack layout and subsequent register allocation still differ.

- **Pattern / Quirk:** An explicit no-op case in a sparse switch.
- **Observed behavior:** Omitting mode 1 because it has the same result as the default removes its comparison, even though all active cases retain their behavior.
- **C++ idiom / workaround:** Keep the no-op case explicit with its own return when the original dispatcher tests it.
- **Verified on:** `sub_079558`; restoring case 1 reproduces all 172 instruction bytes.

- **Pattern / Quirk:** Two animation ID checks with similar arithmetic results.
- **Observed behavior:** Combining the cases introduces another ID comparison and different addressing; separate checks preserve the original conditional shift/add and fallback literal.
- **C++ idiom / workaround:** Keep each exact-ID condition and its own bound check and calculation.
- **Verified on:** `sub_07b254`, with the two ID paths and their fallback literals at `0x7b254–0x7b2bc` and `0x7b358–0x7b360`.

- **Pattern / Quirk:** Default case with the same result as an invalid case outcome.
- **Observed behavior:** A sentinel initialized before the switch inserts an instruction between the bounds comparison and PC load.
- **C++ idiom / workaround:** Perform the clear and continue directly inside the default case to eliminate the sentinel write from the dispatch sequence.
- **Verified on:** `sub_07af34`, which now supplies the 44-byte switch window at `0x7b014–0x7b040` and all eight case relocations.

- **Pattern / Quirk:** Ordering the conditional loads of two external table pointers.
- **Observed behavior:** A `side ? second : first` expression emits the NE load first.
- **C++ idiom / workaround:** Use `!side ? first : second` to select the same tables and emit EQ before NE.
- **Verified on:** `sub_087e50`, with the conditional loads at `0x87ecc–0x87ed0` and `0x87f50–0x87f54`.

- **Pattern / Quirk:** Paired halfword search with an odd-length table.
- **Observed behavior:** The unroll pragma placed the success return before the loop advance, changing the branch layout.
- **C++ idiom / workaround:** Test entry zero, then use a do-while loop that compares the next two entries with short-circuit OR.
- **Verified on:** `sub_088940`, with all 124 bytes including the loader-bound table word matching.

- **Pattern / Quirk:** Sharing phase updates across a multi-case state machine.
- **Observed behavior:** Returning directly from each successful case produced separate stores and epilogues.
- **C++ idiom / workaround:** Assign a local next phase and break from each advancing case to one final phase store and return.
- **Verified on:** `0x8a2f0`, `0x8a8c4`, and `0x8b0ac`, preserving their compiler switch relocations and shared completion paths.

- **Pattern / Quirk:** Contiguous three-word resource argument assignment.
- **Observed behavior:** Three independent field stores emitted a two-word store and a separate clear.
- **C++ idiom / workaround:** Initialize a three-word aggregate and assign it to the contiguous record fields.
- **Verified on:** `sub_08b5d0`, which emits the original `stm ip, {r2, r3, r6}` at `0x8b5f0`.

- **Pattern / Quirk:** Paired byte-selector search with a shared field store.
- **Observed behavior:** Per-match returns duplicate the store and epilogue, and a typed first-entry pointer introduces a writeback load.
- **C++ idiom / workaround:** Read both selector offsets from the byte pointer to the pair base, assign the matching typed pointer, and break to one shared guarded store using a byte-valued parameter.
- **Verified on:** `sub_08f1f8`, matching all 104 instruction bytes.

- **Pattern / Quirk:** Shared zero-result exit after sparse animation phases.
- **Observed behavior:** Returning zero directly from each advancing case emitted duplicate zero-result epilogues.
- **C++ idiom / workaround:** Break from the advancing cases and the default to one final zero return; preserve positive returns inside their cases.
- **Verified on:** `sub_08f494`, producing its complete 536-byte body with the shared phase-one and phase-two branches.

- **Pattern / Quirk:** Addressing the notification header after its method-table word.
- **Observed behavior:** Direct member stores selected a record-base register with different halfword offsets.
- **C++ idiom / workaround:** Take the byte pointer to the four-byte header displacement, use field accesses relative to it, and place a scheduling barrier before the length check.
- **Verified on:** `sub_091d04`, matching the complete header stores and copy tail at `0x91d3c–0x91d60`.

- **Pattern / Quirk:** Identity-valued switch with an assertion default.
- **Observed behavior:** An arithmetic identity can eliminate the separate case bodies and their loader jump table.
- **C++ idiom / workaround:** Assign the explicit mode value in each case, issue `__schedule_barrier()`, and break to the shared continuation.
- **Verified on:** `sub_09296c`, with all five ELF case destinations and their common continuation represented at `0x929fc–0x92a54`.

- **Pattern / Quirk:** Signed byte argument to an indirect model method.
- **Observed behavior:** Reading the byte as unsigned and casting at the call emitted a separate sign extension, and argument evaluation used different method-table registers.
- **C++ idiom / workaround:** Read directly into a signed byte through the reader's unsigned byte pointer, capture the method pointer, and place a scheduling barrier before the call.
- **Verified on:** `sub_093d24`, matching all 156 instruction bytes.

- **Pattern / Quirk:** Sequential multiplication of a read float by two angular constants.
- **Observed behavior:** The first literal was loaded before the input float, exchanging their VFP registers.
- **C++ idiom / workaround:** Capture the read float in a local and issue a scheduling barrier before the multiplication expression.
- **Verified on:** `sub_094b78`, matching all 60 bytes including both float constants.

- **Pattern / Quirk:** Paired-model movement request with two separately read target keys.
- **Observed behavior:** Independent locals placed the request at the stack base and moved the keys to the end of the frame.
- **C++ idiom / workaround:** Group the keys and movement request within one local structure matching their observed stack offsets.
- **Verified on:** `sub_0967b0`, producing matching reader argument offsets, the zeroed position, and additional dispatch instructions.

- **Pattern / Quirk:** Signed byte following two word-sized command arguments.
- **Observed behavior:** A separately declared signed-byte local increased the frame and moved the word arguments.
- **C++ idiom / workaround:** Reserve a word for the reader's one-byte output and access its signed low byte after the read.
- **Verified on:** `sub_097e2c`, restoring the 12-byte stack frame and enabling placement of all 164 instruction bytes.

- **Pattern / Quirk:** Angle normalization with integer comparisons of float representations.
- **Observed behavior:** Accessing float bytes through an address forced temporary stack stores and enlarged the local frame.
- **C++ idiom / workaround:** Use a local union with float, signed integer and unsigned integer members for the delta, keeping the original integer half-turn bound.
- **Verified on:** `sub_096910`, in combination with the grouped rotation scratch fields, restoring the 124-byte frame.

- **Pattern / Quirk:** Destructor loads a resource pointer before installing its primary and secondary method tables.
- **Observed behavior:** Testing the member after the method-table stores changed both the literal register and the member-load register.
- **C++ idiom / workaround:** Capture the resource member in a local before assigning both method-table pointers, then test and free that local.
- **Verified on:** `sub_099358`, recovering its 56-byte entry window and the method-table literal, with the full body placeable after independently placing its compiler-emitted move and NOP.

- **Pattern / Quirk:** A large scalar member offset follows a two-word state update.
- **Observed behavior:** An immediate offset passed through the generic field accessor was split into address additions, and the typed member alone scheduled its literal before the state stores.
- **C++ idiom / workaround:** Represent the large field as a typed member and put a scheduling barrier after updating the two-word state.
- **Verified on:** The complete 88-byte reset at `0x9a2a8–0x9a300`, including the original `0x14194` offset literal.

- **Pattern / Quirk:** Two consecutive incoming stack arguments consumed together in a multi-call dispatcher.
- **Observed behavior:** Separate scalar arguments and generic field accesses generated spills and saved intermediate field addresses.
- **C++ idiom / workaround:** Group the two stack words in a by-value structure and use typed owner fields.
- **Verified on:** `sub_09a104`, recovering its saved argument registers and the principal 152-byte dispatch window.

- **Pattern / Quirk:** A temporary resource-ID array is dead before a larger table copy.
- **Observed behavior:** Separate arrays enlarged the row configuration frame from 316 to 340 bytes and moved the saved archive pointer.
- **C++ idiom / workaround:** Use a POD scratch union containing the initial archive and resource IDs and the later table of row configurations.
- **Verified on:** `sub_09d3ac`, restoring the 316-byte frame and intermediate archive-pointer stack offset at 16.

- **Pattern / Quirk:** Aggregate-return selection passed as an outgoing pointer.
- **Observed behavior:** Two explicitly declared 64-bit locals enlarged the frame from 24 to 32 bytes.
- **C++ idiom / workaround:** Return the one-member 64-bit aggregate from the producer and pass the address of its member to the consumer.
- **Verified on:** `sub_0c7f44`, with the original 24-byte frame and temporary at stack offset zero, copied to offset 16 before the final call.

- **Pattern / Quirk:** Fixed-size word clearing during action-entry release.
- **Observed behavior:** Aggregate initialization or ordinary copying can group zero stores, whereas the original has fifteen separate word stores.
- **C++ idiom / workaround:** Clear the record through a volatile unsigned-word pointer with `#pragma unroll(15)` on the fixed-size loop.
- **Verified on:** `sub_0600d4` at `0x6013c–0x60178`, emitting all fifteen original stores.

- **Pattern / Quirk:** Incoming participant pointer used throughout a large stack-frame routine.
- **C++ idiom / workaround:** Use a volatile pointer parameter and access it through its address (`BattleParticipant *volatile *participant_slot = &participant`).
- **Verified on:** `sub_068328`, restoring the 1,792-byte frame and repeated argument loads from stack offset 1,796.

- **Pattern / Quirk:** Bounds test with a position vector and two trigonometric output parameters.
- **C++ idiom / workaround:** Group the output floats and position vector in a scratch aggregate in the original stack order.
- **Verified on:** `sub_072770` and `sub_072938`, restoring the position offsets at 8 and 40 and recovering matching virtual-call sequences.

- **Pattern / Quirk:** Repeated notification state dispatch with a shared inline cleanup loop.
- **C++ idiom / workaround:** Load the phase into a named scalar and apply `__schedule_barrier()` before switching on that scalar.
- **Verified on:** `sub_00cd2c` and `sub_00ca2c`, increasing their matching instruction windows from 24 to 100 and 40 to 112 bytes respectively.

- **Pattern / Quirk:** Frequently read owner pointers and participant slot bytes in a large event routine.
- **C++ idiom / workaround:** Declare the common pointer fields and participant slot as typed members, with explicit padding to the large flag byte.
- **Verified on:** `sub_014088`, restoring the 108-byte local frame from 132 bytes, the saved actor register and the flag update at `0x140a0–0x140b8`.

- **Pattern / Quirk:** Repeated end-turn target-list construction through a cursor and an output pointer.
- **C++ idiom / workaround:** Group cursor and pointer in one stack aggregate and pass an explicit pointer to the state phase byte to the inline collector.
- **Verified on:** `sub_01658c`, recovering the 12-byte frame, saved registers, and 424 additional matching instruction bytes from the first draft.

- **Pattern / Quirk:** A wraparound counter stores the incremented value and conditionally skips zero.
- **C++ idiom / workaround:** Use a typed counter member and preincrement the local value in both stores, then tail-call the continuation with the state and value.
- **Verified on:** `0x197a4–0x197b4`, producing the four original ARM instructions including the conditional move and store.

- **Pattern / Quirk:** A command dispatches seven stage setters and a variadic status message with nine byte fields.
- **C++ idiom / workaround:** Combine the availability checks into a short-circuit guard, capture the message arguments in wire order, and place a scheduling barrier before the variadic call.
- **Verified on:** `sub_01be88`, matching its complete 280-byte body, including the separate failure return and grouped stack stores.

- **Pattern / Quirk:** Five conditional halfword setters reload their operands for variadic notices.
- **C++ idiom / workaround:** Declare the command's halfwords as typed members and capture each value, slot and message pointer before a scheduling barrier.
- **Verified on:** `sub_01e87c`, matching the full 352-byte body without caching each field's address in a saved register.

- **Pattern / Quirk:** A single switch with dense low values and sparse high values can omit the last dense case from its jump table.
- **C++ idiom / workaround:** Handle the separating case first, then use an explicit range guard around the dense switch and a separate switch for sparse values.
- **Verified on:** `0x2c854`, where handling item 13 first and guarding values below 13 restores all nine table slots for items 2–10. The compiler destinations and CRO relocation records at `0x2c884–0x2c8a8` verify against the complete matching image.


- **Pattern / Quirk:** A leave-selection loop passes two stack scratch fields and reloads the current participant.
- **C++ idiom / workaround:** Group the halfword, byte, volatile participant pointer and halfword-result pointer in one scratch aggregate at offsets 0, 4, 8 and 12.
- **Verified on:** `sub_003488`, restoring the original 20-byte frame and improving the corresponding instruction windows.

- **Pattern / Quirk:** A command state machine polls a callee, returns one when ready and otherwise shares the zero-return epilogue.
- **C++ idiom / workaround:** Express the successful poll as an explicit `if (ready()) return 1;` and let each pending case reach the final `return 0;`.
- **Verified on:** `sub_009060`, `sub_0091f0`, `sub_00a5c4`, and `sub_00a6f0`, matching the original shared exits and complete instruction bodies.

- **Pattern / Quirk:** A signed fixed-point score converts its masked fractional field to double.
- **C++ idiom / workaround:** Keep the fractional field a signed `int` after masking and convert it to double, multiplying by the exact power-of-two fraction.
- **Verified on:** `sub_0093f0`, reproducing the conditional signed VFP conversion and floating-point arithmetic. The three double constants are checked as full eight-byte pool entries.

- **Pattern / Quirk:** Repeated nested field lookups around two external calls can hoist the intermediate pointer address into a saved register.
- **C++ idiom / workaround:** Represent the owner and resource factory as typed members of nested structures, and repeat the direct member expression in each short-circuit check.
- **Verified on:** `sub_049a08`, matching all 68 instruction bytes including the scene base register and both factory loads.

- **Pattern / Quirk:** Two adjacent phase fields are updated after a successful setup call.
- **C++ idiom / workaround:** Declare the phase fields as typed members and assign them individually, using the same zero-valued local for progress reset. A constant aggregate assignment can introduce a separate data pool.
- **Verified on:** `sub_00ec48`, matching all 164 instruction bytes including both `stm` stores and the shared pending return.

- **Pattern / Quirk:** An event argument is retained while an indexed record is searched and cleared.
- **C++ idiom / workaround:** Capture the argument value in a local before the initial scheduling barrier. Keep one named zero value for overflow recovery and the typed secondary and auxiliary stores.
- **Verified on:** `sub_085a98` and `sub_08626c`, recovering 32 instruction bytes each including the original saved zero register and indexed stores.

- **Pattern / Quirk:** An originally inlined halfword accessor needs the caller's saved-register allocation.
- **C++ idiom / workaround:** Compile the typed accessor in a separate translation unit and call it from the typed setter. Place its compiler-emitted load at the original inline position instead of the source call, with the verified caller instruction windows.
- **Verified on:** `sub_010d78` (32 bytes) and `sub_010f80` (64 bytes), matching both full instruction bodies. A separately compiled sequence accessor also recovers the 6016-byte record stride in `sub_091c34`, `sub_091d8c`, `sub_0df3c8` and `sub_0df454` (44 instruction bytes).

- **Pattern / Quirk:** A scan of variable-length participant records needs its original saved-register frame and count reload.
- **C++ idiom / workaround:** Access the record fields through a typed view at the original indexed base. Compile the identity accessor separately and use its emitted byte load at the original inlined site.
- **Verified on:** `sub_05f778`, whose caller and accessor together reproduce the complete 100-byte body, including the two exits.

- **Pattern / Quirk:** A packed message counter can use a conditional return when the update expands into several masked operations.
- **C++ idiom / workaround:** Increment the packed byte by 16 and cast back to the byte type, retaining its low nibble. Keep the capacity as a named local before a scheduling barrier.
- **Verified on:** `sub_091228`, reproducing the original unsigned bounds comparison and forward branch to the shared return at `0x9125c`.

- **Pattern / Quirk:** A queue reader with a reserved-key diagnostic needs its cold assertion branch and queue base register.
- **C++ idiom / workaround:** Express the valid-key path and post-diagnostic path as separate returns through the same force-inlined typed scan.
- **Verified on:** `sub_085a08`, matching the original cold branch, loader-bound base load, cursor load, and indexed halfword address. These complete the 140-byte instruction body.

- **Pattern / Quirk:** ARMCC 4.1 lowers a direct 16-bit swap into shifts and does not expose a `__rev16` intrinsic.
- **C++ idiom / workaround:** Swap both halfwords through `((value & 0x00ff00ffu) << 8) | ((value & 0xff00ff00u) >> 8)`. For a zero-extended halfword the upper result remains zero.
- **Verified on:** `sub_0648ec` at `0x64934`, emitting the original `REV16 r0,r0` and completing the reader.

- **Pattern / Quirk:** The packed action header retains a redundant OR of two cleared payload bitfields during late compiler lowering.
- **C++ idiom / workaround:** Assign both fields of a local split-halfword payload explicitly to zero after forming the first command word, with a scheduling barrier before the payload stores.
- **Verified on:** `sub_06493c` at `0x64960`, producing the original `orr r1, r1, r1`. The complete 72-byte constructor matches.

- **Pattern / Quirk:** Clearing and merging a packed restriction category uses the old flag word even though the byte-sized input would ordinarily let ARMCC remove the clear.
- **C++ idiom / workaround:** Keep the old flag value across a separately compiled argument-clear call, and pass the masked category as a separate input to the merge.
- **Verified on:** `sub_091260` at `0x91284`, `0x9128c`, and `0x91294`, completing its 76-byte body.

- **Pattern / Quirk:** An explicit no-op before testing a returned rule can prevent the saved-result move from setting the condition flags.
- **C++ idiom / workaround:** Return the returned rule value directly in the empty-rule path and let ARMCC schedule its own no-op and branch.
- **Verified on:** `sub_07d86c` at `0x7d884` and `0x7d88c`, reproducing the original `movs r5, r0` and shared return branch.

- **Pattern / Quirk:** A two-arm property remapping condition can invert its final comparison and branch when expressed as nested `if` statements.
- **C++ idiom / workaround:** Use a two-case `switch` for the remapping, and form the normalized switch index separately. Recompose the property from the normalized index in the default call to retain the original index register.
- **Verified on:** `sub_07f970` at `0x7f994`, `0x7f9c0`, `0x7f9c4`, and `0x7f9d0`.

- **Pattern / Quirk:** Initializing a paired-scan remainder to zero before checking the count emits an unconditional move.
- **C++ idiom / workaround:** Declare the remainder without an initializer and assign zero explicitly in the nonpositive-count branch, with the odd-entry scan in the alternate branch.
- **Verified on:** `sub_06c8f0`, `sub_06c9e4`, and `sub_06dc18`, reproducing `movle ip, #0` and completing all three instruction bodies.

- **Pattern / Quirk:** The bound-clamp compiler can load both bounds unconditionally and exchange the comparison operands.
- **C++ idiom / workaround:** Use a typed volatile slot view and short-circuited bound checks followed by the signed conditional assignments.
- **Verified on:** `sub_080f58` at `0x81020–0x8104c`, including the conditional lower-bound load and both original conditional moves.

- **Pattern / Quirk:** ARMCC can place the first C++ continuation on fallthrough and branch around it to the alternate tail call.
- **C++ idiom / workaround:** Express the inverse of the original comparison for the fallthrough path and name the two original destinations as tail calls.
- **Verified on:** 1,497 conditional transfer placements and 211 adjacent comparisons in the four `battle_conditional_continuations` source units. Both compiler continuation destinations are checked before binding the original branch.

- **Pattern / Quirk:** Aggregate float copies can lower to integer block transfers, and volatile source loads can prevent the compiler from grouping VFP reads.
- **C++ idiom / workaround:** Capture the nonvolatile float lanes as scalar float locals before a scheduling barrier, then store them to the destination lanes. Keep the layout arguments live through the copy for the original destination register.
- **Verified on:** `sub_0611e4` at `0x61248`, `0x61250`, `0x6125c`, `0x61264`, `0x6126c`, and `0x61274`, reproducing its seven- and eight-lane VFP block transfers.

- **Pattern / Quirk:** An immediate comparison can specialize into an equivalent but differently conditioned branch.
- **C++ idiom / workaround:** Express the original relation in a shared comparison helper whose bound is a parameter, and preserve the caller's original flag-producing instruction and continuation targets.
- **Verified on:** 516 additional conditional transfers in the generalized flag-continuation source units.

- **Pattern / Quirk:** ARMCC can replace scalar stack-local field writes with differently sized or ordered stores.
- **C++ idiom / workaround:** Use a volatile typed scratch record at the verified byte offset. For incoming stack fields use a by-value POD whose first four words occupy the argument registers.
- **Verified on:** Battle stack-slot placements from `0x20f0` onward, preserving byte, halfword and word accesses and paired-word consumers.

- **Pattern / Quirk:** Integer-typed stores of float bit patterns can generate core-register stores instead of VFP stores.
- **C++ idiom / workaround:** Pass the live float values as floating-point arguments and write through a volatile float field at the recovered offset.
- **Verified on:** Battle's float stack and object field placements, including `0xeb20` and `0x14438`, with the original VFP register and field widths.

- **Pattern / Quirk:** A returned two-word heap argument record with a string member can use a relocated constant-data table.
- **C++ idiom / workaround:** Use an ARMCC `__value_in_regs` record with individual field assignments and a scheduling barrier to retain the inline string address in the second return word.
- **Verified on:** Heap-resource ADR placements at `0x3058c`, `0x31608`, and `0x4f4c4`.

- **Pattern / Quirk:** A relocated method-table or global-state address can use a different register when adjacent live values are recomputed inside the routine.
- **C++ idiom / workaround:** Capture the actual buffer, phase, or replacement code as a typed continuation argument. Stage the method-table assignment after the capture with a scheduling barrier if required.
- **Verified on:** Battle offsets `0x26a50`, `0x275a4`, `0x38b94`, `0x4198c`, `0x8af78`, `0x98a10`, and `0xa2cf4`, with the original literal pool offsets and relocations.

- **Pattern / Quirk:** A literal table address needed only on one branch can become an unconditional address load, or its unsigned condition can simplify to equality.
- **C++ idiom / workaround:** Return the actual scan index and table pointer in a `__value_in_regs` record, selecting the pointer conditionally with a separately supplied unsigned bound.
- **Verified on:** Battle `0x86d88` (`ldrhi`) and `0xb4234` (`ldrcc`), retaining the original literal pool targets and operand-copy and handler-scan conditions.

- **Pattern / Quirk:** A switch mode can load a table pointer into the same saved register previously holding a scalar mode result.
- **C++ idiom / workaround:** Use a `uintptr_t` selection value for the mutually exclusive scalar and pointer paths, assign the table address conditionally before the switch, and use its typed pointer view only in that case.
- **Verified on:** Battle `0x8ec44`, reproducing the conditional scene-slot table load and its original loader patch.

- **Pattern / Quirk:** An inline field read can leave the preceding key or participant in a caller-saved register and change subsequent predicated field instructions.
- **C++ idiom / workaround:** Use a separately compiled typed accessor for the slot or species field, keeping the preceding key or participant live across that call.
- **Verified on:** Battle `0x49f98–0x49fd4`, `0xb7354`, and `0xd90b4` with the original conditional stores and loads.

- **Pattern / Quirk:** An indirect four-argument model-binding call can allocate its method pointer differently when the caller recomputes the slot and method table.
- **C++ idiom / workaround:** Capture the model, slot record, actor and method table as typed arguments, then load the binding method and slot resource before invoking the method.
- **Verified on:** Battle `0x2ddd8`, `0x392e4`, `0x395ec`, and `0x4bf54`, reproducing the load of method-table offset 216 into the original call register.


- **Pattern / Quirk:** Returning both an advanced cursor and its loaded value can reproduce ARM pre-indexed writeback.
- **C++ idiom / workaround:** Advance a typed cursor and return the cursor and loaded value together in an ARMCC `__value_in_regs` result, preserving the other live fields when needed.
- **Verified on:** Battle `0x15f50`, `0x366a4`, `0x408f4`, `0x4e330`, and `0x70690`, including the scaled-index and immediate-offset writeback forms.


- **Pattern / Quirk:** The pinned ARMCC hard-float calling convention returns homogeneous floating-point aggregates in consecutive VFP registers.
- **C++ idiom / workaround:** Return a typed structure of up to four floats or doubles containing the live components, with the computed component in its original field position.
- **Verified on:** Battle `0x2c554`, `0x2c570`, `0x33078`, `0x71be8`, `0x95fc4`, and `0x95fe4`, preserving original VFP destinations.


- **Pattern / Quirk:** Two independent packed flag masks can overwrite the first input register before the second mask.
- **C++ idiom / workaround:** Return both actual masked fields in a `__value_in_regs` aggregate, assigning the second field before a scheduling barrier and the first field afterward.
- **Verified on:** Battle `0x8df38` and `0x8f330`, preserving the original scratch-register source for the first field.


- **Pattern / Quirk:** A byte counter load and store can be folded into a writeback address when their owner pointer is dead afterward.
- **C++ idiom / workaround:** Retain the actual owner pointer together with the counter and duration in a `__value_in_regs` result to preserve the original base address.
- **Verified on:** Battle `0x28620` and `0x28630`, with the original byte offset 370 and separate load and store.

- **Pattern / Quirk:** A homogeneous one-float argument aggregate uses a VFP argument register under the pinned hard-float ABI.
- **C++ idiom / workaround:** Use a typed mixed union of a float and its unsigned representation when the original one-word record arrives on the stack.
- **Verified on:** Battle `0x3a358`, loading the original position into `s0` from `[sp,#8]`.

- **Pattern / Quirk:** Initializing a 64-bit packed command by assigning its kind bitfield after zeroing the word changes ARMCC’s intermediate registers and adds a mask.
- **C++ idiom / workaround:** Initialize the union word with the constant kind, assign the remaining bitfields, then copy the union to the destination.
- **Verified on:** Both 76-byte command builders at `0x5ca74` and `0x7d62c` match, including the final two-word store.

- **Pattern / Quirk:** An explicit mask-and-shift expression can choose a different ARM operand order from a 32-bit item header bitfield.
- **C++ idiom / workaround:** Initialize the header word to its command kind and assign typed 3-bit target, 16-bit item, and 9-bit flags fields. Accept the halfword item ID observed at callers.
- **Verified on:** The full 44-byte item action builder at `0x914f0`, including the original mask register at `0x91500`.

- **Pattern / Quirk:** A final pointer-selection ternary can affect the register allocation of an earlier inlined record search.
- **C++ idiom / workaround:** Use an explicit conditional return of the pending record followed by a null return.
- **Verified on:** Battle `0xaa26c–0xaa2f4` matches all 136 bytes, including the indexed pending-slot read at `0xaa294` and original pool.


- **Pattern / Quirk:** A Q32 signed tick conversion can use a widened partial-product sequence instead of a single 64-bit multiply and shift.
- **C++ idiom / workaround:** Split the tick into signed high and unsigned low words, multiply each by the unsigned scale, and add the high half of the low product to the signed high product.
- **Verified on:** Battle migration at `0xaaf30–0xaaf40` and scene tick products at `0x7a3ec` and `0x7a400`. A constant power-of-two scale in the same expression can fold into shifts.


- **Pattern / Quirk:** Returning only the signed high product can select SMMUL when the original sequence uses SMULL.
- **C++ idiom / workaround:** Recover both actual product words and the live comparison value in a `__value_in_regs` aggregate. Apply the signed quotient correction to the high word.
- **Verified on:** Battle `0x31444–0x3144c`, including the original high/low product registers and signed correction.


- **Pattern / Quirk:** Returning a narrowed slot directly from a guard can move the sign extension beyond the conditional branch.
- **C++ idiom / workaround:** Initialize the actual candidate to the alternate search start and assign the sign-extended requested slot on the active path, using the candidate for the conditional return and follow-up search.
- **Verified on:** Battle `0x6a548` emits the original conditional sign extension. A related candidate-loop variant matches `0x6a550–0x6a568` including its conditional exit.


- **Pattern / Quirk:** A conditional callback pair copy can branch to a separate load when its handler and search cursor are represented independently.
- **C++ idiom / workaround:** Return the actual cursor state in a `__value_in_regs` aggregate containing the output pointer, index or function, command or adjustment, and the selected table address.
- **Verified on:** Battle `0x7c80–0x7c94` matches the entire initial test, including conditional address addition and paired LDM. The loader-bound base is supplied at `0x7c78`.

- **Pattern / Quirk:** The skill selection binding copies its slot through a live floating-point word.
- **Observed behavior:** Keeping the selected word as a float and overwriting it from the slot emits both predicated VFP accesses and the opposite-predicate mode clear.
- **C++ idiom / workaround:** Use a union for the integer slot index and raw float word, then keep the float word live through the subsequent selected-value store.
- **Verified on:** `battle_skill_frame_selected_word_refined_0`, `0x52588–0x52594` (12 bytes).

- **Pattern / Quirk:** ARMCC allocates independent matrix component captures in declaration order across a constructor call.
- **C++ idiom / workaround:** Group the absolute-value captures in the original saved VFP register order, with scheduling barriers between independent groups.
- **Verified on:** Battle `0x716ac`, `0x716fc`, and `0x71704` match, completing the mapped instructions in the absolute-matrix routine.

- **Pattern / Quirk:** Floating-point heading limits represented as float constants can emit VFP loads and integer transfers.
- **C++ idiom / workaround:** Compare the actual IEEE-754 signed and unsigned difference bits against integer representations of the half-turn limits and return each corrected heading directly.
- **Verified on:** Battle `0x765dc` emits the original integer literal load of `0x40490fdb` from the pool at `0x7688c`.

- **Pattern / Quirk:** Independent matrix element pair stores can select different core registers for their addresses even with matching VFP operands.
- **C++ idiom / workaround:** Keep the actual final row address live and stage the two pair destinations as separate pointers before storing either pair. Alternate the destination declaration order when needed.
- **Verified on:** Battle `0xdc978` and `0xdc980` emit the original VFP pair stores through the original core register in the two declaration orders.

- **Pattern / Quirk:** A callback result gates a subsequent byte load.
- **C++ idiom / workaround:** Keep the integer callback result and overwrite it with the byte field only when zero, then test the updated result.
- **Verified on:** `battle_target_frame_update` at `0x55128` emits the original conditional byte load into the callback result register.

- **Pattern / Quirk:** ARMCC global-register declarations use APCS variable-register numbers 1–8 for ARM r4–r11.
- **C++ idiom / workaround:** For a continuation with already-live saved-register state, declare the actual typed owner and default value using `__global_reg(1)` and `__global_reg(6)`; compile the field assignment.
- **Verified on:** The move-choice byte store at `0xb26a8` emits `strb r9, [r4, #1070]` directly from the typed member assignment. The global declarations are for the continuation only.

- **Pattern / Quirk:** Word groups staged across caller- and callee-saved registers can use a single multi-register store.
- **C++ idiom / workaround:** Initialize a POD aggregate from the actual live animation IDs, including typed global-register variables, then assign the aggregate to the request destination.
- **Verified on:** Battle `0xb1060`, `0xb1180`, and `0xb12fc` emit the original register lists and base registers directly from aggregate assignment.

- **Pattern / Quirk:** Copying eight draw-record words with several already-live saved-register fields.
- **C++ idiom / workaround:** Capture the actual caller-saved words in a value-in-registers result, the remaining live saved words in typed global-register variables, and assign an eight-word POD group to the destination. Retain the final draw-record word across this transfer when the link-register destination is required.
- **Verified on:** Battle `0x9ffc8–0x9ffd0`, `0xa21e4`, `0xa21ec`, and `0x65a3c–0x65af8` emit the original LDM/STM register lists in their matched placements.

- **Pattern / Quirk:** Motion vector defaults use a saved VFP register while the core pointer is retained across allocation.
- **C++ idiom / workaround:** Keep the real common default live through both motion constructors and the independent first-position default live through the first constructor. Typed global-register declarations preserve the current motion address.
- **Verified on:** Battle `0x76690–0x766a8`, `0x767a0–0x767b8` and `0x768d4–0x768ec` emit all six original `vstr s17` component stores per group.

- **Pattern / Quirk:** An eight-word draw-record load can preserve the original base register when the trailing layout word has a separate live record view.
- **C++ idiom / workaround:** Pass the main record first and retain its trailing-word view as a separate pointer while assigning the aggregate and returning the caller-saved values.
- **Verified on:** All eight loads at Battle `0xa0034–0xa014c` emit the original LDM register list and base r0.

- **Pattern / workaround:** Preserve the four live array-construction arguments in a value-in-registers result and pass the copy-panel owner as the fifth argument. Assign its actual configuration fields in C++.
- **Verified on:** Battle `0xa6328–0xa6384` emits the twelve original stores through IP.
- **Pattern / workaround:** Declare the full status-summary scratch object, keep the original saved state in typed global registers, and perform the rule queries and template copy using its actual members.
- **Verified on:** Battle `0x684b4–0x686fc` emits ten original SP-relative rule-record addresses.

- **Pattern / workaround:** Preserve live scanner arguments in a value-in-registers result when incrementing a byte counter. Reuse the consumed comparison value as the low-count intermediate.
- **Verified on:** Battle `0x1a764–0x1a774` uses IP for the high increment and r2 for the low increment.
- **Pattern / workaround:** For a byte indexed by an integer offset and a live pointer, form the address from the integer offset plus the pointer's integer representation before the byte access.
- **Verified on:** Battle `0x1a7f0` and `0x1a9b8` use the original offset register as the encoded base and FP as the index.

- **Pattern / workaround:** When the original report keeps slot-pointer aliases above a variadic call's outgoing arguments, retain the aliases as volatile pointer members of its local frame. Include the real follow-up message call to preserve the 16-byte outgoing argument area.
- **Verified on:** Battle `0x1a828`, `0x1a840`, `0x1a8d8`, `0x1a9f0`, `0x1aa08` and `0x1aa94` emit the original conditional loads from SP+28 and SP+32.

- **Pattern / workaround:** Model the copy-detail actor templates, overlapping health/status records, button record and entry IDs in their actual local frame. Retain the active button and entry pointers through the template copy and actor initialization calls.
- **Verified on:** Battle `0xa68ac`, `0xa68f4` and `0xa6ae8` emit the original SP+920 and SP+744 addresses.

- **Pattern / workaround:** ARMCC widens byte and halfword reads from a by-value argument aggregate or homes its four core arguments when a field address is taken. Pass the four real core arguments individually, followed by the typed stack payload with a volatile narrow field.
- **Verified on:** Battle `0x1db68`, `0x7df34`, `0x7dfe4` and `0xabcdc` retain the original LDRB, LDRSB or LDRH width and stack offset.

- **Pattern / workaround:** An aggregate return containing a loader-bound address can introduce a second literal indirection. Assign the address to its corresponding argument variable, use a scheduling barrier, and then construct the value-in-registers result.
- **Verified on:** Battle `0x37e60`, `0x3cae4`, `0x58170`, `0x5ac24`, `0xa55f8`, `0xf2e70` and `0xf2fc8` retain the original loader-bound literal loads.

- **Pattern / workaround:** Returning a masked scalar alone may omit the flag-setting form. Return the actual masked value with the other live words in a `__value_in_regs` aggregate and consume the mask in a real conditional field update or result selection.
- **Verified on:** Battle `0x96e8`, `0x8a398`, `0xab414`, `0x26014` and `0xca850` retain ANDS or BICS.

- **Pattern / workaround:** A hard-float call to a noinline C++ consumer of the actual live coefficients and partial distances preserves their argument VFP registers through the preceding typed loads and arithmetic.
- **Verified on:** Battle `0x71b88`, `0x71ba4`, `0x71bd4`, `0x71c1c`, `0x71c4c` and `0x71c58` retain s10 through s14 in the selected operations.

- **Pattern / workaround:** Declare the actual shared float constants in their desired allocation order and forward them to two hard-float noinline helpers that consume the same live set. When preceding incoming values must occupy lower saved registers first, write their actual frame or state fields before the calls.
- **Verified on:** Battle `0x36324–0x36394`, `0x32e74–0x32eb8`, `0x3ce8c–0x3ced0` and `0x3d5d8–0x3d600` retain the original saved-register literal loads and pool values.

- **Pattern / workaround:** For a saved-register floating-point operation, stage the other actual live inputs in their typed scratch or state fields before the call, then consume the selected input once in the target operation and forward all live values to the subsequent C++ consumer. Keep table writes inside their original guard.
- **Verified on:** Battle `0x36458–0x3665c` (19 VSTRs), `0x3d674–0x3d6c4` (seven Euler terms), and `0x72858`, `0x72860`, `0x72868–0x72878` reproduce the selected saved-register operands.

- **Pattern / workaround:** Copy the actual local-frame snapshot, stage the other incoming hard-float values in their typed fields, and consume the selected value in the original stack field between calls. Retain the live inputs through the next consumer to preserve d8–d15 allocation.
- **Verified on:** Battle `0x3d890–0x3e164`, `0x4e86c–0x4ebc4`, and `0x72964–0x729ac` reproduce the original SP-relative saved-register stores.

- **Pattern / workaround:** For a variadic argument cursor, copy the actual argument words in an indexed loop and keep the receiver and choice or message state live through the subsequent call. This preserves the saved-register frame and the argument cursor's SP+36 offset.
- **Verified on:** Battle `0x722a4` and `0x80d20` emit the original cursor addresses in r2 and r1.

- **Pattern / workaround:** A guarded load of four contiguous float fields can remain in s0–s3 when the function returns those actual live fields as a `__value_in_regs` aggregate. Keep the conditional load before the target-update loop and preserve the scalar fields in that loop.
- **Verified on:** Battle `0x5775c` and `0x923f8` emit `vldmiagt sp, {s0-s3}`. A non-volatile triple view also permits the grouped load at `0x86fac` and `0x87088`.

- **Pattern / workaround:** Split a guarded stack-request address assignment from its subsequent guarded call or loop. A typed frame snapshot preserves the original request offset, and the independent assignment permits ARMCC to predicate the address calculation.
- **Verified on:** Battle `0x31f6c`, `0x5acf4`, `0xa2a8c`, `0x4148`, and `0x3d2a4` emit the original conditional ADD instructions.

- **Pattern / workaround:** Form the actual doubleword sum or difference from its high and low inputs. Retain the other live words in a `__value_in_regs` result, and place a scheduling barrier before consuming a later scratch field when its value must stay live across the carry.
- **Verified on:** Battle `0x5dd78–0x5dd80`, `0x7a40c`, `0x7a7cc`, `0x7a7d8`, `0x7a808`, and `0xaafd4` reproduce the original carry or borrow operands.

- **Pattern / workaround:** Cast both live word operands to signed `short` before multiplying when the original product uses the low signed halfwords. Keep the result with the other live scalar words in a `__value_in_regs` aggregate.
- **Verified on:** Battle `0xaa4c0` emits `smulbb r0,r2,r0` from the record index and stride.

- **Pattern / workaround:** For independent saved-register products, retain the original typed components through the later consumer and order the product calculations according to their actual destination lifetimes. Check each selected source component against the prologue’s VFP copies before placing its multiplication.
- **Verified on:** Battle `0x32f7c–0x32f84` reproduces the three near-side sign multiplications and their original high-register operands.

- **Pattern / workaround:** For the view basis, return the actual normalized forward components as a hard-float `__value_in_regs` aggregate. Stage the normalized side before forming corrected terms and use volatile eye-component loads for the translation products.
- **Verified on:** Battle `0x726a8–0x72738` reproduces seven remaining VNEG, VMUL, VMLS and VMLA instructions.

- **Pattern / workaround:** Keep the preceding scratch value live until after a typed byte or grouped-word store, with the later value supplied by its own argument or field and a scheduling barrier separating the loads. Consume the retained value in its subsequent memory store.
- **Verified on:** Battle `0x49260`, `0xb0e08`, `0xe04c8–0xe0560`, and the migration carry/borrow operands at `0xaafcc` and `0xaafe4` reproduce the original LR/IP allocation.

- **Pattern / workaround:** For a conditional stack address or store, call the actual count or record-base helper before the paired conditional assignment and consumer. Using the typed local snapshot preserves the original SP-relative offset.
- **Verified on:** Battle `0xd1c0` emits `addne r2,sp,#12` and `0x15e54` emits `strhi r0,[sp,#28]`.

- **Pattern / workaround:** Pass the typed frame snapshot by value to preserve its homed stack offsets. Keep the live core or hard-float values in a `__value_in_regs` result; volatile record fields preserve the byte stores.
- **Verified on:** Battle `0x1b4b8`, `0x1b4c0`, `0x3ddbc`, and `0x71e10` reproduce the original SP-relative byte stores, conditional float load, and matrix address.

- **Pattern / workaround:** A relocatable static record address retained through its initializer calls can produce an explicit zero-offset ADD before a field update. Use the original static symbol and preserve the live clear value in its saved register.
- **Verified on:** Battle `0x8e904` emits `add r0,r4,#0` before the command record tail initialization.

- **Pattern / workaround:** Keep the half-scale or unity argument out of the earlier helper and reserve its first use for the later multiply or divide. Retain the other actual live float values through the helper to place the late operand in the required saved VFP register.
- **Verified on:** Battle `0x3d71c`, `0x3d7a8`, `0x3d7f4`, `0x3d840`, and `0x3de68` use s29; `0x4ee28` and `0x4ef18` use s20. Releasing a live float before the multiply permits the original saved destination.

- **Pattern / workaround:** A multiplication with an actual literal constant can keep the saved operand first, while returning that constant as a helper value may reverse the multiply operands. Keep the literal in the consuming expression.
- **Verified on:** Battle `0x3d60c` emits `vmul s1,s31,s1` using the literal `180.0f` in the field-of-view conversion.

- **Pattern / workaround:** Arrange a hard-float aggregate's returned fields and the later typed consumer parameters in the order of their actual low-register lifetimes. This can retain an operand in its original low slot and place the result in the consumer's required argument slot.
- **Verified on:** Battle `0x3e110` and `0x3e120–0x3e134` reproduce all six residual fixed-camera cross-product instructions. For the reciprocal calculations at `0x4edd4` and `0x4ee04`, retain the basis length in the consumer’s s9 or s11 argument slot and pass the reciprocal in s0 or s4. The other live matrix components occupy the intervening argument slots.

- **Pattern / workaround:** Preserve the actual partial rotation accumulator through a typed trig-reading helper. Store the partial in its scratch field and retain the other scene values through the subsequent consumer; passing the live state to the preceding helper changes the saved accumulator allocation.
- **Verified on:** Battle `0x32f20`, `0x32f24`, `0x3324c`, `0x33254`, and `0x33274` reproduce the original high-register fused accumulations.

- **Pattern / workaround:** Load the actual selected sine or cosine from the typed scratch record after the other partial terms return from their helper. This can preserve the saved-register multiplicand first in the generated product.
- **Verified on:** Battle `0x72840`, `0x72a20`, and `0x72a24` reproduce the original multiply operands.
- **Pattern / workaround:** Use the actual early rejection branch `if (x < zero || y < zero)` and keep the normal-path Z check afterwards to permit the consecutive predicated VFP comparisons.
- **Verified on:** Battle `0x72ad4` and `0x72ae4` reproduce the original VCMPE and VCMPECS instruction chain.

- **Pattern / workaround:** Keep the actual four core arguments live on both successor calls of a signed compound comparison. A tail continuation on each path permits ARMCC to chain all three comparisons without a flag-dependent branch between them.
- **Verified on:** Battle `0x20afc–0x20b04` emits the three original CMP/CMPGE instructions.

- **Pattern / workaround:** Home a by-value stream and cursor pair, keeping the scanning and rewriting stream views separately live through the cursor update. A non-inlined typed view helper retains both pointers and the incoming argument words.
- **Verified on:** Battle `0x8a7ac` emits the original ten-register PUSH including r0 and r1.

- **Pattern / workaround:** Keep the actual payload words as independent incoming scalar values, including the fifth stack argument, before staging the grouped store. Load the notice receiver, attack byte, or result while the core arguments are live, and forward it after the grouped store. Capturing an index before its next increment also retains the earlier result.
- **Verified on:** Battle `0x14a08`, `0x1559c`, `0x24484`, `0x20a84`, and `0x20c2c` reproduce the original LR transfers.

- **Pattern / workaround:** For code that retains integer data in VFP registers across calls, select the existing ARMCC VFP provider profile with `--allow_fpreg_for_nonfpdata`. Use that fixed profile for the source unit’s object comparison and build. A typed unsigned-to-float conversion then preserves the original saved register.
- **Verified on:** Battle `0x40b00` emits `vcvt.f32.u32 s2,s19`; the same profile and Z/Y/X aggregate order reproduce the XZ product and copy at `0x4ef4c` and `0x4ef64`.

- **Pattern / workaround:** Model an outgoing argument record with its mode word, a typed two-word scale component, option words and result pointer. Keep the scale in the incoming argument slot and the clear flag in its saved register before the call.
- **Verified on:** Battle `0x79b8c` emits `stmib sp, {r2, sl}` under the fixed ARMCC VFP profile.

- **Pattern / workaround:** Reserve the original sort swap scratch register through the existing typed global-register extension. Keeping the complete C++ nested sort loop then permits ARMCC to allocate its outer bound to LR.
- **Verified on:** Battle `0x4bc80` emits `movhi lr,r3` with fp reserved for the original swap scratch.

- **Pattern / workaround:** Keep the fixed-point conversion constants as named double values used through the full capture rounding path. The existing O2 source pragma with the VFP compiler profile retains the last rounding accumulator and scale in their original saved registers.
- **Verified on:** Battle `0x2c63c–0x2c644` emits the original predicated VMLA/VNMLS pair.

- **Pattern / workaround:** Load the actual preset pair late before the selection helper and retain it while completing the other component stores. With the four return words live, store the pair last through the computed IP address.
- **Verified on:** Battle `0x364e4` emits `vstmia ip,{s30-s31}`.

- **Pattern / workaround:** For independent diagonal accumulators, load the actual cosine from the sincos output after retaining the axis defaults across the call. With the O2 VFP profile, declare the X and Z diagonal accumulators before the Y diagonal.
- **Verified on:** Battle `0x4ef1c` emits `vmov s20,s19` for the Y cosine accumulator.

- **Pattern / workaround:** Return the actual signed near and far direction vectors as three-float aggregates, then copy each vector before the scene-mode query. Retain the original vectors for the rotating branch and copy the resulting position aggregate into the model.
- **Verified on:** Battle `0x32fac` emits `vmov s16,s25` for the far X component with the VFP profile.

- **Pattern / workaround:** Model guarded preset tables as actual function-local static arrays of vectors with a nontrivial C++ constructor. Reserve the surrounding routine’s live output and group registers to retain the original static table base.
- **Verified on:** Battle `0x363b8`, `0x3648c`, and `0x365fc` emit the original zero-offset ADDs directly in the compiler-generated initializer.
- **Pattern / workaround:** Return the four horizontal direction components together after calculating the two pitch pairs. Preserve the live unity value for the color pass and copy the original vectors for the rotating branch.
- **Verified on:** Battle `0x32fa0` emits `vmov s17,s24` for near X.

- **Pattern / workaround:** Return the four actual status setup values in registers, home the layout and archive words, then load the index, entry pointer, and flags from the typed template before assigning the record tail.
- **Verified on:** Battle `0xa6c5c` emits `ldmib r2,{r0,r1,r2}` directly.
- **Pattern / workaround:** For the full participant care loop, select the manager with `ParticipantCareManager *selected = subject ? care : 0;` and call the loaded-state query only when selected is nonnull.
- **Verified on:** Battle `0x89134` emits the original `movsne r0,r6`.

- **Pattern / workaround:** ARMCC 4.1 build 561 selects the flag-setting ADD form for the candidate-slot boolean conversion, the explicitly byte-narrowed target count, and the typed AI participant setup. Use its fixed source-specific provider profile without the newer non-floating-point VFP option.
- **Verified on:** Battle `0x2e198`, `0x8412c`, and `0xde9d0` emit the three original ADD instructions.

- **Pattern / workaround:** Keep the Euler off-diagonal terms in their actual row pairs and assign the three-row result as a whole typed aggregate. The default ARMCC profile retains the original high-register accumulator through the fused addition.
- **Verified on:** Battle `0xdc950` emits `vmla s24,s17,s25` for the upper row Z component.

- **Pattern / workaround:** Compute the axis reciprocal length in a typed non-inlined helper, retain the actual cosine from sincos across that call, and initialize the Y, Z and X diagonals in that order with the O2 VFP profile.
- **Verified on:** Battle `0x4ef08` emits `vmov s25,s19`, then accumulates the squared X term and stores the first matrix element.

- **Pattern / workaround:** For a 32-bit flag word, compare a widened mask such as `const unsigned long long mask = command[1] & 16ULL;` with zero. Keep the success return inside the kind check and share the zero return with the other cases.
- **Verified on:** ARMCC 4.1 build 1049 emits `and r0,r0,#16` followed by `movs r0,r0` at Battle `0x41324–0x4132c`. The complete 80-byte reader matches.

- **Pattern / workaround:** Use separate constructors for two 256-byte regions of a static array. Keep the clear value live through both and copy the owner methods, buffer pointers and endpoints as typed aggregates.
- **Verified on:** At Battle `0xe2680`, ARMCC 4.1 build 1049 at O3 emits `add ip,r1,#0` for the second region. The first constructor also supplies the twelve stores at `0xe2684–0xe26b4`.

- **Pattern / workaround:** Construct a two-element direction array with a non-inlined pitch and yaw constructor, far vector first. Negate the components after construction and rotate the far pair first while preserving near-first model writes.
- **Verified on:** ARMCC 4.1 build 1049 at O3 emits `vmov s18,s27` at Battle `0x32fa8`. The source is signed far Z and the working value reaches the far model at offset 264.

- **Pattern / workaround:** Scale near and far pitches before both yaws, express the angles in turns and skip full turns. Initialize the working radius to one for each rotation and keep separate component scales.
- **Verified on:** ARMCC 4.1 build 1049 at O3 with the VFP profile emits `vmov s16,s30` at Battle `0x32ecc`. The literal in s30 is 1.0. The near pitch uses s16 and the far pitch retains s30.
