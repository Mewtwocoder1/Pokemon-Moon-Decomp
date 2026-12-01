# Progress

## Coverage

| Metric | Count or coverage |
| --- | ---: |
| Estimated functions | 30,568 |
| MATCHED (C) | 852 |
| MATCHED (ASM) | 24,556 |
| Total matched | 25,408 |
| Estimated entries outside the standalone matching census | 5,160 |
| Estimated translation remaining (assembly matches plus other estimated entries) | 29,716 / 30,568 (97.21%) |
| Text coverage | 4,806,560 / 4,806,560 bytes |
| Coverage outside text | 907,360 / 907,360 bytes |
| Whole-image coverage | 5,713,920 / 5,713,920 bytes (100%) |

The estimation tool combines direct ARM and Thumb call targets, prologue candidates, confirmed entries, and named RomFS exports. The function count is heuristic. Assembly matches include both ARM and Thumb code. Byte coverage comes from the linked manifests. [Build checks](BUILD.md)

## Recovery checkpoints

- The final text pass classified 653 bytes across codec table prefixes, literal pools, short strings, padding, and instruction fragments.
- The large data pass reconstructed 90,621 bytes, including fields parsed from 14 protocol schema streams.
- Three final data waves supplied 24,535 bytes across 715 spans, including QR data, kana tables, a 15-by-36 indexed byte grid, and JPEG template fields. The reference sections now contribute zero bytes.
- The field audit covers 5,332 bytes from 878 byte-exact spans. Field roles are identified for 2,608 bytes, structure is established for 593 bytes, and 2,131 bytes remain open. [Data-field attribution](DATA_FIELDS.md)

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
