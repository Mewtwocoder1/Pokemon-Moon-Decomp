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

- **Pattern / Quirk:** Scalar float copies before a virtual tail call
- **Observed behavior:** ARMCC uses VFP transfers for direct float assignments. Per-word `memcpy` emits integer transfers but uses `r2` for the first two words.
- **Verified on:** Six 40-byte Battle callbacks starting at `0xdcbcc`, `0xdcc7c`, `0xdcd24`, `0xdcd80`, `0xdce58`, and `0xdce98`. The last 24 bytes match, while the first four instructions require `r3`.

- **Pattern / Quirk:** Conditional increment after rounded unsigned division
- **Observed behavior:** ARMCC lowers `q + (remainder >= 50)` to two conditional moves and an add. An explicit conditional increment lowers to `cmp` and `adc`.
- **Verified on:** The `sub_07f744` probe matches the 44-byte extent and the reciprocal pool word at `0x7f76c`. Only the three words at `0x7f748` through `0x7f750` differ.

- **Pattern / Quirk:** Local aggregate copy into a virtual tail call
- **Observed behavior:** ARMCC coalesces the two fields into an `ldm` for direct member copying. Staging the same copy through an address and scheduling barrier can produce `ldrd`.
- **Verified on:** The direct-copy probe for `sub_0737cc` matches the last 16 bytes and uses `r1` as the load base in the first two instructions, where the reference uses `r0`.

- **Pattern / Quirk:** One-instruction setup before an adjacent continuation
- **Observed behavior:** ARMCC emits the argument setup followed by a relocated unconditional tail branch. The setup may be a PC-relative literal load or an immediate move.
- **C++ idiom / workaround:** Compile an explicit tail call, verify its relocation targets the adjacent CRO continuation, and place only the setup instruction. Bind separate literals at their original CRO offsets.
- **Verified on:** The four-byte prefixes at `0x8fbc`, `0xc56c4`, and `0xdfcb8` match. The packer rejects a modified continuation target or literal at `0x8fbc`.

- **Pattern / Quirk:** Initializer stores after a relocated literal load
- **Observed behavior:** Compiling the complete routines changed table register allocation or constant scheduling. Compiling each suffix with the table already in its original incoming register matched the reference.
- **C++ idiom / workaround:** Use the original register order in the suffix signature, volatile member stores, and a scheduling barrier at the original store boundary.
- **Verified on:** Both 28-byte suffixes at `0x5b038` and `0x91d6c` match. Their separate prefixes retain the loader-bound literal slots.

- **Pattern / Quirk:** Literal load before grouped argument stores
- **Observed behavior:** A scheduling barrier after acquiring the table address keeps the load ahead of the argument stores. ARMCC emits `stm` for the adjacent argument fields.
- **Verified on:** The 40-byte initializers at `0x314f8` and `0x42fc0` match with two and three argument words respectively. The first uses volatile word stores for the four separate clears that follow.

- **Pattern / Quirk:** Literal-load scheduling around a single-register save
- **Observed behavior:** In the packet initializer, a barrier after the literal load alone lets ARMCC schedule the load ahead of the `r4` save. A second barrier before the load keeps the original save/load order.
- **Verified on:** The 40-byte body at `0x7c738` matches with both barriers and keeps its loader slot at `0x7c760`.

- **Pattern / Quirk:** Two-word copy from an incoming table pointer
- **Observed behavior:** ARMCC emits the original `ldm` and `stm` register lists when the table arrives in `r3`, but schedules the load before destination address formation and the flag clear constant.
- **Verified on:** The suffix probe at `0x3748c` differs at its first three words. Staging the destination pointer with a scheduling barrier changes the register allocation.

- **Pattern / Quirk:** Updating one word of a two-word record
- **Observed behavior:** ARMCC narrows an aggregate writeback to one store when the second word is unchanged. Volatile reads retain the second load, but still allow the compiler to omit that word's store.
- **Verified on:** The complete probe at `0x501e4` emits a single-word store. A separate C++ tail receiving both words emits the matching `stm` and return at `0x501fc`.

