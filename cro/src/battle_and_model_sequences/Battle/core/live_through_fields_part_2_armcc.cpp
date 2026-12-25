#include <stdint.h>
#include <stddef.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
template<class T> static inline T &window_field(void *base,int offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base)+offset);
}
static inline unsigned window_float_bits(float value)
{
    union { float value; unsigned bits; } word;
    word.value=value;
    return word.bits;
}

struct ActorModelParameters;
struct BattleModeDispatchState;
struct BattleMoveTargetSide;
struct SceneActorConfig;
struct Vector;
extern "C" const unsigned char * cro_target_Battle_name_000d30(void *);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_panoffset_039718(void *, int);
extern "C" int cro_target_Battle_chooseactor_073130(void *, unsigned, unsigned, unsigned);
extern "C" int cro_target_Battle_lastsourceparticipant_060478(BattleMoveTargetSide *);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_soundid_06d118(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_000b50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_target_Battle_marker_0df828(void *, unsigned char);
extern "C" unsigned cro_target_Battle_getactormodelid_000c80(void *);
extern "C" unsigned cro_target_Battle_isselectiongroupactive_030f7c(BattleModeDispatchState *, unsigned);
extern "C" unsigned cro_target_Battle_mode_06e924(void *);
extern "C" unsigned cro_target_Battle_resource_0df7e0(void *, unsigned char);
extern "C" void * cro_target_Battle_createactorslot_0705f0(SceneActorConfig *, void *, void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_initializeactorvariant_000c78(void *, void *, unsigned);
extern "C" void cro_target_Battle_lightenable_000d40(void *, unsigned);
extern "C" void cro_target_Battle_lightfinish_000d48(void *);
extern "C" void cro_target_Battle_navigationhelperactivate_0014e0(void *);
extern "C" void cro_target_Battle_prepareactorparameters_000b58(void *, void *, ActorModelParameters *);
extern "C" void cro_target_Battle_putscenecursor_0014d8(void *, void *, void *);
extern "C" void cro_target_Battle_remove_000a50(void *, void *);
extern "C" void cro_target_Battle_selectionpanelfill_076000(unsigned *, unsigned);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setmanager_04d04c(void *, void *);
extern "C" void cro_target_Battle_setname_000d28(void *, const char *);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_soundrequest_06cae4(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_unbind_001020(void *, void *);
extern "C" void cro_target_Battle_updateactormodel_000b68(void *, void *, void *, ActorModelParameters *, unsigned);
extern "C" void cro_target_Battle_value_000820(const Vector *);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x39b1c-0x39b44. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_039b1c_039b40_3_volatile(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 102) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 616) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 617) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 618) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 619) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_1 = (incoming_value_3 + 0x218u);
    const unsigned computed_value_2 = 0xffu;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 620) = static_cast<unsigned char>(computed_value_0);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x3b2cc-0x3b2dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03b2cc_03b2d8_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_9, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_3 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 536) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_9;
}

// CRO file offsets 0x3bbcc-0x3bbf0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03bbcc_03bbec_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 228));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x3cb90-0x3cba4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03cb90_03cba0_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_9, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_chooseactor_073130(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3)));
    const unsigned computed_value_2 = ((computed_value_1 + 0x1u) != 0u) ? ((incoming_value_4 << computed_value_1)) : (incoming_value_5);
    if ((computed_value_1 + 0x1u) != 0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_9;
}

// CRO file offsets 0x3ceb0-0x3cee4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03ceb0_03cee0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const float computed_value_1 = incoming_float_0;
    const float computed_value_2 = incoming_float_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = ((computed_value_0 << 3) - computed_value_0);
    const float computed_value_5 = 3.1415927410125732f;
    const unsigned computed_value_6 = (computed_value_4 + (computed_value_4 << 1));
    const float computed_value_7 = 0.0055555556900799274f;
    const unsigned computed_value_8 = (incoming_value_2 + (computed_value_6 << 2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 33));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 35));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = computed_value_10;
    float_results[0] = incoming_float_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    float_results[3] = incoming_float_1;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_7;
}

