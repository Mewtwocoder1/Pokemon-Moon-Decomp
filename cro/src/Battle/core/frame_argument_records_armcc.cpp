#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct ModelMove;
struct Quaternion;
struct RenderSettings;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct Vector;
struct Vector3;
extern "C" int cro_target_Battle_apply_018820(void *, void *, void *, unsigned, void *, unsigned, unsigned, const void *);
extern "C" unsigned cro_target_Battle_graphicssize_0007c8(void *, RenderSettings *);
extern "C" void cro_target_Battle_configuregraphics_0007d0(void *, void *, RenderSettings *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resolve_073bb0(void *, ModelMove *, Vector *, Vector *, Vector *, int);
extern "C" void cro_target_Battle_rotatevector_072b1c(Vector3 *, const Quaternion *, const Vector3 *);

struct BattleArgumentFrame3c { unsigned words[15]; };
struct BattleArgumentFrame9c { unsigned words[39]; };
struct BattleArgumentFrame160 { unsigned words[88]; };
struct BattleArgumentFrame60 { unsigned words[24]; };
struct BattleArgumentFrame28 { unsigned words[10]; };

// CRO file offset 0x13b54. Preserve the initialized frame arguments to the callee 0x18820.
extern "C" int battle_forward_argument_frame_at_013b54_last_value(void * argument_0, void * argument_1, void * argument_2, unsigned argument_3, unsigned argument_5, unsigned argument_6, BattleArgumentFrame3c scratch)
{
    return cro_target_Battle_apply_018820(argument_0, argument_1, argument_2, argument_3, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+32), argument_5, argument_6, reinterpret_cast<const void *>(reinterpret_cast<unsigned char *>(&scratch)+4));
}

// CRO file offset 0x32370. Preserve the initialized frame arguments to the callee 0x7c8.
extern "C" unsigned battle_forward_argument_frame_at_032370_last_local(void * argument_0, const BattleArgumentFrame9c &snapshot)
{
    BattleArgumentFrame9c scratch=snapshot;
    return cro_target_Battle_graphicssize_0007c8(argument_0, reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned char *>(&scratch)+52));
}

// CRO file offset 0x3239c. Preserve the initialized frame arguments to the callee 0x7d0.
extern "C" void battle_forward_argument_frame_at_03239c_last_local(void * argument_0, void * argument_1, const BattleArgumentFrame9c &snapshot)
{
    BattleArgumentFrame9c scratch=snapshot;
    cro_target_Battle_configuregraphics_0007d0(argument_0, argument_1, reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned char *>(&scratch)+52));
}

// CRO file offset 0x3d89c. Preserve the initialized frame arguments to the callee 0x72b1c.
extern "C" void battle_forward_argument_frame_at_03d89c_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+112), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned char *>(&scratch)+136), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+296));
}

// CRO file offset 0x3d8b8. Preserve the initialized frame arguments to the callee 0x72b1c.
extern "C" void battle_forward_argument_frame_at_03d8b8_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+224), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned char *>(&scratch)+136), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+308));
}

// CRO file offset 0x3dd94. Preserve the initialized frame arguments to the callee 0x725f4.
extern "C" void battle_forward_argument_frame_at_03dd94_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+320), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+88));
}

// CRO file offset 0x3de60. Preserve the initialized frame arguments to the callee 0x725f4.
extern "C" void battle_forward_argument_frame_at_03de60_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+208), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+100));
}

// CRO file offset 0x3deb0. Preserve the initialized frame arguments to the callee 0x72b1c.
extern "C" void battle_forward_argument_frame_at_03deb0_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+124), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned char *>(&scratch)+336), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+224));
}

// CRO file offset 0x3e190. Preserve the initialized frame arguments to the callee 0x725f4.
extern "C" void battle_forward_argument_frame_at_03e190_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+104), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+64));
}

// CRO file offset 0x3e1e0. Preserve the initialized frame arguments to the callee 0x72b1c.
extern "C" void battle_forward_argument_frame_at_03e1e0_last_local(const BattleArgumentFrame160 &snapshot)
{
    BattleArgumentFrame160 scratch=snapshot;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+128), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned char *>(&scratch)+144), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned char *>(&scratch)+76));
}

// CRO file offset 0x5cc10. Preserve the initialized frame arguments to the callee 0x73bb0.
extern "C" void battle_forward_argument_frame_at_05cc10_first_outgoing(const BattleArgumentFrame60 &snapshot, void * argument_0, Vector * argument_4, int argument_5)
{
    BattleArgumentFrame60 scratch=snapshot;
    cro_target_Battle_resolve_073bb0(argument_0, reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned char *>(&scratch)+24), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+4), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+84), argument_4, argument_5);
}

// CRO file offset 0x95f04. Preserve the initialized frame arguments to the callee 0x73bb0.
extern "C" void battle_forward_argument_frame_at_095f04_first_outgoing(const BattleArgumentFrame9c &snapshot, void * argument_0, int argument_5)
{
    BattleArgumentFrame9c scratch=snapshot;
    cro_target_Battle_resolve_073bb0(argument_0, reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned char *>(&scratch)+4), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+64), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+140), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+128), argument_5);
}

// CRO file offset 0x95f38. Preserve the initialized frame arguments to the callee 0x73bb0.
extern "C" void battle_forward_argument_frame_at_095f38_first_outgoing(const BattleArgumentFrame9c &snapshot, void * argument_0, Vector * argument_4, int argument_5)
{
    BattleArgumentFrame9c scratch=snapshot;
    cro_target_Battle_resolve_073bb0(argument_0, reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned char *>(&scratch)+4), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+52), reinterpret_cast<Vector *>(reinterpret_cast<unsigned char *>(&scratch)+140), argument_4, argument_5);
}

// CRO file offset 0xa5684. Preserve the initialized frame arguments to the callee 0x1488.
extern "C" void battle_forward_argument_frame_at_0a5684_first_outgoing(const BattleArgumentFrame28 &snapshot, ScenePanel * argument_0, ScenePanelContext * argument_1, unsigned argument_2, unsigned argument_3, unsigned argument_5, const ScenePanelLayoutDefaults * argument_6, unsigned argument_7, unsigned argument_8, unsigned argument_9, unsigned argument_10, unsigned argument_11)
{
    BattleArgumentFrame28 scratch=snapshot;
    cro_target_Battle_panelinitialize_001488(argument_0, argument_1, argument_2, argument_3, reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned char *>(&scratch)+24), argument_5, argument_6, argument_7, argument_8, argument_9, argument_10, argument_11);
}