- **Pattern / Quirk:** Packing an index and shift into adjacent continuation arguments
- **Observed behavior:** ARMCC can mask the bit argument into a scratch register before producing the byte index. Scheduling barriers after forming the base and after shifting the index preserve the original register order.
- **Verified on:** Five packed-flag prefixes at `0x8bc44`, `0x8bc64`, `0x8c4b8`, `0x8c4d8`, and `0x8c4fc`. The prefix delivers the index in `r0`, the shift in `r1`, and the byte-array base in `r2`.

- **Pattern / Quirk:** Byte load that reuses the base register
- **Observed behavior:** ARMCC loads into `r2` when the continuation forwards the index in `r0` and takes the loaded byte in place of the base pointer in `r2`.
- **Verified on:** The eight-byte fragment at `0x83054` emits the original load and supplies `1` in `r3` for the mask calculation at `0x8305c`.

- **Pattern / Quirk:** Scratch registers in packed-flag updates
- **Observed behavior:** Passing the mask seed as the fourth continuation argument gives GCC `ip` for the byte and `r3` for the seed. A signal fence after the byte read keeps the load before the seed setup and emits no instruction.
- **Verified on:** The five 12-byte update blocks at `0x8bc50`, `0x8bc74`, `0x8c4c4`, `0x8c4e8`, and `0x8c50c` match, including the shifted `bic` or `orr`.

- **Pattern / Quirk:** Grouped stores with equal values in separate registers
- **Observed behavior:** ARMCC emits two scalar stores when both fields use the same incoming register. Compiling the pair store with separate incoming arguments emits the required `stm` even when the preceding fragment supplies equal values.
- **Verified on:** The grouped reset at `0x2d600` matches all 28 bytes with the zero setup, duplicate argument, and two pair stores compiled separately.

- **Pattern / Quirk:** Packet byte stores followed by a length and pointer return
- **Observed behavior:** A scheduling barrier between volatile byte stores keeps both constants in `r2` in order. Passing the length to a separate store as the fourth argument places the constant in `r3`.
- **Verified on:** The 32-byte packet writers at `0xab6b8` and `0xab728` match with separate byte-write, result-setup, and length-store fragments.

- **Pattern / Quirk:** Post-indexed store before a continuation
- **Observed behavior:** ARMCC can move writeback to a later store when the complete function returns the advanced pointer. Passing the advanced pointer to an adjacent continuation keeps writeback on the first store.
- **Verified on:** The eight-byte prefix at `0x899e4` emits the original zero setup and post-indexed store. The continuation at `0x899ec` retains the literal at `0x899f8`.

- **Pattern / Quirk:** Operand order in the rounded product's long multiply
- **Observed behavior:** With the reciprocal and product passed in `r0` and `r1`, writing the reciprocal first in the widened multiplication selects the original `umull` operand order.
- **Verified on:** The 28-byte suffix at `0x7f750` matches, including the final `cmp` and `adc`. A separate setup fragment places the reciprocal and negative scale in their original registers.

- **Pattern / Quirk:** Masked field clears that would fold away
- **Observed behavior:** ARMCC eliminates the mode-field clear when it sees that the preceding mask already zeroed those bits. Receiving the intermediate word as an argument preserves the original `bic`.
- **Verified on:** The eight-byte fragment at `0x5f7e4` emits the original mode clear and zero setup, allowing the full 36-byte command initializer to match.

- **Pattern / Quirk:** Stack-pair address retained across calls
- **Observed behavior:** Staging both field loads before one scheduling barrier and forming the stack-pair address before another makes ARMCC retain the address in `r4`. Direct aggregate assignment instead addresses the pair through `sp`.
- **Verified on:** The 60-byte pair query at `0xde134` matches the stack layout, store order, call at `0xde154`, and conditional call at `0xde164`.

- **Pattern / Quirk:** Two loads from one loader-bound literal
- **Observed behavior:** ARMCC reloads a global address after the assert call but shares one relocated pool word between the before-call and after-call loads.
- **Verified on:** The global clear at `0x81e64` matches all 64 instruction bytes. Its loads at `0x81e64` and `0x81e8c` both address the original slot at `0x81ea4`.