// CRO file offsets 0x3d4ec-0x3d508. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03d4ec_03d504_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_11, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ((incoming_value_0 & 0x1u) != 0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 >> 0x1u);
    const unsigned computed_value_2 = ((computed_value_1 & 0x1u) != 0u) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_4 = (computed_value_1 >> 0x1u);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_9;
    scalar_results[7] = incoming_value_10;
    scalar_results[8] = computed_value_3;
    scalar_results[9] = computed_value_2;
    scalar_results[10] = computed_value_0;
    scalar_results[11] = incoming_value_11;
}

// CRO file offsets 0x3d6a0-0x3d6c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03d6a0_03d6c4_2_fields(float *float_results, float incoming_float_0, float incoming_float_3, float incoming_float_2, float incoming_float_4, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_7, float incoming_float_6, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15, float incoming_float_16, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 - incoming_float_1 * incoming_float_2;
    const float computed_value_2 = computed_value_0 - incoming_float_1 * incoming_float_4;
    const float computed_value_3 = computed_value_1 - incoming_float_1 * incoming_float_5;
    const float computed_value_4 = cro_target_Battle_atan_000ae8(computed_value_2, computed_value_3);
    const float computed_value_5 = computed_value_4;
    const float computed_value_6 = incoming_float_6 * incoming_float_7;
    const float computed_value_7 = incoming_float_8 * incoming_float_9;
    const float computed_value_8 = computed_value_6 * incoming_float_1;
    const float computed_value_9 = computed_value_8 + incoming_float_1 * computed_value_7;
    float_results[0] = computed_value_9;
    float_results[1] = incoming_float_10;
    float_results[2] = incoming_float_11;
    float_results[3] = incoming_float_12;
    float_results[4] = incoming_float_13;
    float_results[5] = computed_value_5;
    float_results[6] = incoming_float_14;
    float_results[7] = incoming_float_15;
    float_results[8] = incoming_float_16;
}

// CRO file offsets 0x3d6d4-0x3d6ec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03d6d4_03d6e8_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_0, float incoming_float_1, float incoming_float_7, float incoming_float_8)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    reinterpret_cast<void (*)(void *,float,float,float)>(computed_value_2)(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), computed_value_1, computed_value_0, incoming_float_2);
    const float computed_value_3 = window_field<float>(&scratch, 88);
    float_results[0] = computed_value_3;
    float_results[1] = incoming_float_3;
    float_results[2] = incoming_float_4;
    float_results[3] = incoming_float_5;
    float_results[4] = incoming_float_6;
    float_results[5] = incoming_float_7;
    float_results[6] = incoming_float_8;
    frame=scratch;
}

// CRO file offsets 0x3d8f8-0x3d910. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03d8f8_03d90c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, unsigned *scalar_results, float *float_results, float, float incoming_float_2, float incoming_float_4, float incoming_float_3, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    window_field<float>(&scratch, 4) = incoming_float_2;
    window_field<float>(&scratch, 8) = incoming_float_3;
    window_field<float>(&scratch, 12) = computed_value_0;
    scalar_results[0] = incoming_value_0;
    float_results[0] = incoming_float_2;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x3ef9c-0x3efc0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03ef9c_03efbc_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 788));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_3 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 196));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 128));
    cro_target_Battle_four_000b50(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0x3efe0-0x3efec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03efe0_03efe8_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1656));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128));
    cro_target_Battle_prepareactorparameters_000b58(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<ActorModelParameters *>(incoming_value_2));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0x3f04c-0x3f064. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03f04c_03f060_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 780));
    const unsigned computed_value_1 = (incoming_value_0 + 0x650u);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1656));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 128));
    cro_target_Battle_updateactormodel_000b68(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<ActorModelParameters *>(computed_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x3f0e0-0x3f10c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03f0e0_03f108_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = (incoming_value_3 + 0x308u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 256));
    const unsigned computed_value_8 = (computed_value_5 + (computed_value_6 << 2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 128));
    const unsigned computed_value_10 = incoming_value_3;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_7;
}

