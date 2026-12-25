# Phase 2 · Shard C · Smaller overlays

The [rename map](rename_map.tsv) contains **66 provisional T1-whole proposals**
across 17 overlays and 44 source files. Sixty have unique names. The
[three conflicts](conflicts.tsv) affect six AppDemo entries held for Phase 3.
No names, folders, headers, module READMEs or metadata changed.

## Coverage

The [batches](batches.tsv) follow Shard B's 12 KiB cutoff. Modules are
ordered by descending text size with alphabetical ties. Each batch fits
within 56 KiB of text, including code and data islands.

| Batch | Modules | Text bytes | T1 reviewed | Proposed | Deferred | Conflict entries |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 5 | 57,064 | 49 | 20 | 29 | 0 |
| 2 | 6 | 56,220 | 52 | 25 | 27 | 6 |
| 3 | 39 | 46,236 | 59 | 21 | 38 | 0 |
| **All** | **50** | **159,520** | **160** | **66** | **94** | **6** |

These overlays contain 181 T1 entries. Shard A covered 21. The
[review ledger](review.tsv) accounts for every remaining entry, including
61 lifecycle paths, 24 constant returns, four initializers, two field
getters, two assertion paths and one empty callback deferred for lack of
evidence. Thirty overlays have no T1 entries. They include 28 loader-only
modules, AriizumiTest and KisekaeData. All 1,029 T2-split entries,
1,114 T3-shim entries, 366 synthetic-pool ranges and 21 raw-rodata-blob
ranges in this shard remain outside the proposal set.

## Evidence for consensus

- **EndRoll** stores its application system at +0x28. Calls through
  slots 4, 5 and 6 match loader imports at 0x4520, 0x4524 and 0x4528 for
  Update, PreDraw and Draw. The generator verifies the slot, target and
  import spelling separately from the direct call graph.
- **AppDemo** sets the secondary receiver to the process address plus
  0x20 at 0x420. The pairs 0x36c and 0x1298, 0x378 and 0x12a0, and 0xd4c
  and 0x16c0 reach matching fields through the two receivers. Preserve
  both entry points and review ownership before naming the interface.
- **FieldDemo** passes the player and display through the same target
  as AppDemo. Its preparation path reaches PreDraw through SequencePlayer.
  The split SequencePlayer targets retain their original classification.

## Verification and reproduction

With the saved [Phase 1](../../CRO_PROVENANCE.md), [Shard A](../shard_a/REPORT.md)
and [Shard B](../shard_b/REPORT.md) outputs available, run from the project root.

```sh
python3 tools/cro_shard_c.py
for table in batches rename_map conflicts
do
    cmp "docs/cro_semantics/shard_c/$table.tsv" "build/semantic_phase2/C/$table.tsv" || exit 1
done
```

The [generator](../../../tools/cro_shard_c.py) rechecked 4,890 files,
reproduced the Phase 1 and A/B evidence and checked the T1 allowlist.
All six generated tables, including the three batch maps under
`build/semantic_phase2/C/`, reproduced byte for byte. The batch maps
concatenate to the combined proposal rows in order.

All 115 saved isolated images matched RomFS across 8,458,240 bytes,
986 switch tables, 8,851 ordered destinations and 89,881 patch records.
The baseline used 5,762 ARMCC 4.1 b1049 units, zero GNU C++ units and
zero assembly bytes. The three existing main executable outputs passed
read-only hash checks. No target was rebuilt.

Across all shards the census remains 7,432 T1-whole, 26,122 T2-split
and 14,501 T3-shim entries. All 11,805 synthetic-pool and 86 raw-rodata-blob
ranges remain protected. Phase 3 starts by merging 988 distinct source
keys and reviewing 38 conflicting names affecting 88 entries before
applying any changes. The 6,444 T1 entries without proposals retain
their existing identifiers.
