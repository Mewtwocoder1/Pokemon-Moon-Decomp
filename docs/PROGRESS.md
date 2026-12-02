# Progress

## Coverage

| Metric | Count or coverage |
| --- | ---: |
| Estimated functions | 30,568 |
| MATCHED (C) | 6,740 |
| MATCHED (ASM) | 18,676 |
| Total matched | 25,416 |
| Estimated entries outside the standalone matching census | 5,152 |
| Estimated translation remaining (assembly matches plus other estimated entries) | 23,828 / 30,568 (77.95%) |
| Text coverage | 4,806,560 / 4,806,560 bytes |
| Coverage outside text | 907,360 / 907,360 bytes |
| Whole-image coverage | 5,713,920 / 5,713,920 bytes (100%) |

The estimation tool combines direct ARM and Thumb call targets, prologue candidates, confirmed entries, and named RomFS exports. The function count is heuristic. Assembly matches include both ARM and Thumb code. Byte coverage comes from the linked manifests. [Build checks](BUILD.md)

## Recovery checkpoints

- Recovered six additional exact C providers: `field_menu_reset_rotom_message_update`, `box_save_get_wallpaper`, `misc_save_set_gakusyuusouti_flag`, `text_net_app_lib_util_net_app_pokemon_validation_utility_get_verify_result_4aa5a8`, `text_sub_52b90c`, and `text_sub_53e2a0`. Two further exact providers use literal inline instructions and are not counted as C-only translations. All three verification targets pass, and both matching images hash to the reference. The linked C census is 6,740, leaving 3,260 to the initial 10,000-function target.
- Recovered `text_sub_4a7b14` as C: a 16-byte ARM forwarding wrapper that tail-calls the Thumb entry at `0x00108a0c`. Register constraints preserve the original argument setup and branch sequence. All three verification targets pass; the linked C census is 6,732, leaving 3,268 to the initial 10,000-function target.
- Recovered `text_sub_466880` as C: a three-region packet comparison across 108 bytes. The ARMCC relocation pass now resolves unconditional ARM calls to Thumb functions as direct `BLX` immediates, avoiding linker veneers while preserving the original instruction bytes. All three verification targets pass; the linked C census is 6,731, leaving 3,269 to the initial 10,000-function target.
- The preceding pass replaced 160 standalone assembly providers with byte-identical C across 7,732 bytes. The linked C census is 6,730. Both matching images reproduce all 5,713,920 bytes, and the comparison image retains its documented baseline. [Build checks](BUILD.md)
- A previous pass replaced 2,441 standalone assembly providers with C across 86,336 bytes, including 12 Thumb functions and 1,612 functions built with ARMCC. At that checkpoint, the linked C census was 3,578 conversions toward the 10,000-function milestone. Both matching builds reproduced all 5,713,920 bytes, and the comparison image reproduced its baseline. [Build checks](BUILD.md)
- The preceding pass replaced 1,137 standalone ARM assembly providers with C across 22,508 bytes. It recovered field accessors and updates, call and deallocation wrappers, virtual dispatch, and scalar scene defaults. The linked C and assembly providers agree on the instruction and pool boundaries, including 108 private pools included in their owning slices.
- The earlier C provider pass matched 2,140 standalone functions across 18,504 bytes.
- The final text pass classified 653 bytes across codec table prefixes, literal pools, short strings, padding, and instruction fragments.
- The large data pass reconstructed 90,621 bytes, including fields parsed from 14 protocol schema streams.
- Three final data waves supplied 24,535 bytes across 715 spans, including QR data, kana tables, a 15-by-36 indexed byte grid, and JPEG template fields. The reference sections now contribute zero bytes.
- The field audit covers 5,332 bytes from 878 byte-exact spans. Field roles are identified for 2,608 bytes, structure is established for 593 bytes, and 2,131 bytes remain open. [Data-field attribution](DATA_FIELDS.md)

## Remaining compiler differences

At VA `0x001597e0`, early GCC 5.4.1 probes folded the compare and zero result into `subs r0, r0, #6`. The accepted C provider preserves the compare and two conditional moves by keeping the inputs live through both result assignments.

At VA `0x00554e1c`, three GCC source forms emitted separate `ldr` and `sub` instructions and placed the null return earlier. ARMCC reproduced the original 48-byte sequence, including the pre-indexed load and separate null-return epilogue.

At VA `0x0038032c`, the ARMCC batch changed the link-register push and return into a two-register stack frame while retaining the original span length. The matching build uses the assembly provider.

At VA `0x00301818`, ARMCC emitted a tail branch to the immediately following entry instead of the original no-op. The matching build retains the assembly provider.

## Memory map

| Region | Virtual address | File offset | Size |
| --- | ---: | ---: | ---: |
| Text | `0x00100000` | `0x000000` | `0x4957a0` |
| Read-only data | `0x00596000` | `0x496000` | `0x09fe88` |
| Initialized data | `0x00636000` | `0x536000` | `0x03c430` |
| BSS | `0x00672430` |  | `0x0300f4` |

The file includes padding between regions and after initialized data. It ends at VA `0x00673000`. The entry is ARM at `0x00100000`. The ExHeader stack size is `0x040000`.

## Subsystem notes

- [Named application functions and comparison notes](APPLICATION_EXPORTS.md)
- [Save records and Festival Plaza layouts](SAVE_AND_FESTIVAL.md)