// CRO file offsets 0x3fb9c-0x3fbd8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_03fb9c_03fbd4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0x308u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 316));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_2), computed_value_3);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1608));
    const unsigned computed_value_9 = (computed_value_0 & 0xffu);
    cro_target_Battle_initializeactorvariant_000c78(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_getactormodelid_000c80(reinterpret_cast<void *>(computed_value_10)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 788) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0x400d0-0x400dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0400d0_0400d8_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (static_cast<int>(incoming_value_0) < static_cast<int>(incoming_value_1)) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4))) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_1;
    scalar_results[9] = incoming_value_8;
}

// CRO file offsets 0x40678-0x406a0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_040678_04069c_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame114 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3)
{
    VfpWindowFrame114 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 940) = static_cast<unsigned char>(incoming_value_0);
    const float computed_value_0 = 0.0f;
    const unsigned computed_value_1 = (incoming_value_1 + 0x40u);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_2;
    const float computed_value_2 = -45.0f;
    const float computed_value_3 = 70.0f;
    const float computed_value_4 = -20.0f;
    window_field<float>(&scratch, 68) = computed_value_2;
    window_field<float>(&scratch, 72) = computed_value_3;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_1;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_0;
    float_results[2] = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x407c4-0x40814. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0407c4_040810_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 916));
    const float computed_value_1 = -1.0f;
    const unsigned computed_value_2 = (computed_value_0 + 0x108u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 916));
    const unsigned computed_value_4 = (computed_value_3 + 0x114u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 8) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = incoming_float_2;
    const unsigned computed_value_5 = (incoming_value_2 + 0xb4u);
    cro_target_Battle_setname_000d28(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<const char *>(incoming_value_3));
    const unsigned computed_value_6 = (incoming_value_2 + 0xb4u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_name_000d30(reinterpret_cast<void *>(computed_value_6)));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_5;
    float_results[0] = incoming_float_2;
}

// CRO file offsets 0x40a44-0x40a94. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_040a44_040a90_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_1)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 124) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 140) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 144) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_lightenable_000d40(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 912));
    cro_target_Battle_lightfinish_000d48(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 912));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1212));
    cro_target_Battle_setmanager_04d04c(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    float_results[0] = incoming_float_3;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_1;
}

// CRO file offsets 0x417c0-0x417d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0417c0_0417d0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 53));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = ~0x0u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = incoming_value_2;
}

// CRO file offsets 0x41bf0-0x41c0c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_041bf0_041c08_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), computed_value_0));
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_isselectiongroupactive_030f7c(reinterpret_cast<BattleModeDispatchState *>(computed_value_1), static_cast<unsigned>(computed_value_3));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x426b4-0x426d8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0426b4_0426d4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 3));
    const unsigned computed_value_2 = (incoming_value_3 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 76));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_6)(reinterpret_cast<void *>(computed_value_0), computed_value_2, computed_value_5);
    const unsigned computed_value_8 = computed_value_7;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = incoming_value_5;
    scalar_results[8] = incoming_value_1;
}

// CRO file offsets 0x42764-0x42788. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_042764_042784_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_2 << 1));
    const unsigned computed_value_3 = (incoming_value_3 + (computed_value_2 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 102) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 92));
    const unsigned computed_value_5 = (computed_value_4 + (computed_value_4 << 1));
    const unsigned computed_value_6 = (incoming_value_3 + (computed_value_5 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 98) = static_cast<unsigned short>(computed_value_1);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x44a3c-0x44a64. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_044a3c_044a60_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame44 &frame, unsigned *scalar_results)
{
    VfpWindowFrame44 scratch=frame;
    window_field<unsigned char>(&scratch, 40) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_selectionpanelfill_076000(reinterpret_cast<unsigned *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_0 = (incoming_value_4 + 0x18u);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 48));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x45f5c-0x45f6c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_045f5c_045f68_3_volatile(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_createactorslot_0705f0(reinterpret_cast<SceneActorConfig *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 0))));
    if (computed_value_1 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 20) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0x4644c-0x46474. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04644c_046470_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame34 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    const float computed_value_4 = incoming_float_1 * computed_value_1;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const float computed_value_6 = incoming_float_2 * computed_value_0;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x465c8-0x465e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0465c8_0465e4_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 176));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1212));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 20));
    const unsigned computed_value_5 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2), computed_value_5, incoming_value_0);
    scalar_results[0] = incoming_value_1;
}

