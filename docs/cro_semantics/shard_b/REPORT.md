# Phase 2 · Shard B · Subsystem clusters

[Review 600 T1-whole proposals](rename_map.tsv) across 65 modules.
[28 naming conflicts](conflicts.tsv) affect 68 entries in 12 modules.
The other 532 proposals have unique names. All remain provisional.
No symbols, folders, headers, module READMEs or metadata changed.

## Subsystem evidence

The [module table](clusters.tsv) records the strongest peer both inside
each reviewed group and across the full set of 115 images. I used a
provisional 12 KiB text segment cutoff. The 65 larger overlays cover
4,737,472 text bytes. The 50 smaller overlays cover 159,520 text bytes
and each directly calls at most two other overlays. They remain in Shard C.

The [11 groups](groups.tsv) reflect shared code and data references.
For 52 of 65 modules the strongest peer lies in the same group. The
remaining 13 retain both peer scores to make the grouping decision visible.
For example, FieldRo shares rendering dependencies with SequencePlayer
and exchanges 119 direct transfers with JoinFesta. The latter also shares
the field trial model node string with FieldRo and FieldDebug.

| Pair | Direct transfers between modules | Common static targets | Common CRO targets | Common RTTI names |
| --- | ---: | ---: | ---: | ---: |
| Battle and SequencePlayer | 2 | 209 | 59 | 20 |
| Object and SequencePlayer | 291 | 58 | 0 | 13 |
| FieldRo and JoinFesta | 119 | 82 | 0 | 0 |
| Zukan and Status | 0 | 161 | 0 | 4 |

The scorer uses inverse document frequency and cosine similarity over
distinct call targets and shared read-only data. It adds twice the natural
log of one plus the direct transfer count to 100 times the similarity.
Scores rank peers and can exceed 100. The 3,739 supported pairs include
smaller overlays. The data scan found 79 shared RTTI names, four other
strings and 26 distinct non-overlapping 16-byte patterns. It counts each
feature once per module, excludes patched words from block comparisons
and gives blocks one quarter weight. Raw blocks provide no type or
structure claims.

## Naming review

| Evidence used for new proposals | Entries |
| --- | ---: |
| [Individually selected functions](anchors.tsv) with a checked imported method | 284 |
| [Ordered call patterns](actions.tsv) or codec forwards with a single candidate type and slot | 312 |
| [Body and caller analysis](bodies.tsv) for indirect dispatch and field access | 4 |

The pattern matcher collapses consecutive repetitions and retains each
branch site in the proposal. It excludes the first two candidate virtual
slots. Method sequences describe direct transfers in address order.
Conditional branches can take different paths. Class ownership remains
unconfirmed. Only unconflicted Shard A proposals appear as caller or
callee hints. No proposed name overlaps Shard A or an existing identifier.

- Object at `0xbd4` and `0x2b48` forwards an argument to the model and
  saves a byte at +0x4f. The second body appears in candidate slot 34 in
  four modules. The precise meaning of the flag remains open.
- TownMapParts at `0x1a04` stores an event receiver supplied by TownMap
  and Zukan. Three reads lead to calls through slot zero with different
  codes. No receiver layout has been promoted.
- Box at `0x10e8` and `0x278b0` forwards to DrawTree from two candidate
  BoxExitState slots. Both entries remain on hold along with the other
  ambiguous proposals. Phase 3 will review the distinct call sites.

The 7,432 T1 entries comprise 322 prior Shard A proposals, 600 new
proposals, 6,350 unresolved entries in these subsystems and 160 remaining
entries in smaller overlays. T2-split (26,122) and T3-shim (14,501) received
zero proposals. All 11,805 synthetic-pool and 86 raw-rodata-blob ranges
remain protected, including the original 4,884 and 83 overlay ranges.

## Reproduction and verification

With the [Phase 1](../../CRO_PROVENANCE.md) and [Shard A](../shard_a/REPORT.md)
outputs available, run from the project root.

```sh
python3 tools/cro_shard_b.py
for table in clusters rename_map conflicts
do
    cmp "docs/cro_semantics/shard_b/$table.tsv" "build/semantic_phase2/B/$table.tsv" || exit 1
done
```

The [generator](../../../tools/cro_shard_b.py) rechecked all 4,890
source-tree files, reproduced eight Phase 1 and seven Shard A tables,
and validated the proposals against the T1 allowlist. The staging directory
also contains `overlap.tsv`, `shared_data.tsv` and `review.tsv`.
All six Shard B tables reproduced byte for byte.

The saved isolated b1049 images matched RomFS for 115/115 modules and
8,458,240/8,458,240 bytes. All 986 switch tables, 8,851 ordered destinations
and 89,881 patches matched. The build used 5,762 b1049 units, zero GNU C++
units and zero assembly bytes. Existing main executable outputs passed
all three hash checks. No recompilation was performed during this review.

Next is Shard C. Start with EndRoll, Title, TownMap, Background and
ParurePokeList, totaling 57,064 text bytes.
