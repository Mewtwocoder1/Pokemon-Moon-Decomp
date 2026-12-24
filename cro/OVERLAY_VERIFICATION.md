# CRO verification and recovery

The [queue](overlay_queue.tsv) records all 83 modules that still used assembly at the start of this pass. It is sorted by descending file size and then by name. The other 32 modules already had assembly-free build rules.

The 83 isolated builds matched all 5,558,272 bytes, 691 switch tables, 6,116 destinations, 29,974 import patches and 34,859 internal patches. Across the full 115-file inventory the comparison covered 8,458,240 bytes, 986 tables, 8,851 destinations and 89,881 patches. No assembly bytes or unmatched ranges remain in the new layouts.

## What the counts mean

Each row records the full image size, including container records, literal pools, initialized data, alignment and digests. The 1,990,644 newly placed instruction bytes exclude existing providers. Of 342,008 new code ranges, 237,337 are single compiler words. The manifests identify the original file offset and the compiler section and offset for every range. The text segment begins at file offset 0x180.

The entry census uses the typed function labels and direct C++ bodies in the original per-module assembly. There are 7,845 direct entries and 13,295 entries recovered through shared, partial or compiler-generated ranges. Six interior labels in KisekaeData share enclosing C++ bodies and count as partial entries. These counts describe source recovery separately from byte coverage. An enclosing routine can take code from many C++ sections, including shared sections first recovered for other modules. The C++ wrappers describe live inputs and outputs at a placement. Calling a wrapper in isolation does not reproduce the original enclosing routine.

## Build and audit

Run from the repository root with the project toolchains available.

```sh
make -C cro -j8 verify-overlays
CRO_VERIFY_JOBS=8 make -C cro verify-overlays-clean
make -C cro overlay-audit
```

For one module, replace the group target with a name such as `verify-Box`, `verify-Box-clean` or `verify-assembly-Box`. The inventory-wide isolated gate is `verify-no-asm`.

The clean verifier copies source files, manifests, build rules and tools into a new checkout. It points the build at an absent RomFS directory. The external verifier compares the resulting files against RomFS. The independent audit also compares the assembly image, checks the assembly mapping symbols against code and pool placements, and checks compiler identification in the overlay objects. Assembly sources and objects are evidence for this audit only.

## Placement details

- The [profile log](overlay_profiles.tsv) records ARMCC 4.1 b1049 and the established CPU setting for legacy no-ops.
- The packer rejects gaps, overlaps, missing ranges, incorrect section sizes and invalid branch or literal destinations. It recomputes all four section hashes.
- Branch, address and pool bindings name file offsets. The optional address unit distinguishes equivalent ARM immediate rotations. The linker applies 629 register relocations to compiler operations. Each names the source register and its destination in the enclosing routine. Four `fold-return` placements in Resort combine a conditional branch with its own compiler-generated stack return.
- The 4,884 `synthetic-pool` ranges and 83 `raw-rodata-blob` sections retain their original data. Neither category counts toward instruction recovery. The manifests keep imported and internal patch records separate.