- **Pattern / Quirk:** Packed halfword store at an odd byte offset
- **Observed behavior:** ARMCC emits the single `strh` at offset five for a volatile packed halfword pointer. The two-byte copy probe introduced stack traffic.
- **Verified on:** The 16-byte window at `0x1fcc` matches the import call, returned pointer, halfword store, and epilogue.

- **Pattern / Quirk:** Adjacent stack outputs with mixed widths
- **Observed behavior:** Separate locals put the signed byte at stack offset zero and the index at offset four. A record with the index first preserves the original offsets.
- **Verified on:** The 76-byte callback at `0x5a1dc` matches, including the conditional signed load at `0x5a218`.

- **Pattern / Quirk:** Staging a destructor's table and owned pointer loads
- **Observed behavior:** Capturing the table and owned pointer before a scheduling barrier preserves their load order and keeps the table store ahead of the null test.
- **Verified on:** All 52 bytes at `0xdca90` match, including the release call, null store, and tail branch.

- **Pattern / Quirk:** Indexed model record base held across an import call
- **Observed behavior:** ARMCC biases the saved entry pointer by the model offset unless a scheduling barrier follows formation of the indexed base.
- **Verified on:** The 76-byte probes at `0x4ddd0` and `0x4e410` recover the original field offsets with the barrier. The saved base and entry registers are still exchanged, and both 28-byte tails match.

- **Pattern / Quirk:** Saved-register allocation after inlining a model-removal loop
- **Observed behavior:** The direct body keeps the source in `r7` and the drawable in `r5`. Inlining that body switches those values to `r5` and `r6`, respectively.
- **Verified on:** At `0x4e45c`, the direct body matches the model check, and the inlined body matches the second call and loop tail after the reference sets the call argument.

- **Pattern / Quirk:** Null-initialized result in a paired record search
- **Observed behavior:** Starting with a null match and guarding the store lets ARMCC return directly on loop exhaustion. An explicit post-loop index guard adds a redundant compare and branch.
- **Verified on:** Both searches at `0x4ffec` and `0x50054` match in full. Passing the constant store through a generic setter instead changes the register allocation and adds a save.

- **Pattern / Quirk:** Record key load with writeback before payload stores
- **Observed behavior:** ARMCC folds the offset into a writeback load when subsequent stores use the biased entry pointer. Passing the loaded key and untouched base to an adjacent continuation preserves the original load.
- **Verified on:** The standalone key load at `0x4ffa8` matches, with its continuation at `0x4ffac`. The complete writer probe uses writeback instead.

- **Pattern / Quirk:** Countdown loop condition and flag-setting decrement
- **Observed behavior:** Decrementing in the loop condition gives ARMCC a flag-setting decrement. An explicit decrement before a scheduling barrier instead yields a separate compare and allocates the count to a different register.
- **Verified on:** The initializer probe at `0x500b4` now supplies the loop count at `0x5010c`. Its decrement still comes after the stores, so the original loop control is retained.

- **Pattern / Quirk:** Grouped header initialization and saved flag registers
- **Observed behavior:** Grouping the header as a two-word assignment and placing a scheduling barrier after staging the empty-key default puts the entry base in `r4` and the defaults in `r5–r7`.
- **Verified on:** The setup at `0x50110–0x5011c` and its three byte stores match. The grouped header assignment itself still uses `r3` as its base.

- **Pattern / Quirk:** Grouped header address retained across a call
- **Observed behavior:** Keeping the header address live for the return forces ARMCC to preserve it across the call. The two-word assignment then uses the saved address instead of allocating a scratch register.
- **Verified on:** The 12-byte header window at `0x500b8–0x500c4` matches, including the `stm` through `r4`.

- **Pattern / Quirk:** Scheduling a packed-word update before a pair-store continuation
- **Observed behavior:** Volatile reads followed by barriers after the read pair and the shift preserve the two loads and the separate shift, mask, clear, and merge.
- **Verified on:** The 24-byte prefix at `0x501e4` matches, with the pair-store continuation at `0x501fc`.