// CRO file offsets 0x4bd84-0x4bda4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04bd84_04bda0_2_fields(unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(incoming_value_5);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_9;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_10;
    scalar_results[6] = incoming_value_0;
}

// CRO file offsets 0x4bd78-0x4bda4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04bd78_04bda0_2_fields(unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_11, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned short>(incoming_value_6);
    scalar_results[0] = incoming_value_7;
    scalar_results[1] = incoming_value_8;
    scalar_results[2] = incoming_value_9;
    scalar_results[3] = incoming_value_10;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_11;
    scalar_results[6] = incoming_value_2;
}

// CRO file offsets 0x4c504-0x4c524. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04c504_04c520_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 220));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 340));
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x4cc4c-0x4cc9c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04cc4c_04cc98_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_2, float, float incoming_float_3, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_0)));
    const float computed_value_1 = incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_3 * incoming_float_2;
    const float computed_value_3 = computed_value_0 * incoming_float_2;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 272));
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 156) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_7 = incoming_value_3;
    const float computed_value_8 = cro_target_Battle_panoffset_039718(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6));
    const float computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_11 = 0x0u;
    const unsigned computed_value_12 = incoming_value_3;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_12), static_cast<int>(computed_value_10), static_cast<int>(computed_value_11)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 292));
    const unsigned computed_value_16 = incoming_value_3;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_15;
    scalar_results[2] = incoming_value_4;
    float_results[0] = incoming_float_4;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x4db98-0x4dbc0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04db98_04dbbc_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 360) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_unbind_001020(reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 124));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 496));
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = (computed_value_1 + (computed_value_0 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 360) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_1), computed_value_2);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x4db8c-0x4dbc0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04db8c_04dbbc_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 912));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 360) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_unbind_001020(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_3));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 124));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 496));
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = (computed_value_4 + (computed_value_3 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 360) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_4), computed_value_5);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0x4ef38-0x4ef88. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_04ef38_04ef84_3_volatile(unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_2, float incoming_float_0, float incoming_float_7, float, float, float, float incoming_float_3, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_6, float incoming_float_8, float incoming_float_11, float incoming_float_10, float incoming_float_9)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_2;
    const float computed_value_2 = incoming_float_1 * incoming_float_1;
    const float computed_value_3 = incoming_float_3 * incoming_float_1;
    const float computed_value_4 = computed_value_0 * incoming_float_4;
    const float computed_value_5 = incoming_float_3 * incoming_float_4;
    const float computed_value_6 = incoming_float_4 * incoming_float_4;
    const float computed_value_7 = incoming_float_5 + incoming_float_0 * computed_value_1;
    const float computed_value_8 = incoming_float_6 + incoming_float_0 * computed_value_2;
    const float computed_value_9 = computed_value_3;
    const float computed_value_10 = computed_value_4;
    const float computed_value_11 = computed_value_5;
    const float computed_value_12 = computed_value_4 + incoming_float_7 * incoming_float_2;
    const float computed_value_13 = incoming_float_8 + incoming_float_0 * computed_value_6;
    const float computed_value_14 = computed_value_3 + incoming_float_7 * incoming_float_4;
    const float computed_value_15 = computed_value_9 - incoming_float_7 * incoming_float_4;
    const float computed_value_16 = computed_value_10 - incoming_float_7 * incoming_float_2;
    const float computed_value_17 = computed_value_11 + incoming_float_7 * incoming_float_1;
    const float computed_value_18 = computed_value_5 - incoming_float_7 * incoming_float_1;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    float_results[0] = incoming_float_9;
    float_results[1] = incoming_float_10;
    float_results[2] = incoming_float_11;
    float_results[3] = computed_value_13;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_12;
    float_results[6] = computed_value_14;
    float_results[7] = computed_value_16;
    float_results[8] = computed_value_15;
    float_results[9] = computed_value_7;
    float_results[10] = computed_value_17;
    float_results[11] = computed_value_18;
}

