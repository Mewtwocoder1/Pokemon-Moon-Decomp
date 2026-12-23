# Zukan.cro

The Pokédex overlay builds from C++ and generated container metadata.
The isolated build matches **299,008 of 299,008 bytes** with **zero
assembled instruction bytes**. The RomFS file is used only for comparison.

## Verification

Run from the repository root with the [project toolchains](../../../docs/BUILD.md).

```sh
make -C cro -j8 verify-Zukan
CRO_VERIFY_JOBS=8 make -C cro verify-Zukan-clean
make -C cro -j8 verify-assembly-Zukan zukan-audit
```

The first command packs the [layout](../../zukan_layout.tsv) and six
[metadata sections](metadata/). The [verifier](../../../tools/zukan.py)
checks four section digests, all 299,008 bytes, 321 destinations in 43
switch tables, 1,240 import patches and 1,469 internal patches. The
[dispatch check](../../../tools/field_ro_dispatch.py) also compares 41
compiled switches with 312 loader destinations. The four-way switch at
`0x1b30` shares the indexed load at `0x4560` and has its own four targets.
The common control dispatcher accounts for the other five destinations.

The second command starts from a temporary checkout without assembly,
objects or RomFS inputs. The layout covers 195,192 bytes of text and inline
data in 34,599 placements using 17,978 distinct providers. The packer rejects
gaps, overlaps and provider size mismatches. The [container packer](../../../tools/zukan_pack.py)
generates the header, section digests and padding.

The last command builds the independent [assembly baseline](../../asm/Zukan.S)
and audits the placement labels against the layout and instruction mapping
symbols. After editing the provider labels, run `make -C cro zukan-sync`,
review the manifest diff and repeat all three checks.

## Byte coverage and whole functions

All 182,840 instruction bytes come from compiled code and linked veneers.
Of 1,020 typed entries in the baseline, 259 have direct C++ bodies.
The other 761 still use ranges from compiled C++ functions. Entries may
share code or point inside a larger routine. The [blocker log](../../zukan_blockers.tsv)
tracks five whole-body register or store-order differences.

The guarded helpers model the operands live at each placement. The build
enables `NON_MATCHING` for those translation units and extracts only the
verified ranges. Of the 34,599 placements, 28,570 select a single
instruction from a helper with a `_part_at_` placement name. A helper's
first file offset identifies one use. The [branch manifest](../../cpp_branch_sites.tsv)
records offsets into the compiler output and the [layout](../../zukan_layout.tsv)
records each use in the image. Unplaced helper code and declarations used
to model the calling convention do not ship.

The first code batch adds ten complete routines (232 bytes) for state checks,
a saturating index decrement, a linked word, a bit set lookup and a nine-word
row lookup. The 1,140 new inline data placements cover 5,316 bytes, including
840 loader slots. These placements were checked against the data ranges in
the baseline and earn no instruction credit.

New providers use [ARMCC 4.1 b1049](../../zukan_profiles.tsv) with the project
flags. Earlier sources include [zukan.cpp](../zukan.cpp),
[zukan_calls_armcc.cpp](../zukan_calls_armcc.cpp) and
[zukan_literals_gcc.cpp](../zukan_literals_gcc.cpp). All names and offsets
in this batch come from the local assembly, loader records and existing
providers. Text addresses are relative to the loaded text base plus the
file offset minus 0x180.

## Recovery batches

The inherited providers covered 30,280 bytes. Adding container and metadata
coverage brought the count to 134,096. The leaf routines and inline data
brought it to 139,644 bytes. Each batch below matched the full image and
all switch destinations and patches. The 48-byte initializer at `0xfa0`
added one more direct body.

| Batch | New bytes | New placements | Remaining assembly |
| --- | ---: | ---: | ---: |
| Direct calls, shared exits, idle slots and [defaults](core/zukan_defaults.cpp) | 43,952 | 7,015 | 115,412 |
| Conditional paths, indirect calls and member accesses | 45,912 | 9,744 | 69,500 |
| Arithmetic, register transfers, call frames and stack records | 40,592 | 9,203 | 28,908 |
| Conditions, literal loads, switches and grouped transfers | 20,188 | 4,650 | 8,720 |
| Frame exits, conditional calls, conversions and cursor updates | 6,292 | 1,546 | 2,428 |
| Name references, literal loads and record transfers | 936 | 234 | 1,492 |
| Temporary words, paired values and component arithmetic | 656 | 164 | 836 |
| Argument frames, products and component conversions | 376 | 94 | 460 |
| Retained records, argument groups and floating-point operations | 460 | 113 | 0 |

## File map

| Range (exclusive end) | Contents |
| --- | --- |
| 0x00000–0x00180 | Digests, header and padding |
| 0x00180–0x2fbf8 | Text and inline data |
| 0x2fbf8–0x30000 | Alignment |
| 0x30000–0x34514 | Read-only data |
| 0x34514–0x35000 | Alignment |
| 0x35000–0x35098 | Module, segments, exports and import modules |
| 0x35098–0x38ab8 | Import patches |
| 0x38ab8–0x3fd7c | Import records, strings and alignment |
| 0x3fd7c–0x44258 | Internal patches |
| 0x44258–0x48324 | Initialized data |
| 0x48324–0x49000 | Tail padding |