- **Pattern / Quirk:** Saved-register allocation for an event request and result
- **Observed behavior:** In the event-output probe, ARMCC assigns the second and third formal arguments to `r4` and `r5`. Exchanging the formals gives the original saved registers in the output window.
- **Verified on:** The output window at `0x50214–0x50238` and the prologue from the companion helper produce an exact 52-byte body.

- **Pattern / Quirk:** Staging the event payload before computing the body address
- **Observed behavior:** A scheduling barrier after loading the payload keeps the query-code comparison and body-address calculation in the original instruction order.
- **Verified on:** The 40-byte windows at `0x502d0` and `0x50348` match. The same probe changes the saved registers used by the exit, which matches from the unstaged variant.

- **Pattern / Quirk:** Keep an event code live during the count copy
- **Observed behavior:** Returning the event code in the probe keeps it in `r0`, so ARMCC performs the count load and store through `r1`.
- **Verified on:** The 12-byte windows at `0x502f8` and `0x50370` match. The probe's return and cleanup stay outside the placed windows.

- **Pattern / Quirk:** Staging an indirect scene-choice call
- **Observed behavior:** Barriers after loading the method table and function pointer keep the table in `r1`, the function in `r2`, and the signed choice load immediately before the call.
- **Verified on:** All 108 bytes at `0x50ef8` match, including the stack outputs and loop.

- **Pattern / Quirk:** Loading raw stack words into VFP argument registers
- **Observed behavior:** Passing the stack words through the float members of a union gives direct VFP loads. Casting the integer members to float first uses core-register loads and transfers.
- **Verified on:** The original loads at `0x5120c` and `0x51254` match. The placed code keeps the original signed conversion after the loads.

- **Pattern / Quirk:** Grouped bounds load into nonadjacent continuation arguments
- **Observed behavior:** Passing a two-word record's fields as the first and fourth continuation arguments selects `ldm r0, {r0, r3}`. The full scene-pan probe instead groups the index with one of the bounds.
- **Verified on:** The four-byte window at `0x511a8` matches and forwards both bounds to the continuation at `0x511ac`.

- **Pattern / Quirk:** Conditional branch distances across outgoing stack arguments
- **Observed behavior:** Giving the probe equal trailing arguments removes one instruction from the transition path, which brings both branch distances into line with the original body.
- **Verified on:** The 16-byte window at `0x511fc–0x5120c` matches after rebinding the scale load. The probe's call arguments are outside the placed window.

- **Pattern / Quirk:** Saving a bounds difference across a call
- **Observed behavior:** Keeping two values derived from the middle arguments live across the first call gives the subtraction a third saved register. Forwarding the first argument in its original position keeps that operand in `r0`.
- **Verified on:** The bounds subtraction at `0x511b8` matches as `sub r6, r3, r0`.

- **Pattern / Quirk:** Mutable locals across a scheduling barrier
- **Observed behavior:** ARMCC 4.1 stages the mutable inactive-result local across the barrier. Declaring it `const` folds it back into the conditional move.
- **Verified on:** At `0x6768c` and `0x6769c`, the staged form emits `mov r2, #0` and `moveq r0, r2`. Staging the synchronization flag also leaves the animation handle in `r6`.

- **Pattern / Quirk:** Argument order affects saved registers reused later in the function
- **Observed behavior:** Putting the choice mode before visibility in the probe leaves the animation handle in `r7` after the visibility test.
- **Verified on:** The cursor and mode-update windows at `0x67798–0x677c4` and `0x677d0–0x67818` match. The probe entry stays outside both windows.

- **Pattern / Quirk:** Separate float locals keep a six-word pose in VFP registers
- **Observed behavior:** Copying an aggregate into a local uses core-register and stack traffic. Loading its six float components into separate locals allows ARMCC to group them in `s16–s21` across calls.
- **Verified on:** The `vldmia` at `0x67870` and the VFP restore at `0x678cc` match. The emitted grouped store still uses a different base register.