// CRO file offsets 0x507c8-0x50818. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0507c8_050814_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFramef4 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramef4 scratch=frame;
    cro_target_Battle_value_000820(reinterpret_cast<const Vector *>(incoming_value_0));
    const unsigned computed_value_0 = 0xc0120u;
    const float computed_value_1 = 1.2362204790115356f;
    const float computed_value_2 = 0.5039370059967041f;
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_3 = 0x2u;
    const unsigned computed_value_4 = 0x80000u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 272));
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 156) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 292));
    const unsigned computed_value_10 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_4;
    float_results[0] = incoming_float_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x508fc-0x50924. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0508fc_050920_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFramef4 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = 0xc000fu;
    const float computed_value_1 = 1.3937008380889893f;
    const float computed_value_2 = 0.8661417365074158f;
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_3 = 0x80001u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = computed_value_0;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 276));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
    float_results[0] = incoming_float_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x50a00-0x50a4c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_050a00_050a48_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFramef4 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = 0xc0034u;
    const float computed_value_1 = 1.251968502998352f;
    const float computed_value_2 = 0.23622047901153564f;
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_3 = 0x2u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (computed_value_3 | (computed_value_3 << 18));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 156) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 292));
    const unsigned computed_value_10 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    float_results[0] = incoming_float_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5182c-0x5183c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_05182c_051838_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_2 = (computed_value_1 & ~0xfc00u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 54) = static_cast<unsigned short>(computed_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
}

// CRO file offsets 0x51fc0-0x51ff8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_051fc0_051ff4_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x8u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 64));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    const unsigned computed_value_4 = 0x16u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_1 + 0x10u);
    const unsigned computed_value_8 = (computed_value_7 + 0x4u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<const void *>(incoming_value_3), static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
}

// CRO file offsets 0x51fe0-0x51ff8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_051fe0_051ff4_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0x10u);
    const unsigned computed_value_3 = (computed_value_2 + 0x4u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_4;
}

// CRO file offsets 0x5382c-0x53850. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_05382c_05384c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame48 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x6u);
    window_field<float>(&scratch, 16) = incoming_float_0;
    window_field<float>(&scratch, 20) = incoming_float_1;
    window_field<float>(&scratch, 24) = incoming_float_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 292));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    float_results[0] = incoming_float_3;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_0;
    float_results[3] = incoming_float_1;
    float_results[4] = incoming_float_2;
    frame=scratch;
}

// CRO file offsets 0x55540-0x55580. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_055540_05557c_3_volatile(unsigned incoming_value_6, unsigned, unsigned, unsigned, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = 0x2u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 231) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_2 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(incoming_value_6), static_cast<int>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x555c4-0x55614. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0555c4_055610_2_fields(unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    if (((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 72) = static_cast<unsigned char>(incoming_value_1);
    if (((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 76) = static_cast<unsigned>(incoming_value_3);
    if (((incoming_value_0 != 0x1u) && (incoming_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 72) = static_cast<unsigned char>(incoming_value_3);
    if (((incoming_value_0 != 0x1u) && (incoming_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 76) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_2), 113));
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 120) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(incoming_value_3);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 120) = static_cast<unsigned char>(incoming_value_3);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_2), 161));
    if (((computed_value_1 == 0x1u) || (computed_value_1 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 168) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_1 == 0x1u) || (computed_value_1 == 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 172) = static_cast<unsigned>(incoming_value_3);
    if (((computed_value_1 != 0x1u) && (computed_value_1 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 168) = static_cast<unsigned char>(incoming_value_3);
    if (((computed_value_1 != 0x1u) && (computed_value_1 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 172) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_8;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_1;
    scalar_results[7] = incoming_value_4;
}

// CRO file offsets 0x59168-0x591b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_059168_0591b4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_3 = (computed_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 360) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_5 = (computed_value_0 + 0x180u);
    const unsigned computed_value_6 = (computed_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 364) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 368) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 344) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 376) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_6;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = computed_value_11;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x5950c-0x59534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_05950c_059530_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame28 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 324) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 328) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 332) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 336) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    float_results[0] = incoming_float_1;
    float_results[1] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x59524-0x59534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_059524_059530_3_volatile(unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, VfpWindowFrame28 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame28 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 328) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 332) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 336) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_2;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x5adec-0x5ae14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_05adec_05ae10_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = (computed_value_0 + 0xcu);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_marker_0df828(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned char>(incoming_value_2)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_5 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_resource_0df7e0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned char>(computed_value_5)));
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x60830-0x6084c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_060830_060848_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ((incoming_value_1 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_lastsourceparticipant_060478(reinterpret_cast<BattleMoveTargetSide *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 - 0x0u);
    const unsigned computed_value_6 = (static_cast<int>(computed_value_4) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_2;
}

// CRO file offsets 0x61330-0x61348. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_061330_061344_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 936) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1064));
    cro_target_Battle_mode_06e924(reinterpret_cast<void *>(computed_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x61324-0x61348. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_061324_061344_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 936) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1064));
    cro_target_Battle_mode_06e924(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x61354-0x61364. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_061354_061360_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_mode_06e924(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 != 0x3u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16))) : (computed_value_0);
    if (computed_value_0 != 0x3u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 940) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_3;
}

