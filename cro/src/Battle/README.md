# Battle.cro

Battle handles participant and turn state, move selection, damage, capture and the presentation of battles. The default build matches **1,273,856 of 1,273,856 bytes**. All 1,535 switch destinations and 10,967 patch records match, including 8,125 internal and 2,842 import patches.

## Reading the source

Start with the [symbol map](SYMBOL_MAP.md) for renamed helpers, fields and locals. The [source inventory](SOURCE_MAP.tsv) maps each path from commit `ec32fa0` to its current location. Offsets in source comments are Battle.cro file offsets.

| Area | Entry points |
| --- | --- |
| Participant state and decisions | [Participant dispatch](participants/participant_dispatch_armcc.cpp), [AI decisions](core/ai_decisions_armcc.cpp), [commands](commands/) |
| Battle rules | [Move queries](moves/move_queries_armcc.cpp), [damage resolution](damage/damage_resolution_armcc.cpp), [effects](effects/), [capture](capture/capture_effects_armcc.cpp) |
| Display and events | [Camera](camera/), [math](math/), [presentation](presentation/), [interface](interface/), [notifications](notifications/) |
| Data and services | [Core](core/), [records](records/), [network](network/), [CRO metadata and initialized data](metadata/) |

The [layout manifest](../../battle_code_layout.tsv) covers the entire 1,014,724-byte executable segment, including literal pools and inline data. Compiler output supplies all 971,504 instruction bytes. Some routines use ranges from several compiled sections. A source function can therefore describe more code than the packer takes from it. Look up a placement in the [branch sites](../../cpp_branch_sites.tsv) to see its section and section offset.

## Compiler profiles

All ARMCC providers use [4.1 b1049](../../../docs/COMPILER_EVIDENCE.md). The [candidate display slot](participants/candidate_display_slot_b1049_armcc.cpp), [live target count](moves/query_live_target_count_b1049_armcc.cpp) and [AI target type](moves/ai_live_target_type_b1049_armcc.cpp) checks each supply one four-byte placement. The manifests also retain 11 GNU Arm GCC 5.4.1 units for records, data and selected routines. Keep the flags and provider IDs in the [build rules](../../Makefile) and [branch manifest](../../cpp_branch_providers.mk) aligned.

## Verification

Run from the repository root with the [overlay toolchains and reference](../../README.md#verification) installed.

```sh
make -C cro -j8 verify-Battle
CRO_VERIFY_JOBS=8 make -C cro verify-cpp-only
make -C cro -j8 verify-assembly-Battle battle-assembly-coverage
python3 tools/battle_code_layout.py audit cro/battle_code_layout.tsv build/cro/cpp dump/content0.game/romfs/Battle.cro
```

The first check compares the whole image and validates switch destinations. The second rebuilds every registered assembly-free module in isolation. The last two commands audit instruction coverage and placement. [Battle.S](../../asm/Battle.S) supplies the independent assembly comparison. The default build needs neither that file nor the reference image as input.

The verified SHA-256 is `d1bbea341a2525e424ea7a1263f84af0a2695997e877284d59dda1d36f50cd8b`.
