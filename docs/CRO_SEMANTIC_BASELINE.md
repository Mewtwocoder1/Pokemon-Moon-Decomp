# CRO semantic pass · Phase 0

This records the historical two-compiler preflight. The 74 remaining units
were subsequently migrated to b1049. See the [Phase 1 audit](CRO_PROVENANCE.md)
for the current checkpoint and provenance rules.

## Proposed checkpoint

The checkout was clean at `c05a0290e3526d19e3e1bb4e185d0e75577d1684`
(tree `b2aeb6af532f47328115ef1219c62344787aae26`). This was the initial
target of `cro-115-byte-exact-base` for the byte-exact baseline. No tag was
created. A later b1049-only build needs its own verification result.

The [queue](../cro/overlay_queue.tsv) covers 83 modules. The
[verification notes](../cro/OVERLAY_VERIFICATION.md) explain the other 32
and distinguish placement coverage from whole-function recovery. See also
the [overlay profiles](../cro/overlay_profiles.tsv) and
[ARMCC builds](COMPILER_EVIDENCE.md). The index records SHA-256 digests for
these four files and all 4,889 files under `cro/src/`, including 23 files
under `metadata/`.

## Image checks

| Check | Result |
| --- | ---: |
| Existing images identical to RomFS | 115 / 115 |
| Bytes | 8,458,240 |
| ARM switch tables / destinations | 986 / 8,851 |
| Import / internal patches | 39,576 / 50,305 |
| Total patches | 89,881 |
| Existing manifest tags for synthetic-pool / raw-rodata-blob | 4,884 / 83 |

The tag counts are ranges from the 83 overlay manifests. Both kinds can
share a records unit. Classification of the remaining layouts and assignment
of T1, T2 and T3 belong to Phase 1.

## Compiler preflight

The previous successful isolated log records 5,688 ARMCC 4.1 b1049 and
74 GNU C++ compilations. Those 74 units are registered across 49 modules.
The b1049-only trial copied the source-only build inputs to temporary
storage, selected the existing ARMCC profile for the 80 GNU registrations,
and exposed GNU binutils without the C++ compiler. The isolated packer
rejected Battle at file offset `0x916ac`. The
[provider](../cro/src/Battle/core/routines_gcc.cpp) produced 40 bytes
where the [layout](../cro/battle_code_layout.tsv) requires 32.

Separate b1049 probes of the 74 units found 11 compile failures and
56 different text sections in 30 other units. Of those sections, 30
changed size. The comparison covered 334 same-named sections from the
63 units that compiled. Section equality alone cannot establish final
parity after linking. Keep naming on hold until the GNU providers have
been migrated and the full isolated check passes.

## Read-only staging index

Run from the project root with the existing images in `build/cro/` and
the historical isolated log available. The log is parsed as text for
compiler provenance only. The tool verifies the image inventory, complete
bytes, four section digests per image and CRR digest indices before
publishing the SQLite index and TSV summary under `build/`.

```sh
python3 tools/cro_semantic_index.py --compiler-log build/b1049/clean.log
```

Open `file:build/semantic_index.sqlite?mode=ro` as a SQLite URI. The
`module_summary` view is also exported to `build/semantic_index.tsv`.
The following query lists the cross-CRO import relationships.

```sql
SELECT module, target_module, count(*) AS import_records
FROM imports WHERE kind = 'anonymous'
GROUP BY module, target_module
ORDER BY import_records DESC, module, target_module;
```

- `exports` includes 129 named CRO exports and the separate static.crs
  symbol table. `loader_entries` records loader entry points separately.
- `imports` resolves 17,073 named imports to 4,270 distinct static symbols
  and 933 anonymous imports across 58 directed module pairs. `import_xrefs`
  expands these records to individual patch sites.
- `patches` retains each raw record's fields and decoded target segment
  and displacement. The target space distinguishes file offsets, static
  virtual addresses and BSS offsets. Segment-end markers remain valid.
- `switches` stores ordered dispatch-relative destination signatures.
  `cases` records the actual slot and destination for each ordinal.
- `imported_vtables` identifies explicit ABI imports. `typeinfo` retains
  2,346 local RTTI descriptors. `vtable_candidates` lists 2,363 possible
  address points with a nonpositive aligned offset to top, an RTTI
  reference and a run of relocated code pointers. The 23,040 observed
  slots in `vtable_slots` are provisional. A null entry can interrupt
  a run, and adjacent function pointers can extend it.
- `compiler_units` records historical options. `module_units` relates
  registrations and shared providers to consumers. `profiles` preserves
  the project profile notes. `tagged_ranges` records existing artifact tags.
