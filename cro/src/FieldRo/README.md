# FieldRo.cro

**Field terrain, actors and interactions**

Field and navigation · [`cro/src/field_and_navigation/FieldRo/`](../field_and_navigation/FieldRo/)

Shared declarations in [field_gimmick_lift_imports.hpp](../field_gimmick_lift_imports.hpp), [field_ro_imports.hpp](../field_ro_imports.hpp), [sequence_player_imports.hpp](../sequence_player_imports.hpp).

## Current coverage

The isolated build matches all **1,089,536 bytes** with **0 assembly bytes**.
All 985 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 74 / 734 |
| Import / internal patches | 5,505 / 5,560 |
| Total patches | 11,065 |
| Entries | 5,227 |
| `T1-whole` | 1,060 |
| `T2-split` | 3,063 |
| `T3-shim` | 1,104 |
| `synthetic-pool` ranges | 3,401 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `4d570e0473430225fb7d5b4c83f43b4beb91f7230f1de550eb36a70cf65da078`

From the repository root, run `make -C cro verify-FieldRo` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

## Verification and historical batches

All ARMCC units use [4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
The [profile log](../../field_ro_profiles.tsv) lists local optimizations and
the exact placements they affect. Earlier probe results below are historical.

**The default build is assembly-free.** It matches all 1,089,536 bytes of
the base game. To verify it from the repository root, run

```sh
make -C cro -j8 verify-FieldRo
CRO_VERIFY_JOBS=8 make -C cro verify-FieldRo-clean
```

The first target verifies the complete image, all four section hashes,
74 ARM switch tables with 734 destinations, 5,505 import patches and
5,560 internal patches. The second builds in a temporary checkout without
assembly, prior objects or RomFS inputs. Both use the reference CRO only
for comparison.

The [layout](../../field_ro_layout.tsv) assigns the entire text segment,
including its literal pools. The packer rejects any unassigned range.
The [container packer](../../../tools/field_ro_pack.py) combines the
result with six compiled [metadata sections](metadata/) and generates
the header, digests and padding.

For an independent check against the preserved assembly baseline and
its instruction boundaries, run

```sh
make -C cro -j8 verify-assembly-FieldRo field-ro-audit
```

After changing placements, run `make -C cro field-ro-sync`, review the
manifest diff and repeat verification. The table records successive
builds. The final column counts remaining assembly-backed entries for
each build route. See [current coverage](#current-coverage) for the
separate count of partial entries.

| Stage | New placements | Bytes supplied without assembly | Unprovided file bytes | Assembled instructions (bytes) | Instruction recovery | Assembly-backed entries |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| Inherited hybrid | 0 | 52,912 | 1,036,624 | 701,744 | 5.8224% | 2,913 |
| [Leaf batch 1](../field_and_navigation/FieldRo/core/field_ro_leaves.cpp) | 6 | 53,000 | 1,036,536 | 701,656 | 5.8342% | 2,907 |
| [Container](metadata/) | 6 sections | 314,184 | 775,352 | 701,656 | 5.8342% | 2,907 |
| [Loader words](metadata/loader_word.cpp) | 5,500 | 336,184 | 753,352 | 701,656 | 5.8342% | 2,907 |
| [Accessors and no-ops](../field_and_navigation/FieldRo/core/field_ro_accessors.cpp) | 3,196 | 349,476 | 740,060 | 688,364 | 7.6180% | 2,878 |
| [Inline constants](metadata/text_constants.cpp) | 3,173 | 401,172 | 688,364 | 688,364 | 7.6180% | 2,878 |
| [Release and forwarding wrappers](../field_and_navigation/FieldRo/core/field_ro_release.cpp) | 98 | 401,820 | 687,716 | 687,716 | 7.7050% | 2,826 |
| [Conditional and model calls](../field_and_navigation/FieldRo/core/field_ro_forwards.cpp) | 11 | 402,000 | 687,536 | 687,536 | 7.7291% | 2,815 |
| [Eight-node initializers](../field_and_navigation/FieldRo/scenegraph/field_ro_nodes.hpp) | 74 | 483,400 | 606,136 | 606,136 | 18.6534% | 2,741 |
| [Shorter and child initializers](scenegraph/) | 41 | 515,500 | 574,036 | 574,036 | 22.9614% | 2,700 |
| [Cached hash register order](../field_and_navigation/FieldRo/scenegraph/field_ro_nodes_hashes.cpp) | 32 | 543,368 | 546,168 | 546,168 | 26.7015% | 2,668 |
| [Resource and vector initializers](scenegraph/) | 15 | 557,424 | 532,112 | 532,112 | 28.5878% | 2,653 |
| [Member selector and advance](../field_and_navigation/FieldRo/core/field_ro_members.cpp) | 2 | 557,624 | 531,912 | 531,912 | 28.6147% | 2,643 |
| [Record reader](../field_and_navigation/FieldRo/core/field_ro_records.cpp) and [selectors](../field_and_navigation/FieldRo/core/field_ro_selectors.cpp) | 4 | 558,396 | 531,140 | 531,140 | 28.7183% | 2,598 |
| [Slot search](../field_and_navigation/FieldRo/core/field_ro_slot_search.cpp) | 38 | 559,916 | 529,620 | 529,620 | 28.9223% | 2,561 |
| [Cleanup](../field_and_navigation/FieldRo/core/field_ro_cleanup.cpp) and [model calls](../field_and_navigation/FieldRo/core/field_ro_models.cpp) | 39 | 564,072 | 525,464 | 525,464 | 29.4800% | 2,522 |
| [Scene and effect cleanup](../field_and_navigation/FieldRo/core/field_ro_scene_release.cpp) | 13 | 565,956 | 523,580 | 523,580 | 29.7329% | 2,509 |
| [Model commands](../field_and_navigation/FieldRo/core/field_ro_model_commands.cpp) and [group loops](../field_and_navigation/FieldRo/core/field_ro_groups.cpp) | 18 | 568,016 | 521,520 | 521,520 | 30.0093% | 2,491 |
| [Stack calls](../field_and_navigation/FieldRo/core/field_ro_stack_calls.cpp), [movement](../field_and_navigation/FieldRo/core/field_ro_move_work.cpp), [queries](../field_and_navigation/FieldRo/core/field_ro_small_queries.cpp) and [scale](../field_and_navigation/FieldRo/core/field_ro_scale_b1049.cpp) | 45 | 569,296 | 520,240 | 520,240 | 30.1811% | 2,436 |
| [Callbacks](../field_and_navigation/FieldRo/core/field_ro_callbacks.cpp), [child cleanup](../field_and_navigation/FieldRo/core/field_ro_clear_children_b1049.cpp) and [action commands](../field_and_navigation/FieldRo/core/field_ro_action_commands.cpp) | 19 | 571,008 | 518,528 | 518,528 | 30.4109% | 2,417 |
| [Type checks](../field_and_navigation/FieldRo/core/field_ro_type_checks.cpp) | 15 | 572,148 | 517,388 | 517,388 | 30.5639% | 2,402 |
| [Heap, model and array destructors](../field_and_navigation/FieldRo/core/field_ro_heap_release.cpp) | 59 | 573,076 | 516,460 | 516,460 | 30.6884% | 2,373 |
| [Derived object lifetimes and forwards](../field_and_navigation/FieldRo/core/field_ro_object_lifetimes.cpp) | 30 | 574,348 | 515,188 | 515,188 | 30.8591% | 2,343 |
| [Child links and lookups](../field_and_navigation/FieldRo/core/field_ro_child_links.cpp) and [list attachment](../field_and_navigation/FieldRo/core/field_ro_attach_list_b1049.cpp) | 21 | 576,124 | 513,412 | 513,412 | 31.0975% | 2,322 |
| [Parameter queries and sound volume](../field_and_navigation/FieldRo/core/field_ro_script_queries.cpp) | 9 | 576,652 | 512,884 | 512,884 | 31.1683% | 2,313 |
| [Slot visits, grid traversal and emitter state](../field_and_navigation/FieldRo/core/field_ro_slot_visits.cpp) | 23 | 578,008 | 511,528 | 511,528 | 31.3503% | 2,290 |
| [Animation thresholds and record checks](../field_and_navigation/FieldRo/core/field_ro_record_access.cpp) | 8 | 578,736 | 510,800 | 510,800 | 31.4480% | 2,282 |
| [Scene forwards and optional fields](../field_and_navigation/FieldRo/core/field_ro_scene_forwards.cpp) | 14 | 578,964 | 510,572 | 510,572 | 31.4786% | 2,268 |
| [Script service commands](../field_and_navigation/FieldRo/core/field_ro_script_services.cpp) | 23 | 580,220 | 509,316 | 509,316 | 31.6472% | 2,245 |
| [Music and fade commands](../field_and_navigation/FieldRo/core/field_ro_script_queries.cpp) | 6 | 580,500 | 509,036 | 509,036 | 31.6848% | 2,239 |
| [Action method tables](../field_and_navigation/FieldRo/core/field_ro_action_tables.cpp) | 7 | 581,136 | 508,400 | 508,400 | 31.7701% | 2,232 |
| [Script operands](../field_and_navigation/FieldRo/core/field_ro_script_operands.cpp) | 8 | 581,532 | 508,004 | 508,004 | 31.8233% | 2,224 |
| [Member operations and record access](../field_and_navigation/FieldRo/core/field_ro_member_operations.cpp) | 20 | 582,284 | 507,252 | 507,252 | 31.9242% | 2,204 |
| [Bounded record lookups](../field_and_navigation/FieldRo/core/field_ro_bounded_records.cpp) | 16 | 583,236 | 506,300 | 506,300 | 32.0519% | 2,188 |
| [Scene slot groups](../field_and_navigation/FieldRo/core/field_ro_scene_slot_groups.cpp) | 22 | 584,664 | 504,872 | 504,872 | 32.2436% | 2,166 |
| [Paired dispatch and slot cleanup](../field_and_navigation/FieldRo/core/field_ro_scene_slot_dispatch.cpp) | 9 | 585,572 | 503,964 | 503,964 | 32.3654% | 2,157 |
| [Field operations](../field_and_navigation/FieldRo/core/field_ro_field_operations.cpp) | 34 | 587,300 | 502,236 | 502,236 | 32.5974% | 2,123 |
| [Script resources and resource lifetimes](../field_and_navigation/FieldRo/core/field_ro_script_resource_commands.cpp) | 19 | 588,664 | 500,872 | 500,872 | 32.7804% | 2,104 |
| [Object transitions and lifecycle](../field_and_navigation/FieldRo/core/field_ro_object_transitions.cpp) | 18 | 590,448 | 499,088 | 499,088 | 33.0198% | 2,086 |
| [Grid modes and model services](../field_and_navigation/FieldRo/core/field_ro_group_lifetimes.cpp) | 10 | 591,712 | 497,824 | 497,824 | 33.1895% | 2,076 |
| [Model lifetime tables](../field_and_navigation/FieldRo/core/field_ro_model_lifetime_tables.cpp) | 16 | 592,888 | 496,648 | 496,648 | 33.3473% | 2,060 |
| [Member tables and setup](../field_and_navigation/FieldRo/core/field_ro_method_table_members.cpp) | 15 | 593,904 | 495,632 | 495,632 | 33.4836% | 2,045 |
| [Switch dispatch and partial routines](../field_and_navigation/FieldRo/core/field_ro_script_state_switches.cpp) | 355 | 604,676 | 484,860 | 484,860 | 34.9293% | 2,023 |
| [Resource table and aligned compiler ranges](../field_and_navigation/FieldRo/core/field_ro_scene_operations.cpp) | 774 | 615,780 | 473,756 | 473,756 | 36.4195% | 2,022 |
| [Actor, effect and aligned instruction ranges](../field_and_navigation/FieldRo/core/field_ro_initialize_mesh_actor.cpp) | 1439 | 626,372 | 463,164 | 463,164 | 37.8410% | 2,022 |
| [Animation modes, rotation wrappers and initializer ranges](../field_and_navigation/FieldRo/core/field_ro_animation_modes.cpp) | 302 | 630,300 | 459,236 | 459,236 | 38.3682% | 2,004 |
| [Resource cases and typed member initialization](../field_and_navigation/FieldRo/core/field_ro_resource_initialization.cpp) | 777 | 642,216 | 447,320 | 447,320 | 39.9674% | 1,998 |
| [Nested member lookups and animation cleanup](../field_and_navigation/FieldRo/core/field_ro_nested_member_lookup_argument.cpp) | 1646 | 656,124 | 433,412 | 433,412 | 41.8339% | 1,995 |
| [Member updates and resource calls](../field_and_navigation/FieldRo/core/field_ro_resource_controls.cpp) | 1107 | 667,632 | 421,904 | 421,904 | 43.3783% | 1,994 |
| [Virtual dispatch and live field stores](../field_and_navigation/FieldRo/core/field_ro_resource_parameters.cpp) | 2754 | 683,368 | 406,168 | 406,168 | 45.4902% | 1,992 |
| [Member reads and floating-point expressions](../field_and_navigation/FieldRo/core/field_ro_resource_lifecycle.cpp) | 6155 | 720,424 | 369,112 | 369,112 | 50.4633% | 1,991 |
| [Stack records, member queries and easing](../field_and_navigation/FieldRo/core/field_ro_easing.cpp) | 8,577 | 773,328 | 316,208 | 316,208 | 57.5633% | 1,981 |
| [Comparison paths](../field_and_navigation/FieldRo/core/field_ro_comparison_paths_arguments_002610.cpp) | 4,060 | 801,872 | 287,664 | 287,664 | 61.3940% | 1,981 |
| [Direct calls and arguments](../field_and_navigation/FieldRo/core/field_ro_direct_requests_arguments.cpp) | 4,803 | 830,204 | 259,332 | 259,332 | 65.1963% | 1,981 |
| [Member calculations and record updates](../field_and_navigation/FieldRo/core/field_ro_member_computations_arguments.cpp) | 5,905 | 861,764 | 227,772 | 227,772 | 69.4318% | 1,979 |
| [Floating-point members and vector components](../field_and_navigation/FieldRo/core/field_ro_float_member_math_arguments.cpp) | 3,175 | 881,996 | 207,540 | 207,540 | 72.1471% | 1,979 |
| [Method calls and block exits](../field_and_navigation/FieldRo/core/field_ro_link_walk_4.cpp) | 2,615 | 895,788 | 193,748 | 193,748 | 73.9980% | 1,979 |
| [Shared literal loads and saved floats](../field_and_navigation/FieldRo/core/field_ro_pool_addresses.cpp) | 2,968 | 909,540 | 179,996 | 179,996 | 75.8436% | 1,979 |
| [Record initialization and scalar transfers](../field_and_navigation/FieldRo/core/field_ro_record_constructors.cpp) | 3,023 | 924,404 | 165,132 | 165,132 | 77.8384% | 1,978 |
| [Call frames and projection tests](../field_and_navigation/FieldRo/core/field_ro_call_frames_3.cpp) | 3,470 | 942,312 | 147,224 | 147,224 | 80.2418% | 1,978 |
| [Record comparison, calls and component groups](../field_and_navigation/FieldRo/core/field_ro_record_comparison.cpp) | 6,141 | 967,288 | 122,248 | 122,248 | 83.5937% | 1,977 |
| [Compound conditions and record offsets](../field_and_navigation/FieldRo/core/field_ro_compound_guard_arguments.cpp) | 3,857 | 986,340 | 103,196 | 103,196 | 86.1506% | 1,977 |
| [Retained components and local records](../field_and_navigation/FieldRo/core/field_ro_retained_components_r0.cpp) | 2,972 | 1,002,408 | 87,128 | 87,128 | 88.3070% | 1,977 |
| [Call arguments and conversions](../field_and_navigation/FieldRo/core/field_ro_table_calls.cpp) | 2,723 | 1,018,128 | 71,408 | 71,408 | 90.4167% | 1,977 |
| [Floating-point exits and direct calls](../field_and_navigation/FieldRo/core/field_ro_float_exits.cpp) | 603 | 1,021,596 | 67,940 | 67,940 | 90.8821% | 1,977 |
| [Scalar defaults and component math](../field_and_navigation/FieldRo/core/field_ro_scalar_defaults.cpp) | 3,903 | 1,038,828 | 50,708 | 50,708 | 93.1947% | 1,973 |
| [Switch dispatches and block conditions](../field_and_navigation/FieldRo/core/field_ro_switch_dispatch_arguments.cpp) | 1,148 | 1,044,336 | 45,200 | 45,200 | 93.9339% | 1,973 |
| [Live inputs and conditional calls](../field_and_navigation/FieldRo/core/field_ro_state_byte.cpp) | 1,154 | 1,048,976 | 40,560 | 40,560 | 94.5566% | 1,971 |
| [Stack writes and retained literals](../field_and_navigation/FieldRo/core/field_ro_pool_retained.cpp) | 1,419 | 1,056,280 | 33,256 | 33,256 | 95.5369% | 1,971 |
| [Component defaults and effect arguments](../field_and_navigation/FieldRo/core/field_ro_component_defaults.cpp) | 547 | 1,058,592 | 30,944 | 30,944 | 95.8472% | 1,966 |
| [Paired words and conditional transfers](../field_and_navigation/FieldRo/core/field_ro_adjacent_words_0034a0.cpp) | 2,027 | 1,066,712 | 22,824 | 22,824 | 96.9369% | 1,966 |
| [Record copies and component tests](../field_and_navigation/FieldRo/core/field_ro_word_copies.cpp) | 253 | 1,067,944 | 21,592 | 21,592 | 97.1022% | 1,966 |
| [Local records and forwarding exits](../field_and_navigation/FieldRo/core/field_ro_forwarding_frames.cpp) | 343 | 1,069,528 | 20,008 | 20,008 | 97.3148% | 1,965 |
| [Resource forwarding and scalar products](../field_and_navigation/FieldRo/core/field_ro_forward_resource_values.cpp) | 203 | 1,070,352 | 19,184 | 19,184 | 97.4254% | 1,964 |
| [Direct and conditional calls](../field_and_navigation/FieldRo/core/field_ro_named_requests.cpp) | 482 | 1,072,280 | 17,256 | 17,256 | 97.6842% | 1,964 |
| [Register saves and five-slot selection](../field_and_navigation/FieldRo/core/field_ro_selected_slots.cpp) | 161 | 1,073,360 | 16,176 | 16,176 | 97.8291% | 1,963 |
| [Cursor updates and register transfers](../field_and_navigation/FieldRo/core/field_ro_advance_cursor.cpp) | 380 | 1,074,944 | 14,592 | 14,592 | 98.0417% | 1,963 |
| [Indexed records and scratch registers](../field_and_navigation/FieldRo/core/field_ro_indexed_record_words.cpp) | 464 | 1,076,968 | 12,568 | 12,568 | 98.3133% | 1,963 |
| [Vector updates and NPC limits](../field_and_navigation/FieldRo/core/field_ro_npc_limits.cpp) | 230 | 1,078,020 | 11,516 | 11,516 | 98.4545% | 1,963 |
| [Arithmetic flags, component conversions and stack transfers](../field_and_navigation/FieldRo/core/field_ro_calculation_flags.cpp) | 671 | 1,080,716 | 8,820 | 8,820 | 98.8163% | 1,963 |
| [Axis tests and retained components](../field_and_navigation/FieldRo/core/field_ro_sample_comparisons.cpp) | 384 | 1,082,260 | 7,276 | 7,276 | 99.0235% | 1,963 |
| [Calls, tail transfers and local branches](../field_and_navigation/FieldRo/core/field_ro_internal_arguments.cpp) | 207 | 1,083,088 | 6,448 | 6,448 | 99.1346% | 1,963 |
| [Shared literals, indices and wide products](../field_and_navigation/FieldRo/core/field_ro_selected_pool_words.cpp) | 272 | 1,084,176 | 5,360 | 5,360 | 99.2807% | 1,963 |
| [Sample history and component transfers](../field_and_navigation/FieldRo/core/field_ro_sample_history.cpp) | 176 | 1,084,892 | 4,644 | 4,644 | 99.3768% | 1,963 |
| [Paired word arithmetic and embedded names](../field_and_navigation/FieldRo/core/field_ro_paired_word_arithmetic.cpp) | 129 | 1,085,420 | 4,116 | 4,116 | 99.4476% | 1,963 |
| [Conditional components and sample arithmetic](../field_and_navigation/FieldRo/core/field_ro_sample_arithmetic.cpp) | 243 | 1,086,436 | 3,100 | 3,100 | 99.5840% | 1,963 |
| [Word cursors, permutations and member copies](../field_and_navigation/FieldRo/core/field_ro_word_cursors.cpp) | 132 | 1,087,000 | 2,536 | 2,536 | 99.6597% | 1,963 |
| [Retained values and conditional bounds](../field_and_navigation/FieldRo/core/field_ro_retained_limits.cpp) | 62 | 1,087,248 | 2,288 | 2,288 | 99.6929% | 1,963 |
| [Conditional frame addresses and grouped transfers](../field_and_navigation/FieldRo/core/field_ro_conditional_frame_addresses.cpp) | 49 | 1,087,448 | 2,088 | 2,088 | 99.7198% | 1,963 |
| [Unsigned products, grouped transfers and row arithmetic](../field_and_navigation/FieldRo/core/field_ro_group_products.cpp) | 235 | 1,088,464 | 1,072 | 1,072 | 99.8561% | 1,963 |
| [Conditional component loads and selections](../field_and_navigation/FieldRo/core/field_ro_saved_pool_values.cpp) | 65 | 1,088,744 | 792 | 792 | 99.8937% | 1,963 |
| [Four-case switch dispatches](../field_and_navigation/FieldRo/core/field_ro_four_case_tables.cpp) | 16 | 1,088,808 | 728 | 728 | 99.9023% | 1,963 |
| [Word transfers, conversions and cell bounds](../field_and_navigation/FieldRo/core/field_ro_cell_bounds.cpp) | 30 | 1,088,932 | 604 | 604 | 99.9189% | 1,963 |
| [Retained operands, endpoint differences and grouped transfers](../field_and_navigation/FieldRo/core/field_ro_saved_sample_arithmetic.cpp) | 61 | 1,089,196 | 340 | 340 | 99.9544% | 1,963 |
| [Grouped loads, split products and argument flags](../field_and_navigation/FieldRo/core/field_ro_live_partial_words.cpp) | 40 | 1,089,360 | 176 | 176 | 99.9764% | 1,963 |
| [Grouped products, endpoint vectors and conditional loads](../field_and_navigation/FieldRo/core/field_ro_component_products.cpp) | 18 | 1,089,432 | 104 | 104 | 99.9860% | 1,963 |
| [Final floating-point placements](../field_and_navigation/FieldRo/core/field_ro_retained_vector_terms.cpp) | 25 | 1,089,536 | 0 | 0 | 100.0000% | 0 |

Batch 1 recovered six complete routines (88 bytes) with no literal pools or
relocations. The paired stores at 0x1da40, 0x29eb0 and 0x3edf8, paired copy
at 0x2edfc and predicates at 0x684e4 and 0x6aa64 passed the same byte, switch
and patch checks as the baseline.

The container adds 256,204 compiled bytes and 4,980 generated bytes.
The loader word batch adds 22,000 bytes, including all 193 entries from
0xca23c to 0xca540. Each slot starts empty and has exactly one absolute
loader patch. These placements include the switch table slots, while the
dispatch instructions still require separate recovery. Unidentified fields
in the read-only and initialized data retain their original word values.

The accessors add 632 bytes in 29 whole routines, including the two
adjusted stores at 0x2d4e8 and 0x78d8c. Their tail calls relax to the next
instruction. Another 3,165 no-op sites supply 12,660 bytes without changing
the routine count. The ARMv6 slots use the b1049 intrinsic. The legacy form
comes from the existing [shared provider](../control_legacy_noop.cpp).

The inline constants add 51,696 bytes in 1,126 padded strings, 1,621
single-precision literals and 426 word literals. Repeated values share
compiled sections. The hybrid audit checks every remaining layout gap
against the assembler instruction map.

The 46 release wrappers and six direct forwards supply another 648 bytes.
The release windows retain the previously placed legacy no-op between
the prologue and epilogue. Nine tails also own the adjacent loader word,
which was already counted in the loader batch.

The next 11 wrappers add 180 instruction bytes. Their 188-byte extent
includes two previously placed no-ops. At 0xb084 a zero ID selects the
no-argument music query. At 0x6e0c and 0x829c an absent model system
produces opposite initialization and termination results.

The 74 eight-node initializers span 115,736 bytes. Of those, 34,336
literal and loader bytes already had providers. The remaining 81,400 bytes
are instructions. The six layouts vary the node order and initial float store.
At 0x8f2bc the local hash loop still multiplied before the byte load after
three b1049 source adjustments. A separate probe changed the frame.
The [linker](../../../tools/field_ro_nodes.py) uses the loop from a second
b1049 [specialization](../field_and_navigation/FieldRo/scenegraph/field_ro_nodes_hashes.cpp) that reads
the next character before folding in the current byte. It preserves each
site's own multiplier load and binds the hash read and write to one slot.

The next 41 initializers occupy 43,396 bytes, including 32,100 newly
supplied instruction bytes. Child types either reuse the parent name or
load a separate name through a loader slot. The linker follows ARMCC's
mapping symbols so both contiguous and split literal pools retain their
own code boundaries.

The next 32 sites span 38,204 bytes and add 27,868 instruction bytes.
Three b1049 declaration and scheduling variants left the slot and cursor
reversed at 0x917cc. The earlier probe also changed the stack frame. A b1049
function returning the slot and end pointer in registers produces the
required r0 and r1 allocation. The linker uses its complete cached hash
loop with the site's slot, string and multiplier offsets. All new sources
still use the default profile.

The last 15 initializers add 14,056 instruction bytes in a 19,276-byte
extent. At 0x9059c and 0xa2ec0 the compiler places the final hash read
after the return. Both reads bind to the earlier write slot. Vector stores
use the compiler's float constants and the original loader slot order.
Across all four batches, 37 layouts supply 162 complete constructors.

The member selector at 0x25418 and increment at 0x2553c cover 320 bytes.
The selector replaces seven case providers and 15 loader slots. The two
functions add 200 instruction bytes and retire ten assembly-backed entries.
All 15 ELF switch destinations match the original text patch destinations.
The [image save draft](../field_and_navigation/FieldRo/core/field_ro_save_image.cpp) at 0x5ee0 is excluded
from these counts. Its five-way switch matches but 11 instructions use
different registers.

The 34 record loads at 0x13ef8 through 0x14000 share the frame at
0x13e3c. The record stride is 52 bytes. The reader, the six-way member
selector at 0x2ce34, its increment and the sparse ID mapping at 0x8776c
add 772 instruction bytes. Their 1,112-byte extent includes 57 previously
placed switch slots and 14 constant returns.

The 85-way slot search at 0x58b70 spans 1,876 bytes. It adds 1,520
instruction bytes after accounting for the table, a forward and two
no-ops. The [literal manifest](../../cpp_literal_sites.tsv) places the
dispatch and 37 destinations using one b1049 section. Several cases
perform identical searches with different register allocations. The
linker reuses matching loops and redirects their branches to the shared
success and failure returns. The last tail call falls through to 0x592c4.
The two four-slot helpers at 0x592c4 and 0x59318 remain in assembly.
An earlier probe produced 84-byte bodies with different index lifetimes and
additional return paths, so neither helper uses an override.

The next 39 complete routines add 4,156 instruction bytes. Fifteen release
effects, six remove scene children, seven release heap owners and five clear
object arrays. The other six call methods on the model components at offsets
756 and 760. The following 13 scene and effect cleanup routines add 1,884
bytes and reuse the [object and effect layouts](../field_and_navigation/FieldRo/core/field_ro_cleanup.hpp).
The emitter creation probe in an earlier build corrected the register pair but changed
12 other words. All integrated sources in these batches use b1049.

The 16 model commands and two group loops add 2,060 instruction bytes in 18
complete routines. The model queries preserve the separate paths for event
index 32 and indices above 32. The loops at 0x27e48 and 0x28bc8 reload the
group ID after the virtual call before scanning the 24 member slots.
The activation loops and [object list drafts](../field_and_navigation/FieldRo/core/field_ro_object_lists.cpp)
remain under `NON_MATCHING`. The counted list probe in an earlier build still differs
in six words.

The next 45 whole routines supply 1,280 bytes. Five stack forwards share
one compiled section. The insertion wrapper passes a local copy by address.
Ten of the 12 movement routines each span two typed entries. The 26 small
queries include both signed-byte exports at 0x4920 and 0x4928.

The [scale helper](../field_and_navigation/FieldRo/core/field_ro_scale_b1049.cpp) at 0x5bbfc uses `Ospace`.
The inlined condition preserves the conditional VFP load and multiply in 24 bytes with no relocations.
The other 1,569 existing text providers were byte-identical after integration.

The next 19 complete routines span 1,760 bytes. The two child updates
and eight action dispatchers include 48 bytes of previously supplied
no-ops, leaving 1,712 new instruction bytes. The dispatchers share one
40-byte C++ member function pointer call. The compiler emits both the
direct and virtual paths. The two cleanup routines at 0x24a08 and 0x24f70
share the [VFP allocation profile](../../field_ro_profiles.tsv).
Both sections match all 176 bytes apiece.

The [event factory drafts](../field_and_navigation/FieldRo/core/field_ro_event_factories.cpp) at 0x21788
and 0x23d20 remain under `NON_MATCHING`. Merging the final stores changes
the ten-way switch destinations and the positions of the six loader words
in each pool. These functions still use their assembly fallbacks.

The 15 type checks cover 1,200 bytes between 0x845e0 and 0x84dcc. Each
routine walks the parent chain returned by a virtual call and compares
the IDs against a relocated value. The final four bytes of each 80-byte
section had a loader provider, leaving 1,140 new instruction bytes.
The [resource loader drafts](../field_and_navigation/FieldRo/core/field_ro_resources.cpp) have matching
pool positions and lengths on b1049, with 17 differing words in each of
the 13 model loaders and ten motion loaders. They remain under
`NON_MATCHING`.

The 29 destructors cover 1,188 bytes. Eleven call the heap destructor,
four call the base model destructor and the remaining 14 clean up other
members or arrays. Their 59 compiled ranges surround 30 previously supplied
legacy no-ops. Another 35 loader words were already counted, so the net
gain is 928 instruction bytes. The two disabled calls at 0x2abfc leave
a four-byte adjustment between them.

The object lifetime batch adds 19 initializers, eight cleanup routines and
three forwards. All 30 include an existing loader word. The 1,272 new
instruction bytes match on b1049. Eight more cleanup drafts remain under
`NON_MATCHING` because of register order or a shifted pool.

The child link batch replaces 1,776 bytes in 21 complete routines. The
19 b1049 placements include the ten-child detach pass and the 16- and
32-entry searches. At 0x62a38 and 0x64468 the VFP allocation profile
matches both sections and their conditional calls to 0x683f0. All 1,730
prior providers were unchanged. The two corresponding detach paths and
two array cleanups still use their assembly fallback.

Eight parameter queries and the music volume command add 528 bytes on
b1049. The parameter lookup reads a pair of words at argument offset 4.
Three component factories and six other music commands remain guarded.
All 1,751 prior providers match their previous bytes.

The slot visits add 1,356 bytes in 23 placements on b1049. Three callers
share the same animation predicate, each with its own branch displacements.
The grid visitors test the current dimensions again after each callback.
The tail loops at 0x27d5c and 0x28a1c still lack the saved limit in r6.

Four animation routines and four record checks add 728 bytes on b1049.
The two frame updates reload the model index after the frame query and
pass the target frame through the virtual call. The record tests at
0x6137c and 0x64168 share a compiled section. Each placement has its own
two relative calls. The two-way animation update, list traversals, record
binding and relative lookups remain guarded.

The scene batch adds 228 bytes across 14 b1049 placements. The flag
forwarders at 0x8e76c, 0x8e86c and 0x8e9f0 share one section. The edge
registration at 0x2cf40 still swaps the object and node registers.

The script service pass adds 1,256 instruction bytes on b1049 across 23
handlers. It includes effect manager calls, button queries, daycare and
trainer name commands. Reading the two trainer operands into separate
16-bit locals preserves the paired load and the order of both conversions.
Four display and Pokecen commands remain guarded.

The trainer operand pattern also resolved six music commands. Narrowing
both fade arguments into byte locals before the call gives the paired load
and mask order at 0xa5d8 and 0xb8c8 and their four related sites. All
280 bytes match on b1049, with the nine previous sections unchanged.

Seven constructors install three, five or nine method pointers. The
nine-entry sequence reuses method 1 at positions 1, 3, 5 and 7. Fourteen
loader slots were already supplied, so these 692 bytes cover 636 new
instruction bytes. The 13-entry constructor still reverses the two slots.

Seven script handlers supply 336 instruction bytes on b1049. The
[scout trainer query](../field_and_navigation/FieldRo/core/field_ro_scout_query_b1049.cpp) at 0x016770 adds
60 bytes with the VFP allocation profile.
All 1,841 earlier provider sections stayed identical. Five guarded
[paired animation handlers](../field_and_navigation/FieldRo/core/field_ro_paired_animation.cpp) have the
expected lengths but still differ in register use and mode access.

Twelve member operations, seven [record accessors](../field_and_navigation/FieldRo/core/field_ro_indexed_records.cpp)
and one [matrix translation helper](../field_and_navigation/FieldRo/core/field_ro_model_transforms.cpp) add
752 bytes on b1049. The 60-byte record layout has one compiled accessor
placed at three addresses. The [voice command](../field_and_navigation/FieldRo/core/field_ro_voice_commands.cpp)
and the remaining pose copies stay guarded pending load and store ordering fixes.

Sixteen bounded lookups add 952 bytes on b1049. They cover optional tables,
assertion paths, reads within 84-byte records and a second table following
a counted block of 16-byte records. The lookup at 0x085844 advances past
both count words before indexing the 2,056-byte entries.

The scene slot batch supplies 1,428 bytes at 22 placements on b1049.
Six keyed lookups share a search template with the start index, slot count,
link and key offsets taken from their respective loads. The method calls
distinguish the first enabled slot from a full traversal.

The paired dispatch at 0x0293bc supplies 100 bytes on b1049. Eight
[cleanup placements](../field_and_navigation/FieldRo/core/field_ro_slot_cleanup_b1049.cpp) supply 808 bytes
with the VFP allocation profile. Four of these resolve the fixed slot
clears previously logged at 0x028374. All 1,905 prior provider sections
stayed identical. Together with the scene slot searches this group replaces
2,336 instruction bytes across 31 placements. Both verification runs matched
all 1,089,536 bytes, 734 switch destinations and 11,065 patch records.

Thirty-four field operations supply 1,728 instruction bytes on b1049.
The group includes scene member release, resource access, list dispatch,
script state updates, and saved animation calls. Unmatched drafts retain
their assembly providers. Twenty-two new blocker groups track the remaining
register, branch, store ordering and loop expansion differences.

Eleven script resource and battle commands and eight
[resource lifetime routines](../field_and_navigation/FieldRo/core/field_ro_resource_lifetimes.cpp) supply
1,364 bytes on b1049. The commands include both Alola time operations,
battle instance creation and rule setup, resource release and message
window updates. The encounter capture routine returns zero when its start
query fails. Twenty-one new blocker groups describe the remaining gaps.

Eighteen object transition and lifecycle placements supply 1,784
instruction bytes on b1049. These cover environment termination, model
registration and mode changes, effect configuration, view cleanup,
module disposal and UI resets. The two UI reset placements share one
compiled routine. The two member readiness placements share a source body
with separate call relocations. Ten further blocker groups track the
unmatched cleanup and aggregate copy routines.

Ten model and grid placements supply 1,264 instruction bytes.
Six [model service calls](../field_and_navigation/FieldRo/core/field_ro_model_service_calls.cpp) and two
group lifecycle routines use b1049. The two [grid mode routines](../field_and_navigation/FieldRo/core/field_ro_grid_modes_b1049.cpp)
at 0x74e70 and 0x74f6c supply 208 bytes with the VFP allocation profile.
All 1,982 prior provider sections stayed
identical. Twenty-one blocker groups record the remaining draft differences.

Sixteen constructor and destructor placements cover 1,240 bytes on
b1049. Their sixteen relocated table slots were already supplied by the
loader record providers, so the net gain is 1,176 instruction bytes.
All prior placements and relocation records continue to match. Remaining
drafts record table load scheduling, register allocation and cleanup
frame differences in the blocker log.

Nine method table members, two [script checks](../field_and_navigation/FieldRo/core/field_ro_script_wait_commands.cpp), two [nested member setups](../field_and_navigation/FieldRo/core/field_ro_member_table_setup.cpp), one [allocation wrapper](../field_and_navigation/FieldRo/core/field_ro_field_parameter_copies.cpp), and one [single object deletion](../field_and_navigation/FieldRo/core/field_ro_single_object_b1049.cpp) recover 1,016 instruction bytes after excluding 68 previously supplied loader-slot bytes. The single object deletion uses `O2` (20 new instruction bytes). All other new instructions match on b1049. All 2,008 prior provider sections remain identical. Hybrid verification and the three root verification targets pass. The isolated packer rejects the remaining 495,632 bytes. The blocker log now contains 194 groups.

The larger batch recovers 10,772 instruction bytes. Four complete routines
provide 1,444 of those bytes. They are the [event-state query](../field_and_navigation/FieldRo/core/field_ro_script_state_switches.cpp),
[scene setup](../field_and_navigation/FieldRo/core/field_ro_scene_setup_dispatch.cpp), [scene task update](../field_and_navigation/FieldRo/core/field_ro_scene_state_machine.cpp)
and [model collection insertion](../field_and_navigation/FieldRo/core/field_ro_model_list_insert.cpp).
Their compiler sections match all 23 associated switch destinations and
include 148 previously supplied loader, diagnostic and literal bytes.
The scene setup section replaces the standalone word provider at 0x01ead8.

Another 9,328 instruction bytes are supplied by 351 matching windows in 84
partially recovered functions. Each window stays at its original file
offset and binds the relocations emitted by the compiler for that section
range. Original labels, previous providers and unmatched assembly remain
in place. The 22 separate b1049 window objects compile the guarded drafts
with the existing NON_MATCHING macro, and the manifest extracts only the
verified ranges. This contributes byte coverage without counting the 84
partial functions as complete recoveries. The [record lookup](../field_and_navigation/FieldRo/core/field_ro_record_lookup.cpp),
[object list cleanup](../field_and_navigation/FieldRo/core/field_ro_large_initializers.cpp),
[animation setup](../field_and_navigation/FieldRo/core/field_ro_animation_mode.cpp) and
[model initializers](../field_and_navigation/FieldRo/core/field_ro_model_initialization.cpp) are among these
drafts.
The blocker log now has 205 groups. Both FieldRo builds and all three root
verification targets pass. The 2,022 retained provider sections are
byte-identical. The isolated build reaches the packer and rejects the
484,860 remaining assembly bytes.

The next larger batch supplies 11,104 instruction bytes. The
[resource table initializer](../field_and_navigation/FieldRo/core/field_ro_scene_operations.cpp) matches as
a complete 128-byte function. Another 10,976 bytes match in 773 instruction
windows from 238 partial functions, including the new
[member directory](../field_and_navigation/FieldRo/core/field_ro_group_initializers.cpp),
[scene group update](../field_and_navigation/FieldRo/core/field_ro_scene_group_update.cpp),
[scene allocator](../field_and_navigation/FieldRo/core/field_ro_scene_allocator.cpp),
[script transitions](../field_and_navigation/FieldRo/core/field_ro_script_transition_models.cpp) and
[render setup](../field_and_navigation/FieldRo/core/field_ro_render_setup.cpp) drafts.

The section offsets in the branch-site manifest allow matched instruction
ranges to be placed even when a draft has a different overall extent.
Compiler and assembler mapping symbols identify instruction regions.
Matching branch relocations are resolved at the original placement, and
local branch windows retain the corresponding destination. Each window
has its original assembly fallback. The 40 draft-window objects use
b1049 with the existing NON_MATCHING source guard. All 2,377 previous
provider sections compare byte-identically. Both FieldRo builds and all
three root verification targets pass. The isolated packer rejects the
473,756 remaining bytes. The blocker log records 212 groups.

The next 10,592 instruction bytes come from 1,439 matched ranges in
256 partial routines. New drafts include repeated
[mesh actor initializers](../field_and_navigation/FieldRo/core/field_ro_initialize_mesh_actor.cpp),
[mesh transforms](../field_and_navigation/FieldRo/core/field_ro_mesh_transform.cpp),
[resource loaders](../field_and_navigation/FieldRo/core/field_ro_asset_loader_groups.cpp),
[effect rotations](../field_and_navigation/FieldRo/core/field_ro_effect_rotation.cpp),
[actor setup](../field_and_navigation/FieldRo/core/field_ro_actor_setup.cpp) and
[pose history updates](../field_and_navigation/FieldRo/core/field_ro_pose_history.cpp). This batch earns
instruction-byte coverage only, with no additional complete-function credit.

All 56 guarded compiler-window objects use b1049. Each selected section was
checked against its original instruction placement, resolving branch relocations
at that address. All 3,151 previous providers remain byte-identical.
Both FieldRo builds match 1,089,536 bytes, 74 switch tables with 734 destinations,
and all 11,065 patch records. The three root verification targets pass.
The isolated build compiles the registered providers and stops at the manifest
guard with 463,164 unprovided bytes. The blocker log contains 226 groups.
The next batch prioritizes closing near-matching complete bodies and their
literal pools, beginning with repeated animation-mode and effect setup routines.

The whole-function pass closes 18 routines and adds 1,244 instruction
bytes. In particular, the four [animation mode transitions](../field_and_navigation/FieldRo/core/field_ro_animation_modes.cpp)
now match complete bodies, including both tail calls and their literal pools.
The five [rotation-order wrappers](../field_and_navigation/FieldRo/core/field_ro_matrix_operations.cpp) and the
[matrix composition helper](../field_and_navigation/FieldRo/core/field_ro_matrix_core.cpp) match the original
local stack layout, call destinations and pool. Four effect state changes,
three script commands and a position query also match completely.

Another 2,684 instruction bytes match in 284 ranges from 36 guarded drafts,
including [extended initializers](../field_and_navigation/FieldRo/core/field_ro_extended_initializers.cpp)
and [quaternion effect updates](../field_and_navigation/FieldRo/core/field_ro_quaternion_effect.cpp).
The combined gain is 3,928 instruction bytes. The four completed animation
transitions replace 40 former window providers, whose registrations have been
removed. All 4,550 retained providers remain byte-identical.
The 60 guarded window objects use b1049. The earlier effect-setup probe still differs.

Both FieldRo builds match all 1,089,536 bytes, 74 switch tables with 734
destinations and 11,065 patch records. The three root verification targets
pass. The isolated build stops at the manifest guard with 459,236 bytes
outstanding. The blocker log contains 239 groups. The next batch continues
with projection, effect translation and repeated resource initialization,
with complete-function matches preferred where feasible.

The next 11,916 instruction bytes include six complete resource and
script routines (608 newly supplied bytes), with complete body and pool
parity. These include resource mode selection, script resource queries,
script movement release, party-data release and two resource toggles in
[resource initialization](../field_and_navigation/FieldRo/core/field_ro_resource_initialization.cpp).

The remaining 11,308 bytes are 771 matched compiler windows. Of these,
3,528 bytes come from 58 partial routines, 6,408 bytes from 310 contiguous
member-assignment sequences and 1,372 bytes from 23 animation registration
cases. The [member initialization](../field_and_navigation/FieldRo/core/field_ro_member_initialization_arguments.cpp),
[array initialization](../field_and_navigation/FieldRo/core/field_ro_array_initialization.cpp) and
[animation cases](../field_and_navigation/FieldRo/core/field_ro_animation_case.cpp) follow the existing
Battle live-state compiler-window approach. Source parameters and scoped ARMCC
global register variables preserve the original live values and store
destinations. The array initialization sections retain their float value
across the constructor call. Only the matched instructions are placed in
the manifest, with the compiler and assembler mapping symbols confirming
the original and generated ARM instruction ranges. The shared case branches
and unprovided routine instructions retain their original fallbacks.

All 86 guarded compiler-window objects use b1049. All 4,852 earlier providers are byte-identical.
Both FieldRo builds match 1,089,536 bytes, 74 switch tables with 734
destinations and 11,065 patch records. All three root verification targets
pass. The isolated build compiles its providers and refuses to pack the
remaining 447,320 bytes. The blocker log now contains 250 groups.

The next batch continues the animation unregistration dispatcher, resource
loading and shared case cleanup, with complete-function recovery tracked
separately from matched instruction ranges.

The next 13,908 instruction bytes include three complete routines (48
previously unprovided bytes), the [pending member query, optional process
start and heap release](../field_and_navigation/FieldRo/core/field_ro_member_completion.cpp). The earlier
six partial window registrations for these routines have been removed and
their blocker entries are resolved.

The other 13,860 bytes come from 1,643 compiler-verified instruction
ranges. The [nested member lookups](../field_and_navigation/FieldRo/core/field_ro_nested_member_lookup_argument.cpp)
supply 8,824 bytes, [field copies](../field_and_navigation/FieldRo/core/field_ro_member_copy_arguments.cpp)
supply 3,656 bytes and [animation loading](../field_and_navigation/FieldRo/core/field_ro_animation_loading.cpp),
[unregistration](../field_and_navigation/FieldRo/core/field_ro_animation_unregistration.cpp) and [shared
cleanup](../field_and_navigation/FieldRo/core/field_ro_animation_cleanup.cpp) supply 1,380 bytes.
The nested lookups preserve the original live owner, intermediate pointer
and final member values through the ARMCC argument and register-return
convention. The copy sources use typed fields with the original source and
destination bases. Identical lookup and copy bodies share 671 compiled
sections over 1,368 original occurrences. Every placement retains its own
file offset and verified source section. The compiler mapping symbols
confirm that the selected ranges are ARM instructions.

All 129 guarded window objects use b1049. All 5,623 retained providers remain byte-identical.
Both FieldRo builds match all 1,089,536 bytes, 74 switch tables with 734
destinations and 11,065 patch records. All three root verification targets
pass. The isolated build refuses to pack with 433,412 bytes unprovided.
The blocker log now contains 252 groups.

The next batch focuses on scalar member updates, including field
initializers, counters, flag masks, and related complete routines.

The scalar member and resource batch recovered 11,508 instruction bytes.
The complete [random switch action](../field_and_navigation/FieldRo/core/field_ro_resource_controls.cpp)
matches 68 bytes, including an already supplied four-byte architectural
slot. The remaining 11,444 bytes are supplied by 1,106 instruction
placements across 293 member update occurrences (2,860 bytes), 721 typed
call contexts (7,816 bytes) and 16 resource-control drafts (768 bytes).
These recover actual field updates, pointer and scalar arguments, direct
calls and resource operations. The original caller retains its stack frame
and live register convention at each partial placement. Every new selected
range maps to ARM instructions in its compiler object.

All 174 guarded window objects use b1049. All 7,269 previously used
providers are byte-identical. Both FieldRo routes match 1,089,536 bytes,
74 switch tables with 734 destinations and 11,065 patch records.
All three root verification targets pass. The isolated build compiles its
registered providers and refuses to pack with 421,904 bytes unprovided.
The blocker log has 255 groups,
including the remaining register allocation and outgoing argument gaps in
three resource controls.

Next, review typed virtual dispatch, complete short resource routines and
floating-point member expressions, including the VFP load and store order.

The virtual dispatch and member-store batch recovered 15,736 instruction
bytes. Two complete [resource parameter routines](../field_and_navigation/FieldRo/core/field_ro_resource_parameters.cpp)
match 200 bytes, including 12 bytes already supplied by an earlier call
window and a float constant. The allocated-resource initializer retains
the original soft-float stack argument and performs initialization only on
the allocation path. Both complete routines use b1049.

The other 15,548 bytes are supplied by 2,752 placements, covering 226 typed
virtual-call contexts (3,904 bytes), 2,499 scalar and VFP member-store
occurrences (11,416 bytes), and six resource-parameter drafts (228 bytes).
The virtual calls retain their original receiver, member-table slot and
explicit arguments. Field stores preserve their owner, value, offset and
access width. Floating-point values use the compiler's VFP parameter
convention. Every selected range maps to ARM instructions.

All 187 guarded window objects use b1049. One previous call-window provider was superseded
by a complete routine. All 8,375 retained provider bytes are unchanged,
and the two FieldRo routes match 1,089,536 bytes, 74 switch tables with
734 destinations and 11,065 patch records. All three root verification
targets pass. The isolated build compiles its registered providers and
refuses to pack with 406,168 bytes unprovided. The blocker log contains
258 groups.

The next batch focuses on typed member and indexed-record reads, followed
by floating-point arithmetic and further complete resource routines.

The member-read and floating-point batch recovered 37,056 instruction bytes.
The complete resource availability predicate in
[resource lifecycle](../field_and_navigation/FieldRo/core/field_ro_resource_lifecycle.cpp) matches all 60
bytes. The other 36,996 bytes are supplied by 6,154 instruction placements,
covering 3,424 member and indexed-read occurrences (15,652 bytes), 2,189
floating-point expression and stack-record occurrences (20,680 bytes),
and 13 resource lifecycle drafts (664 bytes).

[Member queries](../field_and_navigation/FieldRo/core/field_ro_live_member_queries_4.cpp) preserve each
original owner, field width, indexed offset and retained scalar value.
[Floating-point expressions](../field_and_navigation/FieldRo/core/field_ro_live_float_expressions_arguments.cpp)
use the ARMCC floating-point argument and aggregate return convention.
Stack-record fields model the original local storage with their observed
offsets, and selected expressions preserve the original arithmetic and
field stores. Identical source expressions share compiled sections.
The compiler mapping symbols identify all selected partial ranges as ARM
instructions.

All 190 guarded window objects use b1049. All 11,129 retained providers remain byte-identical.
Both FieldRo routes match 1,089,536 bytes, 74 switch tables with 734
destinations and 11,065 patch records. All three root verification
targets pass. The isolated build compiles its registered providers and
refuses to pack with 369,112 bytes unprovided. The blocker log contains
261 groups. Three earlier probes of the recorded lifecycle gaps
also differ, so no compiler profile changes were made.

The next batch focuses on scalar local records and outgoing arguments in
the original stack frames, followed by the remaining control-flow paths
and complete resource routines.

The stack and curve batch recovered 52,904 instruction bytes. Ten complete
routines cover 612 bytes, with 412 newly supplied instruction bytes. These
include the [entry lookup and virtual request](../field_and_navigation/FieldRo/core/field_ro_resource_queries.cpp)
and eight [easing functions](../field_and_navigation/FieldRo/core/field_ro_easing.cpp). Nine earlier
partial providers were superseded. The complete matches include all exits,
local branch destinations, calls and literal pools.

The remaining 52,492 bytes span 8,567 partial placements. The
[stack records](../field_and_navigation/FieldRo/core/field_ro_scalar_stack_records_arguments.cpp) supply
36,036 bytes of scalar local and outgoing argument accesses, and the
[member queries](../field_and_navigation/FieldRo/core/field_ro_live_member_queries_arguments.cpp) supply
15,732 bytes of field and indexed reads. Nineteen resource and curve
drafts supply another 724 bytes. Identical position-independent slices
share a named provider across placements. The layout records every file
offset. All selected partial ranges map to compiler-generated ARM code.

All 203 guarded window objects use b1049. All 17,275 retained providers are byte-identical.
The hybrid and assembly images match 1,089,536 bytes, 74 switch tables,
734 destinations and 11,065 patch records. The three root targets pass.
The isolated build compiled its registered providers and refused to pack
with 316,208 bytes unprovided. The blocker log now contains 266 groups.

The next batch focuses on scalar and floating-point comparisons and
their original taken and fallthrough destinations.

The comparison batch recovered 28,544 instruction bytes in 4,060 partial
placements. It covers 3,439 integer or mask tests and 86 VFP tests.
The 535 comparisons separated from their branches by existing padding
have separate placements. The compiler's two exit relocations identify
the original fallthrough and taken addresses. For each placed branch,
the site manifest records its offset, compiler destination and FieldRo
destination. These placements add no whole-function matches.

All 226 guarded window objects use b1049. The 20,707 existing providers are byte-identical. Both FieldRo
images match 1,089,536 bytes, 74 switch tables, 734 destinations and
11,065 patch records. All three root targets pass. The isolated build
refuses to pack with 287,664 bytes missing across 18,580 ranges. The
blocker log now contains 268 groups.

Next, match direct calls, their argument expressions and saved results
using signatures from verified FieldRo sources.

The direct-call batch replaced 28,332 instruction bytes at 4,803 partial
placements. The selected ranges include 3,045 calls and 55 tail branches
to 329 distinct destinations. Parameter types come from declarations and
bodies in verified FieldRo sources. Each call uses its own relocation.
Matching setup instructions and saved results contribute 15,932 bytes.
Identical argument ranges share a provider where they have no relocations.
The compiler intrinsic after a non-tail call is outside the placed range.
These matches add no whole routines.

All 244 guarded window objects use b1049. All 24,767 retained providers
are byte-identical. Both FieldRo
images match all 1,089,536 bytes, 74 switch tables, 734 destinations and
11,065 patch records. All three root targets pass. The isolated build
refuses to pack with 259,332 bytes missing across 18,999 ranges. The 270
blocker groups include 24 argument moves that still use a different
register or conversion.

Next, review offsets, member arithmetic and the paired record updates
that retain their owner across the call to 0x6489c.

The member batch recovered 31,560 instruction bytes. The two complete
[record updates](../field_and_navigation/FieldRo/core/field_ro_record_owner_b1049.cpp) at 0x61354 and
0x64140 match 80 bytes, including eight bytes previously supplied by one
shared provider. Each checks the fourth argument, calls 0x6489c and
conditionally stores the stacked owner at offset 108. Both end at the
original return without a pool. The VFP allocation profile preserves
the saved registers and store order. The 28,455 retained providers are byte-identical.

The other 31,488 bytes come from 5,903 partial placements of member loads,
stores, address calculations, shifts and masks. All 281 guarded window
objects use b1049. The hybrid and assembly images match 1,089,536 bytes,
74 tables, 734 destinations and 11,065 patch records. The three root
targets pass. All 31,488 distinct text providers and six metadata outputs
from the isolated build match their hybrid counterparts. The packer
refuses to assemble a partial image with 227,772 missing bytes. The
blocker log now contains 272 groups, including the two stack copies
at 0x3f388 and 0x84f08.

Next, recover vector component loads and stores, multiply-accumulates,
square roots and other VFP expressions with their original operands.

The floating-point batch supplies 20,232 bytes in 3,175 partial placements.
Member and stack expressions cover 9,860 bytes. The remaining 10,372
bytes come from vector operations whose continuation parameters describe
the components live at the next instruction. The placed ranges stop before
the continuation transfer. The 2,587 expressions include 770 multiplies,
356 multiply-accumulates and 89 square roots. No complete routines are
credited for these placements.

All 293 guarded window objects use b1049. The 31,488 previously used providers are unchanged. Both FieldRo images
match all 1,089,536 bytes, 74 tables, 734 destinations and 11,065 patches.
All three root checks pass. The isolated packer rejects 207,540 missing
bytes across 19,534 ranges. The blocker log contains 272 groups.

Next, recover indirect method calls, linked-list searches, conditional
returns and direct branches between blocks.

The indirect-call and control-flow batch recovers 13,792 instruction
bytes across 2,615 partial placements. The 520 virtual calls and their
matching argument and lookup instructions supply 3,144 bytes. Another
4,616 bytes transfer control to local blocks. The 681 conditional guards
supply 5,900 bytes. Each guard uses the original comparison and branch
condition. Its local return maps to the recorded FieldRo destination.

Eleven linked-list walks supply 132 bytes. The loop at 0x2734 follows
the link at offset four until the key matches or the list ends. The
compiler now emits the original back edge at 0x2748 and the exit to
0x29c0. This retires the blocker at 0x2744, leaving 271 groups. The
routine count is unchanged.

All 318 guarded window objects use b1049. Both FieldRo images match all 1,089,536 bytes, 74 switch
tables, 734 destinations and 11,065 patches. The three root checks pass
and the 34,125 retained providers are byte-identical. All 36,395 isolated
outputs match their hybrid counterparts, including the previous batch's
outputs. The packer refuses to proceed with 193,748 missing bytes across
18,381 ranges.

Next, bind loads to existing literal pools and recover stores of saved
floating-point components to local and member records.

The shared-literal and saved-component batch adds 13,752 instruction
bytes across 2,968 placements. The shared-literal linker checks 1,056
loader addresses, 268 word constants and 1,126 floating-point values
against their original pool slots. Each address requires the compiler's
relocation for that slot. The pool bytes were already covered. The other
518 placements supply 3,952 bytes from stores of saved components. These
are partial ranges with no additional whole-function credit.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patch records. All three root checks pass. All 36,389 retained
providers are byte-identical and the 39,115 isolated outputs agree with
the hybrid build. The packer stops at 179,996 missing bytes in 17,933
ranges. The 336 guarded objects use b1049. The 271 blocker groups remain.

Next, recover the record initializer at 0x2430 and scalar transfers at
entries, calls and exits.

The record initializer and scalar transfers add 14,864 bytes across
3,023 placements. The 40-byte routine at 0x2430 initializes the 24-byte
record allocated by its caller at 0x6834c. The compiler's address load
binds to 0x2458 and its zero and one loads bind to 0x245c and 0x2460.
The full body replaces six partial placements and fills the last eight
instruction bytes. Five distinct providers retire. The sixth still has
other uses.

The [scalar transfers](../field_and_navigation/FieldRo/core/field_ro_scalar_arguments_4.cpp) add 14,856
bytes at 3,022 sites. The 404 shared compiler sections cover 781 input
sequences, 1,103 argument sequences, 384 captured results, 568 returns
and 186 other groups of assignments. These count only as partial ranges.
The child-pair draft at 0x2c58 retains its assembly fallback. The blocker
log now contains 272 groups.

Both FieldRo images match all 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patch records. The three root checks pass. All 39,104 retained
providers are unchanged. All 39,515 isolated outputs match the hybrid
build. The guard rejects 165,132 missing bytes in 18,778 ranges. All 370
guarded objects use b1049.

Next, pair register saves and restores with their stack adjustments and
recover the segment projection test's conditional exits.

The frame and projection batch adds 17,908 instruction bytes in 3,470
partial placements. The [frame model](../field_and_navigation/FieldRo/core/field_ro_call_frames.hpp)
keeps scalar and floating-point values live across a callback. For 306
layouts the compiler reproduces the paired entry and exit register lists,
local allocation and return or forwarding path. Only the frame operations
are placed. The 3,464 frame placements supply 17,852 bytes.

The [segment test](../field_and_navigation/FieldRo/core/field_ro_segment_projection.cpp) supplies 56 bytes.
Five flag transfers and greater-than branches reach 0x26c0. The final
comparison accepts an unordered result and branches to 0x26c4. The full
body still differs in VFP saves and operand selection. A new blocker
covers 43 forwarding layouts, bringing the count to 273 groups.

Both FieldRo images match 1,089,536 bytes, 74 switch tables, 734 destinations
and 11,065 patches. All three root checks pass. The 39,509 prior providers
are unchanged. The 40,675 isolated outputs all match the hybrid build.
The packer stops at 147,224 missing bytes in 16,872 ranges. All 381
guarded objects use b1049.

Next, replace the five-field comparison at 0x8790c and bind direct calls
using the named import records and arguments read by local callees.

The record comparison and call batch adds 24,976 bytes. The entire
80-byte body at 0x8790c matches on b1049. It checks five successive words
starting at offset 504, with two arguments supplied on the stack by the
caller at 0x50a10. It replaces four partial placements, retires three
providers and adds 60 instruction bytes.

The [import calls](../field_and_navigation/FieldRo/core/field_ro_import_calls_00019c.cpp) cover 1,769
sites for 519 targets. Import names, parameter classes and patch chains
come from the module's verified metadata. The [internal calls](../field_and_navigation/FieldRo/core/field_ro_internal_calls_002eac.cpp)
cover another 1,344 sites for 546 targets. Their parameters describe
observed argument registers and their continuations model observed
results. These are partial calling conventions. Only the call is
placed with its own relocation. The 3,113 calls add 12,452 bytes.

Another 9,008 bytes come from 2,163 [scalar assignments](../field_and_navigation/FieldRo/core/field_ro_scalar_inputs_incoming.cpp).
The [vector transfers](../field_and_navigation/FieldRo/core/field_ro_component_groups_arguments.cpp)
supply 3,456 bytes at 864 sites. The guarded objects now total 438,
all on b1049. The 273 blocker groups remain.

Both FieldRo images match all 1,089,536 bytes, 74 switch tables, 734
destinations and 11,065 patch records. The three root checks pass.
All 40,666 retained providers are unchanged. All 44,338 isolated outputs
match the hybrid build. The packer refuses to proceed with 122,248
missing bytes in 14,038 ranges.

Next, match compound conditions, comparisons separated from their
branches and indexed member expressions.

The conditions and record-offset batch adds 19,052 bytes in 3,857
partial placements. The 197 compound conditions and 961 comparisons
with intervening operations supply 10,340 bytes. Each compiled path
checks its fallthrough relocation and maps its local branch to the
original destination. Intervening operations retain their own placements.

The [record expressions](../field_and_navigation/FieldRo/core/field_ro_record_offsets_4_5_6_7.cpp) supply
8,652 bytes from 1,717 member and index calculations. The [record counters](../field_and_navigation/FieldRo/core/field_ro_empty_records.cpp)
supply 56 bytes including the loop back edges. The [transform copy](../field_and_navigation/FieldRo/core/field_ro_transform_record.cpp)
supplies its four-byte exit. Both drafts remain guarded. Their register
allocation and store order leave 275 blocker groups in the log.

Both FieldRo images match 1,089,536 bytes, 74 switch tables, 734
destinations and 11,065 patch records. All three root checks pass.
All 44,332 prior providers are unchanged. The 47,384 isolated outputs
match the hybrid build, and the guard stops at 103,196 unprovided bytes
in 12,946 ranges. The 497 guarded objects use b1049.

Next, recover retained vector component transfers, local stack records
and adjacent word loads and stores.

The retained-component and local-record batch adds 16,068 bytes in
2,972 partial placements. The compiler loads each group of floating-point
components into consecutive saved registers before the callback. The
stores and [outgoing arguments](../field_and_navigation/FieldRo/core/field_ro_outgoing_components.cpp)
contribute 7,032 bytes. The [local records](../field_and_navigation/FieldRo/core/field_ro_local_records_6.cpp)
supply 6,516 bytes using the surrounding stack layout. Grouped word
loads and stores add 2,520 bytes. These ranges share 1,082 new providers.
No additional routine is counted. The position callback at 0x24b4 still
uses a different owner register under both compiler versions.

Both FieldRo images match all 1,089,536 bytes, 74 switch tables, 734
destinations and 11,065 patches. All three root checks pass. All 47,378
existing providers are unchanged. The 48,466 isolated outputs match
the hybrid build. The guard rejects 87,128 missing bytes in 11,208
ranges. The 533 guarded objects use b1049. The blocker log contains 275 groups.

Next, recover the arguments passed to continuations, indirect table
calls, floating-point operations and scalar conversions.

The next 2,723 partial placements supply 15,720 bytes. Preparing
[continuation arguments](../field_and_navigation/FieldRo/core/field_ro_continuation_inputs_002e98.cpp)
accounts for 9,724 bytes. The 582 indirect calls and one additional
table lookup supply 2,332 bytes. The calls model the observed live
registers and results. Their full signatures remain open. Arithmetic
with [retained values](../field_and_navigation/FieldRo/core/field_ro_retained_math_0025bc.cpp) provides
2,072 bytes. The [scalar transfers](../field_and_navigation/FieldRo/core/field_ro_scalar_conversions.cpp)
add 1,592 bytes across 280 bit copies and 118 numeric conversions.
No additional whole routine is counted.

The assembly and hybrid images each match all 1,089,536 bytes. The
verification covers 74 switch tables, 734 destinations and 11,065
patch records. All three root checks passed. The 48,460 earlier providers
are unchanged and the batch adds 1,711 providers. All 50,177 isolated
outputs match. The guard rejects 71,408 missing bytes in 9,998 ranges.
The 559 guarded objects use b1049.

Four additional [drafts](../field_and_navigation/FieldRo/core/field_ro_four_component_drafts.cpp) bring the
blocker log to 279 groups. Their full bodies still differ in literal order,
component registers or row addressing. Next, check floating-point branches
and direct calls with confirmed argument layouts.

This batch supplies 3,468 bytes across 603 partial placements.
The 150 floating-point exits include 59 [saved component tests](../field_and_navigation/FieldRo/core/field_ro_retained_exits.cpp).
Each test preserves its original comparison, flag transfer and branch
destination. Together they account for 1,800 bytes. Another 1,668 bytes
come from 417 direct calls. Of these, 259 call [import veneers](../field_and_navigation/FieldRo/core/field_ro_import_forwarded_calls_00018c.cpp)
and 158 call [local routines](../field_and_navigation/FieldRo/core/field_ro_internal_forwarded_calls_052e0c.cpp).
Argument classes follow the import records, existing providers and
observed caller and callee register use. No new whole routine is counted.

Both FieldRo images match 1,089,536 bytes. All 74 switch tables, 734
destinations and 11,065 patches match. The three root checks passed and
50,171 previous providers are unchanged. All 50,780 isolated outputs match.
Packing stops at 67,940 missing bytes across 9,629 ranges. The 563 guarded
objects use b1049. The 279 blocker groups remain.

Next, recover saved component arithmetic, conditional field updates and
the scalar initializers with data slots at 0x92b2c and 0xc7e1c.

The 3,903 placements add 17,232 instruction bytes. Four complete
[scalar routines](../field_and_navigation/FieldRo/core/field_ro_scalar_defaults.cpp) span 100 bytes.
Earlier providers supplied 68 of those bytes. The getter at 0x6a0c
returns 1.0 when its record is absent. The setter at 0x54294 forwards
its stored value to 0x548a4. The initializers at 0x92b18 and 0xc7e08
retain their original floating-point literals and data patches at
0x92b2c and 0xc7e1c. This resolves both slot entries in the blocker log.

The other 3,899 placements supply 17,200 bytes. Values retained over
calls account for 3,752 bytes in [calculations](../field_and_navigation/FieldRo/core/field_ro_retain_result.cpp)
and [transfers](../field_and_navigation/FieldRo/core/field_ro_retain_sample.cpp). Combining retained and
[new components](../field_and_navigation/FieldRo/core/field_ro_combine_components_0025e8.cpp) adds 7,004
bytes. The [conditional updates](../field_and_navigation/FieldRo/core/field_ro_conditional_updates_00272c.cpp)
supply 6,444 bytes from 1,142 tests and updates. These are partial ranges.

Both full images match the 1,089,536-byte reference, including 74 tables,
734 destinations and 11,065 patches. All three root checks passed.
Eleven previous providers were superseded. All 50,763 retained providers
are byte-identical and 2,477 new providers were added. All 53,246 isolated
outputs match the hybrid build. The packer refused to write an incomplete
image. The 583 guarded objects use b1049. The log contains 278 blocker groups.

Of 7,707 open ranges, 5,428 contain one instruction. The largest is
84 bytes at 0x3a1e8. Grouping the remaining instructions by operation
gives the following breakdown. The frame count covers integer saves,
restores and stack adjustments. VFP saves are included in transfers.

| Remaining operations | Bytes |
| --- | ---: |
| Integer arithmetic, moves and other scalar operations | 10,388 |
| Integer loads and stores | 8,804 |
| Branches, returns and switch dispatches | 7,136 |
| VFP transfers | 6,800 |
| VFP arithmetic and conversions | 5,048 |
| Calls | 4,028 |
| Integer tests | 4,028 |
| VFP comparisons and status transfers | 2,540 |
| Integer frame operations | 1,936 |
| Total | 50,708 |

The 64 assembly-backed switch dispatches account
for 542 destinations. All of their loader slots are provided. A b1049
probe matched the dispatch and bound for 48 switches with 478 destinations.
These probes have no placement credit. Next, bind the verified cases to
their continuation addresses. Skip the sixteen [four-case switches](../field_and_navigation/FieldRo/core/field_ro_four_case_choice.cpp)
until their comparison chains can be recovered as tables.

The 1,148 new partial placements add 5,508 instruction bytes. No whole
functions were added. The 48 switches and 40 associated bounds add 352
bytes. The [dispatch check](../../../tools/field_ro_dispatch.py) follows
the compiler's switch relocations to their continuation branches. It checks
the default, index, extent and all 478 destinations against the compiled
internal patch table before either build places the dispatches. Changing
the destination at 0x5f70 in a temporary patch table failed the check.
Sixteen four-case dispatches with 64 destinations remain assembly-backed.

The [scalar conditions](../field_and_navigation/FieldRo/core/field_ro_block_conditions_002a9c.cpp) add
4,016 bytes across 772 paths. The 45 [compound tests](../field_and_navigation/FieldRo/core/field_ro_linked_tests_003370.cpp)
add 220 bytes. Another 920 bytes cover 115 [floating-point exits](../field_and_navigation/FieldRo/core/field_ro_float_decisions.cpp).
These exits supply the status transfer and conditional branch. The original
comparisons retain separate placements.

All 53,240 existing text providers are unchanged. All 54,394 isolated outputs,
including the six metadata sections, match their hybrid counterparts. The
packer rejected 7,033 unprovided ranges, including 5,103 single instructions.
The 597 guarded units use b1049. The 278 blocker
groups are unchanged. Next, trace scalar assignments to the calls, tests and
stores that consume them.

The 1,154 placements add 4,640 instruction bytes. Two complete
routines span 56 bytes, including 24 bytes already covered. The setter at
0x54b8c updates byte 44 only if the value or word at offset 32 is nonzero
and the byte differs. Its conditional branch reaches the same return as
the fallthrough. The [lookup](../field_and_navigation/FieldRo/core/field_ro_selected_slot_b1049.cpp) at
0x4fad0 selects one of ten slots or returns zero. It ends before the
separate entry at 0x4faec referenced from 0x89d98, 0x89e34 and 0x89f64.
Neither routine has a pool or text relocation. The lookup uses `Ospace` and
returns the indexed word before handling the out-of-range case.

The 1,152 partial placements cover 561 [assignments](../field_and_navigation/FieldRo/core/field_ro_live_inputs_5_7_8_10.cpp)
and [delayed inputs](../field_and_navigation/FieldRo/core/field_ro_delayed_inputs_0048fc.cpp) for 2,244
bytes, 281 [direct calls](../field_and_navigation/FieldRo/core/field_ro_live_internal_calls_003180.cpp)
for 1,124 bytes, 143 [conditional calls](../field_and_navigation/FieldRo/core/field_ro_nonnull_calls.cpp)
and 96 tests for 956 bytes, and 71 [switch exits](../field_and_navigation/FieldRo/core/field_ro_switch_continuations.cpp)
for 284 bytes. The call signatures describe the observed register inputs.
Stack arguments and the remaining callee bodies require separate review.

The lookup supersedes four partial providers. All 54,384 retained providers
are unchanged. All 55,415 isolated outputs match the hybrid providers. The
packer refused the 6,254 remaining ranges. Of these, 4,467 contain one
instruction. All 605 guarded units use b1049. The 278 blocker groups are
unchanged. The next targets are local record writes and floating-point
components retained across calls.

The 1,419 partial placements add 7,304 instruction bytes. Whole-function
counts are unchanged. The 348 loads of floating-point constants add 1,392
bytes. Each shared-literal placement checks the compiler's value and uses
the original pool location. The 234 [retained transfers](../field_and_navigation/FieldRo/core/field_ro_retained_groups.cpp)
add 936 bytes and 357 [component accesses](../field_and_navigation/FieldRo/core/field_ro_component_access_local.cpp)
add 1,428 bytes. These transfers describe the live values on each side of
a call. The surrounding frames keep their own providers.

The [stack writes](../field_and_navigation/FieldRo/core/field_ro_stack_writes_5_6_7_8_9_10_11.cpp) cover
365 word and 104 byte stores in 143 sequences for 1,876 bytes. The 123
method loads and 73 [tail branches](../field_and_navigation/FieldRo/core/field_ro_method_transfers.cpp)
add 784 bytes. The 122 [ordered comparisons](../field_and_navigation/FieldRo/core/field_ro_ordered_checks.cpp)
and 100 status transfers add 888 bytes. The saved operand at 0x72e3c
still differs after three adjustments, bringing the log to 279 groups.

All 55,409 existing text providers are unchanged. All 56,403 isolated
outputs match. The packer declined to write an image with 5,459 missing
ranges. Of those, 3,992 are single instructions. The largest range is 80
bytes at 0x3a1e8. All 616 guarded units use b1049. Next, review complete initializers and their literal pools,
then trace the arguments used to register effect resources.

The 547 placements add 2,312 instruction bytes. Five complete functions
span 172 bytes with their pools. Existing placements supplied 148 bytes.
The resets at 0x2e04, 0x5214 and 0x5250 write three zero components and
a final 1.0. The latter two share the same section. The point reset at
0x4bf74 clears the three coordinates before the flag. At 0x5d2f4 the
compiler supplies the multiply and shift for unsigned division by 48,
including its constant at 0x5d310. No text relocation is needed.

Another 440 bytes extend prior placements through 102 returns, four saved
input assignments and two boolean result pairs. The [effect registration
arguments](../field_and_navigation/FieldRo/core/field_ro_effect_inputs.cpp) add 260 bytes at 43 call sites.
The named GetData and EntryResource imports and the instructions setting
their indices identify the heap, system, resource and data inputs.
The 371 [scalar](../field_and_navigation/FieldRo/core/field_ro_scalar_predicates_002f10.cpp) and
[compound tests](../field_and_navigation/FieldRo/core/field_ro_chained_predicates_00e968.cpp) add 1,588 bytes.

The five complete bodies supersede 15 partial providers and one constant.
All 56,381 retained providers are unchanged. All 56,933 isolated outputs
match. The packer rejected 5,129 missing ranges, including 3,763 single
instructions. All 622 guarded units use b1049. The four-component snapshot at 0x5d27c still differs in
store order, bringing the blocker log to 280 groups. Next, review paired
word accesses, conditional assignments and branches through shared exits.

The 2,027 partial placements add 8,120 bytes. Paired word accesses and
narrowing conversions account for 1,152 bytes across 285 placements.
[Live scalar values](../field_and_navigation/FieldRo/core/field_ro_live_scalars_0029f8.cpp) supply 2,156
bytes and [stack addresses](../field_and_navigation/FieldRo/core/field_ro_local_addresses.cpp) supply 240.
The [conditional operations](../field_and_navigation/FieldRo/core/field_ro_conditional_words_002a78.cpp)
add 2,864 bytes, [saved calculations](../field_and_navigation/FieldRo/core/field_ro_saved_calculations_0071e8.cpp)
add 536 and [shared exit branches](../field_and_navigation/FieldRo/core/field_ro_exit_conditions_002a84.cpp)
supply 1,172 through 293 local branch placements. No whole functions changed.

All 56,927 previous text providers are unchanged. All 58,141 isolated
outputs match. The packer rejected 4,115 missing ranges, including 3,189
single instructions. All 640 guarded units use b1049. The 280 blocker groups are unchanged. Next, review the position
callback at 0x24b4 and the record copies at 0x3a1e8.

The 253 partial placements add 1,232 bytes. The 31 paired word transfers
supply 248 bytes, including the stack copies in the position callback at
0x24b4. Its [method lookup](../field_and_navigation/FieldRo/core/field_ro_position_transfer.cpp) adds four.
[Field tests and stores](../field_and_navigation/FieldRo/core/field_ro_secondary_values.cpp) supply 220.
[Numeric conversions](../field_and_navigation/FieldRo/core/field_ro_component_conversions.cpp) add 452 and
[component tests](../field_and_navigation/FieldRo/core/field_ro_component_tests.cpp) add 276, including
30 transfers of floating-point flags.

The [interpolation draft](../field_and_navigation/FieldRo/core/field_ro_start_interpolation.cpp) adds 16
bytes. The four [duration conversions](../field_and_navigation/FieldRo/core/field_ro_duration_components.cpp)
supply 16 more. They close the 80-byte gap at 0x3a1e8 with the two sets of
four word copies. The full 232-byte function differs in 38 words on b1049.
The earlier probe spans 244 bytes. The blocker log now has 281 groups.
Neither callback nor interpolation receives whole-function credit.

All 58,135 previous text providers are unchanged. All 58,283 isolated
outputs match. The packer rejected 3,947 ranges, including 3,080 single
instructions. The 647 guarded units use b1049. Next, review local word storage, forwarding frames and
the event options at 0x1eadc.

The 343 placements add 1,584 bytes. The [point reset](../field_and_navigation/FieldRo/core/field_ro_reset_record_point.cpp)
at 0x38f44 matches all 32 instruction bytes and the four-byte zero pool
at 0x38f64. Two loader records refer to the entry at text +0x38dc4.
The nested reset methods reproduce the advancing store. Prior placements
covered 32 of the 36 bytes, for a net gain of four bytes and one whole
function. Three partial providers leave the manifests.

The [single-word frames](../field_and_navigation/FieldRo/core/field_ro_single_word_frames.cpp) add 464
bytes. The [forwarding frames](../field_and_navigation/FieldRo/core/field_ro_forwarding_frames.cpp) and
[direct exits](../field_and_navigation/FieldRo/core/field_ro_direct_exit_frames.cpp) add 780. These cover
the 43 previously blocked forwarding layouts at 72 exits and another four
layouts at seven exits. The register lists, local storage and exit type
match across 142 entry and exit pairs, including 63 ordinary returns.
The original code at 0x3a818 and 0x3b62c restores lr and falls through.

The [bounded lookups](../field_and_navigation/FieldRo/core/field_ro_indexed_reads.cpp) add 292 bytes at
46 sites. The [event flags](../field_and_navigation/FieldRo/core/field_ro_option_flags.cpp) supply the last
44 bytes of the initializer at 0x1eadc. Its complete draft introduces a
null check, so this is partial coverage. The new blocker replaces the
resolved frame group at 0x5748, keeping 281 groups.

All 58,274 retained providers are unchanged. All 58,432 isolated outputs
match. The packer rejected 3,648 ranges including 2,859 single instructions.
The 652 guarded units use b1049.
Next, review the rotation at 0x70370 and the repeated quaternion products.

The 203 placements add 824 bytes. The 40-byte resource wrapper at 0x2128c
replaces five partial providers and adds 16 instruction bytes. The caller
at 0x798c8 passes a flag and a time-zone result on the stack. The wrapper
preserves both bit patterns through s0 and s1. Its only relocation is the
conditional call at +0x1c to 0x201bc. There is no pool. This is one
complete function.

The other 202 placements are partial. [Component results](../field_and_navigation/FieldRo/core/field_ro_component_results.cpp)
supply 572 bytes and [negated products](../field_and_navigation/FieldRo/core/field_ro_signed_products.cpp)
supply 164. The [quaternion products](../field_and_navigation/FieldRo/core/field_ro_quaternion_products.cpp)
add 68 bytes at 0x3b050, 0x57928 and 0x57cd8. Only the incoming x component
adds four bytes from the [rotation draft](../field_and_navigation/FieldRo/core/field_ro_rotation_rows.cpp).
The full draft spans 252 bytes on b1049 and 304 in an earlier build. The original
occupies 248. The register and loader word differences at 0x70370 bring
the blocker log to 282 groups.

All 58,421 retained providers are unchanged. All 58,590 isolated outputs
match. The packer rejected 3,505 ranges including 2,753 single instructions.
The 656 guarded units use b1049.

The 19,184 remaining bytes include 4,344 of scalar operations, 3,760 of
integer memory transfers, 3,200 of branches and calls, 808 of integer
frame changes and 7,072 of VFP operations. Of the 974 regions between
successive subroutine labels with gaps, 353 lack just one instruction.
These label ranges guide triage only. Next, check leaf returns and their
paired restores, then direct calls with stack arguments.

The 482 partial placements add 1,928 instruction bytes. Each call has
its own relocation. The 202 named imports include move commands and
matrix queries. The [forwarded arguments](../field_and_navigation/FieldRo/core/field_ro_forwarded_inputs.cpp)
cover 107 calls, [initializers](../field_and_navigation/FieldRo/core/field_ro_initializer_calls.cpp) cover
63 and [dispatch requests](../field_and_navigation/FieldRo/core/field_ro_dispatch_requests.cpp) cover 46.
The [conditional calls](../field_and_navigation/FieldRo/core/field_ro_guarded_calls.cpp) supply another 64,
including twelve guarded deletes. Only the call itself is placed. No
whole functions were added.

All 58,584 previous providers are unchanged. All 59,072 isolated outputs
match. The packer rejected 17,256 missing bytes in 3,046 ranges, including
2,314 single instructions. The 661 guarded units use b1049. The blocker log remains at 282 groups.
Next, pair register saves with every restore and check the five-slot
selection predicate at 0x6e7f4 as a complete function.

The 161 placements add 1,080 bytes. The five-slot predicate at 0x6e7f4
now matches as one function with 68 instruction bytes and a four-byte
literal at 0x6e838. Both callers test the result against zero. Checking
the first four slots in two pairs preserves the conditional loads and
early exits. This replaces eleven distinct partial providers and adds
four bytes at the return. All 160 input checks passed for combinations
of the five slots and values on either side of 0xffff.

The 160 partial placements add 1,076 bytes. Paired [argument frames](../field_and_navigation/FieldRo/core/field_ro_argument_frames.cpp)
supply 660 bytes. [Leaf frames](../field_and_navigation/FieldRo/core/field_ro_leaf_frames.cpp) supply
340 bytes, including the saves and restores at 0x2524. Nineteen returns
from existing drafts supply 76 bytes. Only the matching frame operations
and exits are placed. The frame at 0x3188 still reserves 44 bytes on
b1049 where the original reserves 40. Leave it in assembly pending a
matching stack layout. There are still 282 logged blocker groups.

All 59,055 retained providers are unchanged. The isolated build matched
all 59,180 outputs. The packer rejected 16,176 missing bytes in 2,898
ranges, including 2,248 single instructions. All 663 guarded units use
b1049. Next, check pointer
updates, register transfers and comparisons of retained components.

The 380 partial placements add 1,584 bytes. The 120 stores and 50 loads
that advance a cursor add 680 bytes. [Call argument transfers](../field_and_navigation/FieldRo/core/field_ro_call_transfers.cpp)
supply 364 bytes, [threshold comparisons](../field_and_navigation/FieldRo/core/field_ro_threshold_tests.cpp)
supply 324 and [component transfers](../field_and_navigation/FieldRo/core/field_ro_component_transfers.cpp)
supply 216. The callers at 0x6e84 and 0x6fa8 compare the result of
0x6fe50 with an unsigned index. Its guarded declaration now agrees
with the direct call provider. All 59,174 earlier providers are unchanged.
No additional whole functions were recovered.

The isolated build matched all 59,327 outputs. Packing stopped with
14,592 bytes missing in 2,563 ranges, including 1,946 single instructions.
The 667 guarded units use b1049. The 282 blocker
groups are unchanged.

The remaining bytes include 4,036 of scalar operations, 3,024 of
integer memory transfers, 1,080 of branches and calls, 132 of integer
frame changes and 6,320 of VFP operations. Of 736 regions between
subroutine labels with gaps, 247 lack one instruction. These ranges
guide triage only. Next, check scaled address calculations through ip
and the floating-point products retained across calls.

The 464 placements add 2,024 instruction bytes. No whole functions were
added. Seven flag checks use offsets into records with strides of 12, 16,
24 and 28 bytes. These and the other indexed calculations contribute 196
bytes. The [scratch words](../field_and_navigation/FieldRo/core/field_ro_scratch_words.cpp) and
[address calculations](../field_and_navigation/FieldRo/core/field_ro_scratch_addresses.cpp) supply 920.
The [indirect fields](../field_and_navigation/FieldRo/core/field_ro_indirect_fields.cpp) add 384 bytes,
[group copies](../field_and_navigation/FieldRo/core/field_ro_live_record_copies.cpp) add 224 and
[stack records](../field_and_navigation/FieldRo/core/field_ro_stack_record_addresses.cpp) add 300.
The stack load at 0x2560 now matches. The first missing instruction loads
a component through that address into s17 at 0x257c.

All 59,321 earlier providers are unchanged. All 59,603 isolated outputs
match. Packing stopped at 12,568 missing bytes across 2,211 ranges,
including 1,679 single instructions. The 673 guarded units use b1049.
The 282 blocker groups remain unchanged.
Next, check retained vector products and the NPC movement limits.

The 230 partial placements supply 1,052 instruction bytes. They include
212 bytes of [scaled components](../field_and_navigation/FieldRo/core/field_ro_scaled_components.cpp),
348 of [conditional selection](../field_and_navigation/FieldRo/core/field_ro_component_selection.cpp),
228 of [vector adjustments](../field_and_navigation/FieldRo/core/field_ro_adjust_vectors.cpp) and 156
of [floating-point flag operations](../field_and_navigation/FieldRo/core/field_ro_component_flags.cpp).

The three [NPC checks](../field_and_navigation/FieldRo/core/field_ro_npc_limits.cpp) supply 108 of the
new bytes. Their complete b1049 sections span 64, 184 and 144 bytes.
The sums, 77.0 constant and extent calculations still differ. The
[blocker log](../../field_ro_blockers.tsv) records these three groups,
bringing the count to 285. There is no new whole-function credit.

All 59,597 previous providers are unchanged. All 59,697 isolated outputs
match. The 678 guarded units use b1049. Packing stopped at 11,516
missing bytes in 2,123 ranges including 1,673 single instructions.
Next, check arithmetic flags, conditional accesses, stack displacements
and conversion between integer and floating-point components.

The 671 placements add 2,696 instruction bytes across eleven b1049
units. They supply individual operations with live register inputs.
No complete functions were added.

| Operations | Bytes |
| --- | ---: |
| [Arithmetic and tests](../field_and_navigation/FieldRo/core/field_ro_calculation_flags.cpp) | 580 |
| [Conditional field transfers](../field_and_navigation/FieldRo/core/field_ro_conditional_transfers.cpp) and [assignments](../field_and_navigation/FieldRo/core/field_ro_conditional_assignments.cpp) | 824 |
| [Chained comparisons](../field_and_navigation/FieldRo/core/field_ro_conditional_comparisons.cpp) and [bounds](../field_and_navigation/FieldRo/core/field_ro_bound_comparisons.cpp) | 344 |
| [Conversions](../field_and_navigation/FieldRo/core/field_ro_convert_components.cpp) and [integer words in floating-point registers](../field_and_navigation/FieldRo/core/field_ro_numeric_lanes.cpp) | 288 |
| [Stack addresses](../field_and_navigation/FieldRo/core/field_ro_frame_addresses.cpp), [scalar transfers](../field_and_navigation/FieldRo/core/field_ro_frame_transfers.cpp) and [component groups](../field_and_navigation/FieldRo/core/field_ro_frame_components.cpp) | 648 |
| [Components loaded through ip](../field_and_navigation/FieldRo/core/field_ro_parameter_components.cpp) | 12 |

The load into s17 at 0x257c matches. The cross product at 0x5bc9c
still needs a post-incrementing load into s7. Three b1049 adjustments
and the earlier probe are recorded in the [blocker log](../../field_ro_blockers.tsv),
now at 286 groups.

All 59,691 previous providers are unchanged. The isolated build compiled
689 guarded units with b1049. All 60,143 supplied outputs match. Packing
stopped with 8,820 bytes missing across 1,657 ranges, including 1,323
single instructions. The remaining instructions comprise 4,636 bytes of
VFP operations, 1,772 of scalar operations, 1,220 of memory transfers,
1,060 of control flow and 132 of stack adjustments and saves.
Next, review the segment and box comparisons starting at 0x2610 and
the register assignments for products accumulated across calls.

The 384 partial placements supply 1,544 instruction bytes. Existing
b1049 sources supply 700 bytes, including the comparison at 0x2610.
That instruction uses the [same operands](../field_and_navigation/FieldRo/core/field_ro_ordered_checks.cpp)
as the other two box axes. The segment test has complete byte coverage.
Its whole-function draft still differs in register allocation and size.

The [sample comparisons](../field_and_navigation/FieldRo/core/field_ro_sample_comparisons.cpp) add 332
bytes. [Outer products](../field_and_navigation/FieldRo/core/field_ro_outer_products.cpp) add 136,
[pair products](../field_and_navigation/FieldRo/core/field_ro_pair_products.cpp) add 156 and
[conditional arithmetic](../field_and_navigation/FieldRo/core/field_ro_conditional_arithmetic.cpp)
adds 220. No new whole functions were counted. The 286 blocker groups are unchanged.

All 60,137 previous providers are unchanged. All 60,303 isolated outputs
match, with 693 guarded units compiled by b1049. The packer stopped at
7,276 missing bytes across 1,405 ranges, including 1,143 single
instructions. Next, check direct calls, tail transfers, conditional
branches and indirect callbacks against the caller and destination.

The 207 partial placements add 828 instruction bytes. There are 70
[internal calls](../field_and_navigation/FieldRo/core/field_ro_internal_arguments.cpp) to 65 targets and
63 [tail transfers](../field_and_navigation/FieldRo/core/field_ro_terminal_transfers.cpp) to 44 targets.
The [distance check](../field_and_navigation/FieldRo/core/field_ro_distance_test.cpp) at 0x6a988 calls
0x1da94 under the floating-point lower-or-same condition. Its destination
sets the byte at +271. The parameter types describe the observed inputs.
No new whole functions were counted.

For each of 46 [conditional branches](../field_and_navigation/FieldRo/core/field_ro_conditional_edges.cpp)
both the taken destination and the fall-through were checked against
the compiler's local label and two tail relocations. The sign test at
0x5a94 uses the flags after decrement. The
[callback exits](../field_and_navigation/FieldRo/core/field_ro_callback_exits.cpp) and
[entry check](../field_and_navigation/FieldRo/core/field_ro_entry_callback.cpp) contribute 16 indirect
calls and 11 early returns. The 16 four-case dispatches are the only
control transfers without providers.

All 60,297 earlier providers are unchanged. All 60,490 isolated outputs
match. The 699 guarded units use b1049. Packing stopped at 6,448
missing bytes in 1,211 ranges, including 960 single instructions.
The 286 blocker groups are unchanged.
Next, check stack addresses, shared literal loads and wide products.

These 272 partial placements supply 1,088 bytes. No whole functions
were added. The 43 [word loads](../field_and_navigation/FieldRo/core/field_ro_selected_pool_words.cpp)
and 34 [component loads](../field_and_navigation/FieldRo/core/field_ro_selected_pool_components.cpp)
use the shared literal manifest. Each load was checked against the
compiler's code and pool boundaries, the original address and either
the constant value (58 sites) or the loader relocation (19 sites).
Negative tests changed each of the 58 values and 19 relocation symbols
in memory, then supplied a wrong local destination for each of the 46
branches in the preceding batch. All 123 changes were rejected.

The [workspace arguments](../field_and_navigation/FieldRo/core/field_ro_workspace_arguments.cpp)
supply 20 bytes including the address at 0x28b0. The
[live word accesses](../field_and_navigation/FieldRo/core/field_ro_live_word_access.cpp) supply 108,
[products](../field_and_navigation/FieldRo/core/field_ro_live_products.cpp) supply 148 and
[indices and masks](../field_and_navigation/FieldRo/core/field_ro_live_indices.cpp) supply 504.
After three b1049 adjustments seven more loads had the correct
destination registers but lost their conditions. The earlier probe
preserved the condition at 0x722c only. The [blocker log](../../field_ro_blockers.tsv)
now has 288 groups.

All 60,484 previous providers are unchanged. All 60,720 isolated outputs
match. The 705 guarded units use b1049. Packing stopped at 5,360 missing
bytes in 1,010 ranges including 818 single instructions. The gaps include
3,596 bytes of floating-point operations, 1,036 of integer operations,
664 of memory transfers and 64 of switch dispatch. Next, check the
three vector products at 0x2930 through 0x2938 and the group store at
0x298c before the segment-box call.

The 176 partial placements add 716 bytes from six b1049 sources.
[Sample history](../field_and_navigation/FieldRo/core/field_ro_sample_history.cpp) supplies 464 bytes,
[stream accesses](../field_and_navigation/FieldRo/core/field_ro_component_streams.cpp) 112,
[sample updates](../field_and_navigation/FieldRo/core/field_ro_sample_updates.cpp) 64 and
[record transfers](../field_and_navigation/FieldRo/core/field_ro_record_transfers.cpp) 48. The
[weighted samples](../field_and_navigation/FieldRo/core/field_ro_weighted_samples.cpp) supply 24 bytes
including the center product at 0x2934. The [grouped store](../field_and_navigation/FieldRo/core/field_ro_segment_arguments.cpp)
at 0x298c supplies four bytes before the call at 0x29a0. Only the
indicated operations are placed. No whole functions were added.

The [blocker log](../../field_ro_blockers.tsv) now has 290 groups. The
outer products at 0x2930 and 0x2938 require the scale in s24. The two
rotation calculations at 0x36fe8 and 0x3734c require the distance and
first sine and cosine in s17 through s19. The earlier probes did not close
these gaps.

The assembly and hybrid images each match 1,089,536 bytes. All 74
tables, 734 destinations and 11,065 patches match. The 60,714 previous
providers are unchanged. All 60,840 isolated outputs match, including
six metadata sections. The packer stopped with 4,644 bytes missing in
873 ranges, including 711 single instructions. Of those bytes, 2,932
are floating-point operations, 1,036 integer operations, 612 memory
transfers and 64 switch dispatches. Next, check the carry and borrow
chains and paired products around 0x51cb0, 0x7c2cc, 0x7c984 and 0x7d074.

The 129 partial placements add 528 bytes. [Carry and borrow operations](../field_and_navigation/FieldRo/core/field_ro_paired_word_arithmetic.cpp)
supply 168 bytes, [retained factors](../field_and_navigation/FieldRo/core/field_ro_retained_factor.cpp)
128 and [wide accumulations](../field_and_navigation/FieldRo/core/field_ro_pair_accumulators.cpp) 44.
The [five-word prefix](../field_and_navigation/FieldRo/core/field_ro_record_groups.cpp) adds 24 bytes and
the [eight-word transfer](../field_and_navigation/FieldRo/core/field_ro_eight_word_transfer.cpp) adds eight.
No whole functions were added.

The 39 [embedded name addresses](../field_and_navigation/FieldRo/core/field_ro_embedded_names.cpp) add
156 bytes. The shared literal packer checked the compiler's address
calculation against each padded string from [text constants](metadata/text_constants.cpp).
All 39 changed strings and 39 unexpected relocations were rejected in
separate in-memory tests.

The [matrix inverse draft](../field_and_navigation/FieldRo/core/field_ro_matrix_inverse.cpp) at 0x66e08
is unplaced. A host build with floating-point contraction disabled
matched the decoded single-precision operations for 1,024 nonsingular
inputs, including signed row permutations with perturbations. The b1049
section measured 820 bytes against 844.
The [blocker log](../../field_ro_blockers.tsv) now has 293 groups,
including the grouped loads at 0x13a30 and the high word at 0x7c418.

The assembly and hybrid images each match all 1,089,536 bytes, 74 tables,
734 destinations and 11,065 patches. All 60,834 previous providers are
unchanged. All 60,938 isolated outputs match. The packer stopped at
4,116 missing bytes across 769 ranges, including 628 single instructions.
Of those bytes, 2,932 are floating-point operations, 580 memory transfers,
540 integer operations and 64 switch dispatches. Next, check the paired
conditional stores at 0x1cfd0, 0x1cff4, 0x1d16c and 0x1d194 and the
three component stores at 0x12004.

These 243 partial placements add 1,016 bytes from 13 b1049 sources.
The [sample arithmetic](../field_and_navigation/FieldRo/core/field_ro_sample_arithmetic.cpp) adds 372
bytes and the [conditional operations](../field_and_navigation/FieldRo/core/field_ro_sample_choices.cpp)
add 64. Preserving the scale across the sample call and forwarding the
result in component order matches both products at 0x2930 and 0x2938.
The product at 0x2934 retains its earlier provider. No whole functions
were added.

The [endpoint selections](../field_and_navigation/FieldRo/core/field_ro_conditional_positions.cpp),
[frame stores](../field_and_navigation/FieldRo/core/field_ro_frame_sample_stores.cpp), [frame limits](../field_and_navigation/FieldRo/core/field_ro_frame_limits.cpp),
[endpoint stores](../field_and_navigation/FieldRo/core/field_ro_endpoint_stores.cpp) and [output writes](../field_and_navigation/FieldRo/core/field_ro_output_components.cpp)
supply 280 bytes. The [component reads](../field_and_navigation/FieldRo/core/field_ro_component_reads.cpp),
[grouped reads](../field_and_navigation/FieldRo/core/field_ro_gather_components.cpp),
[coordinate groups](../field_and_navigation/FieldRo/core/field_ro_coordinate_groups.cpp) and
[cursor updates](../field_and_navigation/FieldRo/core/field_ro_component_cursors.cpp) add 172 bytes,
including the leading coordinate at 0x2adc. The [register transfers](../field_and_navigation/FieldRo/core/field_ro_component_words.cpp)
and [numeric conversions](../field_and_navigation/FieldRo/core/field_ro_component_word_conversions.cpp) add 128 bytes.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 60,932 earlier providers are unchanged. All
61,141 isolated outputs match. The packer rejected 3,100 missing bytes
across 578 ranges, including 483 single instructions. The remaining
instructions comprise 1,916 bytes of floating-point operations, 580 of
memory transfers, 540 of integer operations and 64 of switch dispatch.

The [blocker log](../../field_ro_blockers.tsv) now has 294 groups.
The loads starting at 0x20468 still need different saved registers.
At 0x50640 both builds store s16 where the caller requires s17. Next, review member loads
through ip at 0x3cac, 0x3cb4 and 0x3cbc and the cursor updates from
0x9264 through 0x13698.

These 132 partial placements add 564 bytes from nine b1049 sources.
The [word cursors](../field_and_navigation/FieldRo/core/field_ro_word_cursors.cpp) supply 60 bytes and
the [member updates](../field_and_navigation/FieldRo/core/field_ro_live_member_updates.cpp) supply 108,
including the loads through ip at 0x3cac, 0x3cb4 and 0x3cbc.
The [saved record copies](../field_and_navigation/FieldRo/core/field_ro_saved_record_copies.cpp) add
40 bytes, including the six consecutive instructions at 0x8af38.
The [word permutations](../field_and_navigation/FieldRo/core/field_ro_word_permutations.cpp),
[local records](../field_and_navigation/FieldRo/core/field_ro_local_record_updates.cpp),
[retained indices](../field_and_navigation/FieldRo/core/field_ro_retained_indices.cpp) and
[member bounds](../field_and_navigation/FieldRo/core/field_ro_member_bounds.cpp) supply 256 bytes.
The [retained components](../field_and_navigation/FieldRo/core/field_ro_retained_components.cpp) and
[vector samples](../field_and_navigation/FieldRo/core/field_ro_vector_samples.cpp) add 100 bytes.
No whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,135 earlier providers are unchanged. All
61,235 isolated outputs match. The packer rejected 2,536 missing bytes
across 465 ranges, including 383 single instructions. The remaining
instructions comprise 1,816 bytes of floating-point operations, 360 of
integer operations, 296 of memory transfers and 64 of switch dispatch.

The [blocker log](../../field_ro_blockers.tsv) now has 295 groups.
At 0x19f54 b1049 computes s2 times s20 into s26. The original uses
s20 times s2. Next, review
the paired comparisons at 0x2be0 and the lower bound at 0x2c10.

These 62 partial placements add 248 bytes from seven b1049 sources.
Keeping six earlier values live across a call lets the [paired tests](../field_and_navigation/FieldRo/core/field_ro_retained_limits.cpp)
compare s2 with s22 at 0x2be0. The [distance limit](../field_and_navigation/FieldRo/core/field_ro_saved_distances.cpp)
uses the same saved bound at 0x2c10. The first three attempts selected
s16 instead of s22. Both sites now match. The ordered comparison at
0x72e3c already had a provider and the conditional test at 0x72e4c
now matches as well. The [blocker log](../../field_ro_blockers.tsv)
has 294 groups. No compiler profiles changed.

The [sample arithmetic](../field_and_navigation/FieldRo/core/field_ro_retained_sample_values.cpp)
accounts for 200 bytes. The other placements include [active and equal
tests](../field_and_navigation/FieldRo/core/field_ro_active_sample_tests.cpp), [paired limits](../field_and_navigation/FieldRo/core/field_ro_live_limits.cpp),
[vector bounds](../field_and_navigation/FieldRo/core/field_ro_sample_bounds.cpp) and a [product subtraction](../field_and_navigation/FieldRo/core/field_ro_incoming_components.cpp).
No whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,229 earlier providers are unchanged. All
61,280 isolated outputs match. The packer rejected 2,288 missing bytes
across 415 ranges, including 341 single instructions. The remainder
includes 1,568 bytes of floating-point operations, 360 of integer
operations, 296 of memory transfers and 64 of switch dispatch.
Next, review the conditional stack addresses at 0x3218, 0x2888c,
0x28890, 0x523fc, 0x52bec and 0x53300.

These 49 partial placements add 200 bytes from 33 distinct providers.
Five new b1049 sources supply 80 bytes. The [conditional addresses](../field_and_navigation/FieldRo/core/field_ro_conditional_frame_addresses.cpp)
cover all six pending stack address calculations, starting at 0x3218.
The [record groups](../field_and_navigation/FieldRo/core/field_ro_member_groups.cpp) include consecutive
load and store instructions at 0x17cdc. The [pair store](../field_and_navigation/FieldRo/core/field_ro_conditional_pair_stores.cpp)
matches at 0x5cfc. The [component writes](../field_and_navigation/FieldRo/core/field_ro_component_spans.cpp)
and [forwarded groups](../field_and_navigation/FieldRo/core/field_ro_forwarded_components.cpp) cover
four floating-point transfers.

Ten existing b1049 sources supply 120 bytes. The [script object
creation](../field_and_navigation/FieldRo/core/field_ro_script_transitions.cpp) loads three adjacent
words at section offset 0xc, using r2 as both the address and first
destination. That load matches at 0x13a30, 0x25ddc, 0x2b00c, 0x2f8a0,
0x31980, 0x3bdcc and 0x3bde8. This clears the grouped load from the
[blocker log](../../field_ro_blockers.tsv), leaving 293 groups. No whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,274 earlier providers are unchanged. All
61,313 isolated outputs match. The packer rejected 2,088 missing bytes
across 379 ranges, including 312 single instructions. The remainder
includes 1,492 bytes of floating-point operations, 320 of integer
operations, 212 of memory transfers and 64 of switch dispatch.
Next, review the six-word store at 0x5d2c and the unsigned product at
0x5e60 with its two result registers.

These 235 partial placements add 1,016 bytes from 23 b1049 units.
The [outgoing words](../field_and_navigation/FieldRo/core/field_ro_outgoing_word_groups.cpp) match the
six-word stack store at 0x5d2c. The [split products](../field_and_navigation/FieldRo/core/field_ro_group_products.cpp)
and [sign correction](../field_and_navigation/FieldRo/core/field_ro_sign_products.cpp) supply all twelve
remaining unsigned long multiplies, including 0x5e60. Comparing the full
product with its low word reproduces the [width checks](../field_and_navigation/FieldRo/core/field_ro_checked_product.cpp)
at 0x5e74 and 0x60c0. Together with the frame addresses, bounds checks
and grouped copies these cover 276 bytes. The [eight-word copy](../field_and_navigation/FieldRo/core/field_ro_eight_word_members.cpp)
accounts for 44 of those bytes across three sequences starting at 0x8662c.

The remaining 740 bytes are floating-point operations. The [scaled rows](../field_and_navigation/FieldRo/core/field_ro_scaled_rows.cpp)
supply 36 multiply-adds and subtracts with two low-register inputs.
Keeping the [paired scales](../field_and_navigation/FieldRo/core/field_ro_paired_scales.cpp) live
together reproduces the operand order at 0x19f54 through 0x19f60.
The [cross products and differences](../field_and_navigation/FieldRo/core/field_ro_cross_components.cpp)
cover the first products at 0x36fe8 and 0x3734c. The [blocker log](../../field_ro_blockers.tsv)
still has 293 groups. The two earlier entries have been replaced by
the outstanding subtractions at 0x3701c and 0x37380 and the integer
multiply-adds at 0x7c2bc, 0x7c978 and 0x7d064. No compiler profiles
changed and no whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,307 earlier providers are unchanged. All
61,499 isolated outputs match. The packer rejected 1,072 missing bytes
across 237 ranges, including 215 single instructions. The remainder
includes 752 bytes of floating-point operations, 180 of integer operations,
76 of memory transfers and 64 of switch dispatch. Next, review conditional
moves at 0x7200 and 0x2037c and the conditional differences at 0x21168.

These 65 partial placements add 280 bytes from nine b1049 units.
The [seven conditional loads](../field_and_navigation/FieldRo/core/field_ro_saved_pool_values.cpp) use
existing literal pools. The load at 0x722c reads -1.0f from 0x7258.
[Retained values](../field_and_navigation/FieldRo/core/field_ro_retained_choices.cpp) supply 26 selections
and [saved limits](../field_and_navigation/FieldRo/core/field_ro_saved_limits.cpp) supply four more,
including 0x7200. The [directional differences](../field_and_navigation/FieldRo/core/field_ro_directional_components.cpp)
cover 68 bytes across twelve ranges. Five [member selections](../field_and_navigation/FieldRo/core/field_ro_selected_member_components.cpp)
include 0x20468. The [component accesses](../field_and_navigation/FieldRo/core/field_ro_live_component_access.cpp)
include the conditional store at 0x50640. The [representation transfer](../field_and_navigation/FieldRo/core/field_ro_component_representation.cpp)
at 0x7294 and [shifted samples](../field_and_navigation/FieldRo/core/field_ro_shifted_sample_rows.cpp)
each add four bytes. The six [row differences](../field_and_navigation/FieldRo/core/field_ro_offset_rows.cpp)
include 0x3701c and 0x37380. Five groups closed in the
[blocker log](../../field_ro_blockers.tsv), leaving 288. No compiler
profiles changed and no whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,493 earlier providers are unchanged. All
61,554 isolated outputs match. The packer rejected 792 missing bytes
across 182 ranges including 170 single instructions. The remainder
includes 472 bytes of floating-point operations, 180 of integer operations,
76 of memory transfers and 64 of switch dispatch. Next, check the sixteen
four-case dispatches starting at 0x5e50c against the loader records.

The [four-way tables](../field_and_navigation/FieldRo/core/field_ro_four_case_tables.cpp) account
for sixteen partial placements and 64 instruction bytes. The direct
four-case draft still compiles to comparisons. The split placements
reuse the indexed load alone from the b1049 dispatches at 0x5f68,
0x9354 and 0x6060 at nine, four and two sites respectively. At 0x68be4
the index is in r7. A second compilation of the eight-way switch at
0x68c74 with the state in r7 supplies that indexed load. The bound,
default and cases come from the four-way sites in every instance.

Before either route writes text, [the four-way check](../../../tools/field_ro_four_way.py)
compares all 64 compiled function pointer relocations with the internal
patch records and requires four empty loader words at each site. It
checks the bound, index and default branch, including the intervening
index save at 0x68bb8. It also validates the separate eight-way section
against its own eight destinations. Nine negative tests rejected changes
to those inputs. The [blocker log](../../field_ro_blockers.tsv) now has
287 groups. No compiler profiles changed or whole functions were added.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,548 earlier providers are unchanged. All
61,555 isolated outputs match. The packer rejected 728 missing bytes
across 166 ranges including 154 single instructions. The remainder
includes 472 bytes of floating-point operations, 180 of integer operations
and 76 of memory transfers. Next, check paired loads and stores at
0x184dc, 0x1854c, 0x37fe8 and 0x7b1bc and conversions at 0x203f0.

These 30 partial placements add 124 bytes from twelve b1049 units.
The [distant pair transfers](../field_and_navigation/FieldRo/core/field_ro_distant_word_pairs.cpp)
use member offsets 332, 348 and 944 to reproduce the computed addresses
for five loads and stores. Two [saved pair stores](../field_and_navigation/FieldRo/core/field_ro_saved_word_output.cpp),
the [default pair](../field_and_navigation/FieldRo/core/field_ro_default_word_pair.cpp), a [row key](../field_and_navigation/FieldRo/core/field_ro_retained_row_key.cpp),
the [neighbor links](../field_and_navigation/FieldRo/core/field_ro_detach_links.cpp) and the [active row search](../field_and_navigation/FieldRo/core/field_ro_active_row_search.cpp)
bring the memory transfers to 44 bytes. At 0x55828 the search still
differs in the saved registers. Only its grouped load at 0x55830 is used.

[Nine conversions](../field_and_navigation/FieldRo/core/field_ro_retained_conversions.cpp) include
two adjacent instructions at 0x65f30. Two [nonnegative transfers](../field_and_navigation/FieldRo/core/field_ro_nonnegative_samples.cpp)
bring the floating-point total to 44 bytes. The remaining 36 bytes
are [cell comparisons](../field_and_navigation/FieldRo/core/field_ro_cell_bounds.cpp), [reserved index checks](../field_and_navigation/FieldRo/core/field_ro_reserved_indices.cpp),
[comparisons with -1](../field_and_navigation/FieldRo/core/field_ro_negative_sentinel.cpp) and [conditional increments](../field_and_navigation/FieldRo/core/field_ro_inclusive_word_limit.cpp).
The [blocker log](../../field_ro_blockers.tsv) now has 291 groups
including the negations at 0x75ec and 0x19f84, the row and point addresses at
0x85c8 and 0x8628 and the indexed loads at 0x9264 and 0xa06c. No whole functions
were added and no compiler profiles changed.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,549 earlier providers are unchanged. All
61,578 isolated outputs match. The packer rejected 604 missing bytes
across 136 ranges including 125 single instructions. The remainder
includes 428 bytes of floating-point operations, 144 of integer operations
and 32 of memory transfers. Next, check the step address
and load at 0x85cc through 0x85d4 and review the block copies at
0x20d2c, 0x20ea0 and 0x43ae0.

These 61 partial placements add 264 bytes from twelve b1049 units.
[Weighted steps](../field_and_navigation/FieldRo/core/field_ro_weighted_steps.cpp) supply the two
address additions and the load at 0x85cc through 0x85d4. The
[five-word template](../field_and_navigation/FieldRo/core/field_ro_five_word_template.cpp) provides
the grouped load at 0x43ae0. [Stack rows](../field_and_navigation/FieldRo/core/field_ro_retained_stack_rows.cpp)
supply three grouped reads, and [the positive pair](../field_and_navigation/FieldRo/core/field_ro_positive_pair.cpp)
supplies the conditional store at 0x788c8.

[Saved sample arithmetic](../field_and_navigation/FieldRo/core/field_ro_saved_sample_arithmetic.cpp)
accounts for 92 bytes. Capturing one operand separately from the other
components also reproduced [both negations](../field_and_navigation/FieldRo/core/field_ro_stored_row_arithmetic.cpp)
at 0x75ec and 0x19f84. The [sampled factors](../field_and_navigation/FieldRo/core/field_ro_sampled_factors.cpp)
and [retained scales](../field_and_navigation/FieldRo/core/field_ro_retained_sample_scales.cpp) account
for ten multiplies. [Incoming components](../field_and_navigation/FieldRo/core/field_ro_current_component_math.cpp)
supply 40 bytes and [accumulated samples](../field_and_navigation/FieldRo/core/field_ro_accumulated_samples.cpp)
supply two multiply-adds. Six [endpoint differences](../field_and_navigation/FieldRo/core/field_ro_endpoint_differences.cpp)
and five [conditional selections](../field_and_navigation/FieldRo/core/field_ro_conditional_samples.cpp)
account for 44 bytes. The [blocker log](../../field_ro_blockers.tsv) has
291 groups after closing the negations and recording the four-word loads
at 0x20d2c and 0x20ea0. No compiler profiles or whole-function counts changed.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,572 earlier providers are unchanged. All
61,633 isolated outputs match. The packer rejected 340 missing bytes
across 81 ranges, including 77 single instructions. The remainder
includes 176 bytes of floating-point operations, 136 of integer operations
and 28 of memory transfers. Next, preserve the four argument registers
across the split products at 0x7c2bc and the shift and carry at 0x7c400.

These 40 partial placements supply 164 bytes. The [partial products](../field_and_navigation/FieldRo/core/field_ro_live_partial_words.cpp)
include the multiply-accumulates at 0x7c2bc, 0x7c978 and 0x7d064.
[Split shifts](../field_and_navigation/FieldRo/core/field_ro_split_word_shifts.cpp) include the carry
at 0x7c418 and the corresponding operations at 0x7cb4c and 0x7d224.
Together these two units supply 80 bytes. [Saved offsets](../field_and_navigation/FieldRo/core/field_ro_saved_offsets.cpp)
and [indexed offsets](../field_and_navigation/FieldRo/core/field_ro_indexed_result_offsets.cpp) supply
six address additions. [Result loads](../field_and_navigation/FieldRo/core/field_ro_live_result_loads.cpp),
[indexed words](../field_and_navigation/FieldRo/core/field_ro_indexed_word_load.cpp), [word groups](../field_and_navigation/FieldRo/core/field_ro_live_word_groups.cpp)
and [a saved triple](../field_and_navigation/FieldRo/core/field_ro_saved_triple.cpp) supply the last 28 bytes
of missing integer loads.

The remaining eight placements cover a [checked member](../field_and_navigation/FieldRo/core/field_ro_checked_member.cpp),
[a frame address](../field_and_navigation/FieldRo/core/field_ro_frame_word_address.cpp), [a saved product](../field_and_navigation/FieldRo/core/field_ro_retained_product.cpp),
[argument tests](../field_and_navigation/FieldRo/core/field_ro_argument_predicates.cpp), three additions at
0x92248, 0x92260 and 0xb028, and [the argument check at 0xac1c](../field_and_navigation/FieldRo/core/field_ro_argument_presence_b1049.cpp).
The [compiler log](../../field_ro_profiles.tsv) records the four-byte
flag-setting copy selected at section offset `+0x8`.

Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,627 earlier providers are unchanged. All
61,665 isolated outputs match. Packing stopped with 176 missing bytes
across 42 ranges, including 40 single instructions. The [blocker log](../../field_ro_blockers.tsv)
has 285 groups after six closures. Whole-function counts are unchanged.
All 44 remaining instructions are floating-point operations. Next, match
the saved component products at 0x347e8 and 0x34824 and the conditional
endpoint differences at 0x21174 and 0x21178.

These 18 partial placements supply 72 bytes from eleven b1049 units.
[Component products](../field_and_navigation/FieldRo/core/field_ro_component_products.cpp) cover the
shared product at 0x347e8, 0x6e1dc and 0x6e52c and the product at 0x4cd00.
[Vector arithmetic](../field_and_navigation/FieldRo/core/field_ro_vector_arithmetic.cpp) and [scaled rows](../field_and_navigation/FieldRo/core/field_ro_scaled_component_rows.cpp)
cover three more products. [Product differences](../field_and_navigation/FieldRo/core/field_ro_sample_product_differences.cpp)
supply the two negative multiply-subtract operations. [Endpoint vectors](../field_and_navigation/FieldRo/core/field_ro_endpoint_vectors.cpp)
cover the adjacent conditional differences at 0x21174 and 0x21178.
[Limits](../field_and_navigation/FieldRo/core/field_ro_component_limits.cpp) and [an unsigned conversion](../field_and_navigation/FieldRo/core/field_ro_integral_sample_values.cpp)
supply three more instructions.

The remaining four placements cover a [saved pair](../field_and_navigation/FieldRo/core/field_ro_saved_component_pair.cpp),
a [stack component](../field_and_navigation/FieldRo/core/field_ro_optional_component.cpp), a [member scale](../field_and_navigation/FieldRo/core/field_ro_optional_member_scale.cpp)
and [the advancing store](../field_and_navigation/FieldRo/core/field_ro_stored_components.cpp) at 0x6978c.
Both FieldRo images match 1,089,536 bytes, 74 tables, 734 destinations
and 11,065 patches. All 61,659 earlier text providers are unchanged and
61,681 isolated outputs match. The packer rejected 104 missing bytes
across 25 ranges, including 24 single instructions. The [blocker log](../../field_ro_blockers.tsv)
had 287 groups after adding two for the saved products and differences.
Next, keep successive prefixes of each row live across callbacks to
recover the high registers at 0x19f7c and 0x34824.

The last 25 partial placements supply 104 bytes from twelve b1049
units. Keeping successively longer parts of a row live across calls
preserves the register order for [products and differences](../field_and_navigation/FieldRo/core/field_ro_retained_vector_terms.cpp),
[accumulators](../field_and_navigation/FieldRo/core/field_ro_saved_accumulators.cpp), [ratios](../field_and_navigation/FieldRo/core/field_ro_component_ratios.cpp)
and [conditional comparisons](../field_and_navigation/FieldRo/core/field_ro_saved_component_tests.cpp).
The [signed offset](../field_and_navigation/FieldRo/core/field_ro_signed_offsets.cpp) supplies the two
adjacent instructions at 0x8c1e8. Reading back the [aligned component](../field_and_navigation/FieldRo/core/field_ro_aligned_component.cpp)
reproduces the subtraction at 0x232fc. The [unsigned conversion](../field_and_navigation/FieldRo/core/field_ro_live_unsigned_conversion.cpp)
keeps all 16 incoming components live at 0x4e8a0. The [signed conversion](../field_and_navigation/FieldRo/core/field_ro_quantized_values.cpp)
covers 0x69ce8.

The remaining five transfers come from [row components](../field_and_navigation/FieldRo/core/field_ro_row_components.cpp),
[third components](../field_and_navigation/FieldRo/core/field_ro_indexed_heights.cpp), [a grouped read](../field_and_navigation/FieldRo/core/field_ro_appended_triple.cpp)
and [a saved pair](../field_and_navigation/FieldRo/core/field_ro_saved_pair_stores.cpp). All 61,675
earlier text providers are unchanged. The [blocker log](../../field_ro_blockers.tsv)
retains 285 groups for further source recovery. No missing bytes remain.

## File map

| Range (exclusive end) | Contents |
| --- | --- |
| 0x000000–0x000180 | Digests, header and padding |
| 0x000180–0x0ca540 | Text and inline data |
| 0x0ca540–0x0cb000 | Alignment |
| 0x0cb000–0x0d4954 | Read-only data |
| 0x0d4954–0x0d5000 | Alignment |
| 0x0d5000–0x0d519c | Module, segments, exports and import modules |
| 0x0d519c–0x0e53a8 | Import patches |
| 0x0e53a8–0x0f9404 | Import records and strings |
| 0x0f9404–0x1098a4 | Internal patches |
| 0x1098a4–0x109f78 | Initialized data |
| 0x109f78–0x10a000 | Tail padding |

## Recovery order

1. Review scalar predicates and short field accesses with a complete return.
2. Resolve forwards, indirect calls, switch bounds and stack adjustments.
3. Revisit register-sensitive stores, VFP saves and guarded initialization.

Skip [blocked offsets](../../field_ro_blockers.tsv) until their recorded
dependencies are resolved. New providers use [ARMCC 4.1 b1049](../../field_ro_profiles.tsv)
with the project flags. Record local optimizations and their verification
results in the profile log.
