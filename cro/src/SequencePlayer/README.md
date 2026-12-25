# SequencePlayer.cro

**Sequence playback**

Battle and model sequences · [`cro/src/battle_and_model_sequences/SequencePlayer/`](../battle_and_model_sequences/SequencePlayer/)

Shared declarations in [object_imports.hpp](../object_imports.hpp), [seq_editor_imports.hpp](../seq_editor_imports.hpp), [sequence_player_imports.hpp](../sequence_player_imports.hpp).

## Current coverage

The isolated build matches all **180,224 bytes** with **0 assembly bytes**.
All 599 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 16 / 165 |
| Import / internal patches | 680 / 1,025 |
| Total patches | 1,705 |
| Entries | 1,073 |
| `T1-whole` | 108 |
| `T2-split` | 564 |
| `T3-shim` | 401 |
| `synthetic-pool` ranges | 180 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `805abbc316a94594061023a80ef8b16a8c6b2eeaad0adfc4cd6f68c2d709e8aa`

From the repository root, run `make -C cro verify-SequencePlayer` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [sequence_player.cpp](../battle_and_model_sequences/SequencePlayer/sequence_player.cpp), [sequence_player_calls_armcc.cpp](../battle_and_model_sequences/SequencePlayer/sequence_player_calls_armcc.cpp), [sequence_player_branches_armcc.cpp](../battle_and_model_sequences/SequencePlayer/sequence_player_branches_armcc.cpp).
