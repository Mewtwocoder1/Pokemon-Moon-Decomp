#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct Matrix3;
struct SceneChoicePanel;
struct ScenePanelDrawParameters;
struct Transform;
struct Vector;
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_statdetailhealthctor_001c48(void *, const unsigned *, void *);
extern "C" void * cro_target_Battle_statdetailstatusctor_001c58(void *, const unsigned *, void *);
extern "C" void cro_target_Battle_attachmenthelperinit_001b18(void *, void *);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_configure_001078(void *, void *, int *);
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_settransform_0010e8(void *, int, int, const Transform *);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" void cro_target_Battle_value_000820(const Vector *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);

struct BattleStackSnapshot9c { unsigned words[39]; };
struct BattleStackSnapshot160 { unsigned words[88]; };
struct BattleStackSnapshot114 { unsigned words[69]; };
struct BattleStackSnapshote8 { unsigned words[58]; };
struct BattleStackSnapshot144 { unsigned words[81]; };
struct BattleStackSnapshotf4 { unsigned words[61]; };
struct BattleStackSnapshot80 { unsigned words[32]; };
struct BattleStackSnapshot2bc { unsigned words[175]; };
struct BattleStackSnapshot3ac { unsigned words[235]; };
struct BattleStackSnapshot10c { unsigned words[67]; };

// CRO file offset 0x32ae8. Forward the initialized frame field at offset 0x7c to the original callee 0x818.
extern "C" void battle_forward_stack_record_at_032ae8_snapshot_first(const BattleStackSnapshot9c &snapshot)
{
    BattleStackSnapshot9c scratch = snapshot;
    cro_target_Battle_value_000818(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned char *>(&scratch)+124));
}

// CRO file offset 0x3dca8. Forward the initialized frame field at offset 0xe0 to the original callee 0x72638.
extern "C" void battle_forward_stack_record_at_03dca8_snapshot_first(const BattleStackSnapshot160 &snapshot, Matrix3 * argument_0, Vector * argument_1, Vector * argument_2)
{
    BattleStackSnapshot160 scratch = snapshot;
    cro_target_Battle_view_072638(argument_0, argument_1, argument_2, reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+224));
}

// CRO file offset 0x3e204. Forward the initialized frame field at offset 0xa0 to the original callee 0x72638.
extern "C" void battle_forward_stack_record_at_03e204_snapshot_first(const BattleStackSnapshot160 &snapshot, Matrix3 * argument_0, Vector * argument_2, Vector * argument_3)
{
    BattleStackSnapshot160 scratch = snapshot;
    cro_target_Battle_view_072638(argument_0, reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+160), argument_2, argument_3);
}

// CRO file offset 0x40b58. Forward the initialized frame field at offset 0xc0 to the original callee 0x72638.
extern "C" void battle_forward_stack_record_at_040b58_snapshot_first(const BattleStackSnapshot114 &snapshot, Matrix3 * argument_0, Vector * argument_1, Vector * argument_2)
{
    BattleStackSnapshot114 scratch = snapshot;
    cro_target_Battle_view_072638(argument_0, argument_1, argument_2, reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+192));
}

// CRO file offset 0x4de3c. Forward the initialized frame field at offset 0x68 to the original callee 0x238.
extern "C" void * battle_forward_stack_record_at_04de3c_snapshot_first(const BattleStackSnapshote8 &snapshot, const void * argument_1, int argument_2, int argument_3)
{
    BattleStackSnapshote8 scratch = snapshot;
    return cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+104), argument_1, argument_2, argument_3);
}

// CRO file offset 0x4ea34. Forward the initialized frame field at offset 0xdc to the original callee 0x1078.
extern "C" void battle_forward_stack_record_at_04ea34_snapshot_first(const BattleStackSnapshot144 &snapshot, void * argument_0, void * argument_1)
{
    BattleStackSnapshot144 scratch = snapshot;
    cro_target_Battle_configure_001078(argument_0, argument_1, reinterpret_cast<int *>(reinterpret_cast<unsigned char *>(&scratch)+220));
}

// CRO file offset 0x4ea54. Forward the initialized frame field at offset 0x110 to the original callee 0x72bbc.
extern "C" void * battle_forward_stack_record_at_04ea54_snapshot_first(const BattleStackSnapshot144 &snapshot)
{
    BattleStackSnapshot144 scratch = snapshot;
    return cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+272));
}

// CRO file offset 0x4ebb8. Forward the initialized frame field at offset 0xe8 to the original callee 0x72638.
extern "C" void battle_forward_stack_record_at_04ebb8_snapshot_first(const BattleStackSnapshot144 &snapshot, Matrix3 * argument_0, Vector * argument_2, Vector * argument_3)
{
    BattleStackSnapshot144 scratch = snapshot;
    cro_target_Battle_view_072638(argument_0, reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+232), argument_2, argument_3);
}