- **Pattern / Quirk:** Loader literal plus a method-table offset
- **Observed behavior:** Referencing both an external table and its offset in one function lets ARMCC put the offset into the literal relocation and derive the base with a subtraction.
- **Verified on:** The separate load at `0x678dc` retains the base literal, and receiving that pointer as the second argument emits the original addition at `0x678e8`.

- **Pattern / Quirk:** Byte-sized state before transition setup
- **Observed behavior:** Staging the transition state as an unsigned byte before computing the transition address lets the visibility comparison fall between the two address additions.
- **Verified on:** The instructions at `0x67a3c–0x67a44` match. The earlier addition still uses a different base register.

- **Pattern / Quirk:** Keeping a Boolean argument live through a state update
- **Observed behavior:** Using the incoming visibility flag for the visible-state store makes ARMCC keep the animation handle in `r6`. A literal state value assigns the handle to `r7`.
- **Verified on:** The animation-stop sequence at `0x67aac–0x67af0` matches. The final visible-state store still differs at `0x67b18`.

- **Pattern / Quirk:** Staging both flags in a five-argument animation call
- **Observed behavior:** Taking both flags from a staged Boolean lets ARMCC save the animation handle in `r6` across the preceding call. Passing two literals instead puts it in `r7`.
- **Verified on:** The handle save at `0x67b88` and its reload at `0x67bfc` match. The choice-handler probe supplies the original synchronization flag at `0x67b98` and both stack stores at `0x67bbc` and `0x67c00`.

- **Pattern / Quirk:** Returning the last entry visited by a loop
- **Observed behavior:** Returning the entry pointer keeps it in `r0` through the loop tail and puts its selection flag in `r1`. A void result exchanges those registers.
- **Verified on:** The selected-byte store at `0x67e04` and all 180 bytes of the selection handler at `0x67d5c` match.

- **Pattern / Quirk:** Writing a wrapped cursor through a local
- **Observed behavior:** Storing the cursor before the wrap check, then updating a local and storing it again, emits an unconditional second store. Assigning only in the wrap branch predicates the second store.
- **Verified on:** The cursor update at `0x67f38–0x67f50` matches with two unconditional stores.

- **Pattern / Quirk:** Staging a signed mode byte across a scheduling barrier
- **Observed behavior:** A local for the signed mode byte followed by a barrier makes ARMCC save the animation handle in `ip` and use `r0` for both the offset literal and the byte load.
- **Verified on:** The first 44 bytes at `0x67ff0` match with the `0x289` literal at `0x680c8`.

- **Pattern / Quirk:** Keeping configuration in its original saved register across array construction
- **Observed behavior:** Compiling the two array constructors with the following configuration checks keeps the configuration pointer in `r4`. Including the preceding field initialization changes that assignment.
- **Verified on:** The 232-byte window at `0x6818c–0x68274` matches, including the separate literal at `0x68324`.

- **Pattern / Quirk:** Separate assignments produce predicated status stores
- **Observed behavior:** Assigning the two status values in explicit branches lets ARMCC predicate the stores. A conditional expression instead selects the value in a register and emits one store.
- **Verified on:** The status stores at `0x695c0–0x695c8` and the full 296-byte handler at `0x69510` match.

- **Pattern / Quirk:** Staging a shared float zero for two output vectors
- **Observed behavior:** ARMCC lowers aggregate zero initializers to integer stores. Staging one float zero and assigning the six members before a barrier emits separate VFP stores in address order.
- **Verified on:** The 24 bytes at `0x696ec–0x69704` match all six original stores.

- **Pattern / Quirk:** Staged false value keeps a shared switch exit
- **Observed behavior:** A false Boolean staged before the switch keeps failed helper calls branching to a shared false return. With a direct Boolean result, ARMCC can instead return with the helper’s zero already in `r0`.
- **Verified on:** The dispatch window at `0x69894–0x69980` matches all original branch encodings.

- **Pattern / Quirk:** Isolating a mode-specific call sequence
- **Observed behavior:** Removing the dispatch from the mode-one probe makes ARMCC keep the state in `r4` across the calls. The full dispatch probe uses `r5`.
- **Verified on:** The call sequence at `0x69a18–0x69a38` matches. The probe’s smaller frame stays outside the placed window.
