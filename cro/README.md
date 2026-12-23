# RomFS overlays

The default build matches all **115 overlays across 8,458,240 bytes**. Of these, 32 build entirely from C++ and container metadata. The other 83 combine compiler output and assembly.

[Battle.cro](src/Battle/README.md) matches all 1,273,856 bytes, 1,535 switch destinations and 10,967 patch records with zero assembled instruction bytes. Some original functions span multiple compiler-generated ranges. See the [symbol map](src/Battle/SYMBOL_MAP.md) and [source inventory](src/Battle/SOURCE_MAP.tsv) for offsets and paths.

[FieldRo.cro](src/FieldRo/README.md) matches all 1,089,536 bytes, 734 switch destinations and 11,065 patch records with zero assembled instruction bytes. Its [layout](field_ro_layout.tsv) covers text and literal pools. The [packer](../tools/field_ro_pack.py) adds the six compiled metadata sections.

[Zukan.cro](src/Zukan/README.md) matches all 299,008 bytes, 321 switch destinations and 2,709 patch records with zero assembled instruction bytes. Its [layout](zukan_layout.tsv) covers text and inline data. The [packer](../tools/zukan_pack.py) adds six compiled metadata sections.

## Verification

Run these commands from the repository root. Keep references under `dump/content0.game/romfs/`. Use the [pinned toolchains](../docs/BUILD.md) and install ARMCC 4.1 b561 alongside b1049 under `.tools/armcc/4.1/` for Battle's three overrides and [FieldRo's scoped overrides](field_ro_profiles.tsv).

```sh
make -C cro -j8 verify-Battle
make -C cro -j8 verify-FieldRo
CRO_VERIFY_JOBS=8 make -C cro verify-FieldRo-clean
make -C cro -j8 verify-assembly-FieldRo field-ro-audit
make -C cro -j8 verify-Zukan
CRO_VERIFY_JOBS=8 make -C cro verify-Zukan-clean
make -C cro -j8 verify-assembly-Zukan zukan-audit
CRO_VERIFY_JOBS=8 make -C cro verify-cpp-only
make -C cro -j8 verify
make -C cro -j8 verify-assembly
make --no-print-directory -C cro routine-census
make --no-print-directory -C cro inspect MODULE=AriizumiTest
```

- `verify-<module>` compares the full image in `build/cro/` to its RomFS counterpart. `verify` runs this check for every module. `verify-assembly` checks the independent assembly builds.
- `verify-cpp-only` builds the 32 registered modules in a fresh directory containing source and build rules, without assembly, prior objects or RomFS inputs. The verifier reads the references for comparison. Set `CRO_VERIFY_JOBS` to control parallelism inside the temporary build. The default is one job.
- `verify-no-asm` requires assembly-free providers for the entire inventory. It reports the 83 outstanding modules. Their 13,289 assembly-backed typed entries exclude untyped ranges and can share bodies.

## Providers

Each module has a guide at `src/<module>/README.md`. [Battle](src/Battle/) and [FieldRo](src/FieldRo/) group their sources by subsystem. New [Zukan](src/Zukan/) sources follow this layout. Other modules and shared providers retain their translation units directly under [src/](src/).

The [Makefile](Makefile) binds stable provider IDs to source files. [Leaf sections](cpp_providers.mk), [branches](cpp_branch_providers.mk), [literals](cpp_literal_providers.mk), [shared pools](cpp_shared_literal_providers.mk) and [scenegraph initializers](cpp_scenegraph_providers.mk) have separate manifests. The corresponding `*_sites.tsv` files describe placements where needed. [cpp_loader.py](../tools/cpp_loader.py) binds calls and loader slots. The [import veneer](src/import_veneer.cpp) uses GNU ld and the original loader relocation.

The [loader control routine](src/control_object.cpp) supplies all executable code for 28 modules. [AriizumiTest](src/AriizumiTest/README.md) also uses a scenegraph initializer. [Battle](src/Battle/README.md) uses its own [executable layout](battle_code_layout.tsv) and [container packer](../tools/battle_pack.py).

The intermediate Battle recovery log remains available with `git show ec32fa0:cro/README.md`.

## Inventory and format

[inventory.tsv](inventory.tsv) lists all 115 root RomFS overlays, totaling 8,458,240 bytes. It separates 19 names ending in `Test`, seven debug names (`Debug*` and `FieldDebug`), and 89 other modules. `text_bytes` counts executable segment extents, which can contain literal pools as well as instructions. Run the following command to regenerate the inventory.

```sh
make --no-print-directory -C cro inventory > cro/inventory.tsv
```

- `CRO0` sits at file offset `0x80` after four SHA-256 digests. The header's offset/count pairs at `0xb0` describe byte ranges and tables. Each packed symbol or relocation location uses the low four bits for the segment index and the remaining bits for the segment-relative offset. The low bit of a code symbol's displacement records Thumb state.
- `static.crs` is a 356,352-byte CRO0 container named `|static|` with 4,543 named exports. Its segment bases give main-program virtual addresses. The inspector uses it to resolve named imports and prints the corresponding on-disk patch destinations. CRO offsets are local to the file, and the loader assigns their process addresses at runtime.
- `.crr/static.crr` is a 28,672-byte CRR0 container. Its table at `0x360` holds 115 SHA-256 digests, each covering a CRO's first `0x80` bytes. Every inventoried overlay matches one table entry and passes all four internal digest checks. These checks establish digest correspondence. The byte comparison also covers padding, and the tool performs no CRR signature validation.

The header and record layouts are documented in the [CTRTool CRO declarations](https://github.com/3DSGuy/Project_CTR/blob/master/ctrtool/deps/libnintendo-n3ds/include/ntd/n3ds/cro.h) and [CTRTool CRR declarations](https://github.com/3DSGuy/Project_CTR/blob/master/ctrtool/deps/libnintendo-n3ds/include/ntd/n3ds/crr.h). The offsets and counts above come from this dump.