// CRO file offset 0x50614. Forward the initialized frame field at offset 0xb0 to the original callee 0x10e8.
extern "C" void battle_forward_stack_record_at_050614_snapshot_first(const BattleStackSnapshotf4 &snapshot, void * argument_0, int argument_1, int argument_2)
{
    BattleStackSnapshotf4 scratch = snapshot;
    cro_target_Battle_settransform_0010e8(argument_0, argument_1, argument_2, reinterpret_cast<const Transform *>(reinterpret_cast<unsigned char *>(&scratch)+176));
}

// CRO file offset 0x507c4. Forward the initialized frame field at offset 0xdc to the original callee 0x820.
extern "C" void battle_forward_stack_record_at_0507c4_snapshot_first(const BattleStackSnapshotf4 &snapshot)
{
    BattleStackSnapshotf4 scratch = snapshot;
    cro_target_Battle_value_000820(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned char *>(&scratch)+220));
}

// CRO file offset 0x95b00. Forward the initialized frame field at offset 0x8c to the original callee 0xe80.
extern "C" void battle_forward_stack_record_at_095b00_snapshot_first(const BattleStackSnapshot9c &snapshot, void * argument_0, int argument_2)
{
    BattleStackSnapshot9c scratch = snapshot;
    cro_target_Battle_read_000e80(argument_0, reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned char *>(&scratch)+140), argument_2);
}

// CRO file offset 0x95b10. Forward the initialized frame field at offset 0x90 to the original callee 0xe80.
extern "C" void battle_forward_stack_record_at_095b10_snapshot_first(const BattleStackSnapshot9c &snapshot, void * argument_0, int argument_2)
{
    BattleStackSnapshot9c scratch = snapshot;
    cro_target_Battle_read_000e80(argument_0, reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned char *>(&scratch)+144), argument_2);
}

// CRO file offset 0x95b20. Forward the initialized frame field at offset 0x94 to the original callee 0xe80.
extern "C" void battle_forward_stack_record_at_095b20_snapshot_first(const BattleStackSnapshot9c &snapshot, void * argument_0, int argument_2)
{
    BattleStackSnapshot9c scratch = snapshot;
    cro_target_Battle_read_000e80(argument_0, reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned char *>(&scratch)+148), argument_2);
}

// CRO file offset 0x9b704. Forward the initialized frame field at offset 0x38 to the original callee 0x1b18.
extern "C" void battle_forward_stack_record_at_09b704_snapshot_first(const BattleStackSnapshot80 &snapshot, void * argument_0)
{
    BattleStackSnapshot80 scratch = snapshot;
    cro_target_Battle_attachmenthelperinit_001b18(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+56));
}

// CRO file offset 0x9ddfc. Forward the initialized frame field at offset 0x290 to the original callee 0x67818.
extern "C" void battle_forward_stack_record_at_09ddfc_snapshot_first(const BattleStackSnapshot2bc &snapshot, SceneChoicePanel * argument_1, unsigned argument_2)
{
    BattleStackSnapshot2bc scratch = snapshot;
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned char *>(&scratch)+656), argument_1, argument_2);
}

// CRO file offset 0xa6c40. Forward the initialized frame field at offset 0x2b0 to the original callee 0x1c48.
extern "C" void * battle_forward_stack_record_at_0a6c40_snapshot_first(const BattleStackSnapshot3ac &snapshot, void * argument_0, void * argument_2)
{
    BattleStackSnapshot3ac scratch = snapshot;
    return cro_target_Battle_statdetailhealthctor_001c48(argument_0, reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned char *>(&scratch)+688), argument_2);
}

// CRO file offset 0xa6ca8. Forward the initialized frame field at offset 0x2a8 to the original callee 0x1c58.
extern "C" void * battle_forward_stack_record_at_0a6ca8_snapshot_first(const BattleStackSnapshot3ac &snapshot, void * argument_0, void * argument_2)
{
    BattleStackSnapshot3ac scratch = snapshot;
    return cro_target_Battle_statdetailstatusctor_001c58(argument_0, reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned char *>(&scratch)+680), argument_2);
}

// CRO file offset 0xa7830. Forward the initialized frame field at offset 0xe0 to the original callee 0x1c48.
extern "C" void * battle_forward_stack_record_at_0a7830_snapshot_first(const BattleStackSnapshot10c &snapshot, void * argument_0, void * argument_2)
{
    BattleStackSnapshot10c scratch = snapshot;
    return cro_target_Battle_statdetailhealthctor_001c48(argument_0, reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned char *>(&scratch)+224), argument_2);
}