// CRO file offsets 0x615a0-0x615b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0615a0_0615b4_2_fields(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 148) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 140) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 144) = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_3;
}

// CRO file offsets 0x628a8-0x628d8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0628a8_0628d4_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xffu;
    const unsigned computed_value_1 = incoming_value_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 888) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 880) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 884) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 900) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 892) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 896) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 904) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = incoming_value_2;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_7;
}

// CRO file offsets 0x63074-0x6309c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_063074_063098_2_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_11, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (incoming_value_3 << incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_4 - 0x1u);
    const unsigned computed_value_4 = (computed_value_2 - 0x1u);
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    const unsigned computed_value_6 = (incoming_value_5 >> computed_value_0);
    const unsigned computed_value_7 = (computed_value_6 & computed_value_5);
    const unsigned computed_value_8 = (incoming_value_6 + incoming_value_1);
    const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_7));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = incoming_value_8;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_9;
    scalar_results[7] = incoming_value_10;
    scalar_results[8] = incoming_value_5;
    scalar_results[9] = computed_value_7;
    scalar_results[10] = incoming_value_11;
}

// CRO file offsets 0x65a54-0x65aa4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_065a54_065aa0_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 516) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28);
    const unsigned computed_value_10 = (incoming_value_0 + 0x130u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28) = computed_value_9;
    const unsigned computed_value_11 = 0x5u;
    const unsigned computed_value_12 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 20);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_21 = 0x7u;
    window_field<unsigned>(&scratch, 188) = computed_value_14;
    window_field<unsigned>(&scratch, 192) = computed_value_15;
    window_field<unsigned>(&scratch, 196) = computed_value_16;
    window_field<unsigned>(&scratch, 200) = computed_value_17;
    window_field<unsigned>(&scratch, 204) = computed_value_18;
    window_field<unsigned>(&scratch, 208) = computed_value_19;
    window_field<unsigned>(&scratch, 212) = computed_value_20;
    const unsigned computed_value_22 = 0x9u;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_23);
    scalar_results[0] = computed_value_21;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_22;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x65eb4-0x65ec4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_065eb4_065ec0_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
}

// CRO file offsets 0x666d8-0x66704. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0666d8_066700_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 164);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 168);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 212);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216);
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_6 = computed_value_4;
    cro_target_Battle_putscenecursor_0014d8(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216));
    cro_target_Battle_navigationhelperactivate_0014e0(reinterpret_cast<void *>(computed_value_7));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_8;
}

// CRO file offsets 0x666ec-0x66704. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0666ec_066700_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_putscenecursor_0014d8(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216));
    cro_target_Battle_navigationhelperactivate_0014e0(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_8;
}

// CRO file offsets 0x6943c-0x69444. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06943c_069440_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) >= static_cast<int>(0x0u)) ? ((incoming_value_1 + (incoming_value_0 << 5))) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x69498-0x694c0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_069498_0694bc_2_fields(unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 5));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 1));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned char>(computed_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
}
