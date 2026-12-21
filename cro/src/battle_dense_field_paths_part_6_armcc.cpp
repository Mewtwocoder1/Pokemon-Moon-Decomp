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

struct BattleMessageString;
struct MoveChoiceLayout;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
extern "C" unsigned cro_target_Battle_getsceneorientation_000470(unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void cro_target_Battle_activatelayout_061160(MoveChoiceLayout *, unsigned);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_gettrainermessage_001d80(BattleMessageString *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registerslotname_0650b4(unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned char cro_address_Battle_0a06d8[];
extern "C" unsigned char cro_address_Battle_0a06e4[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a4418[];
extern "C" unsigned char cro_address_Battle_0a9bd8[];
extern "C" unsigned char cro_address_Battle_0a9bdc[];
extern "C" unsigned char cro_address_Battle_0ac0d0[];
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x9e0e4-0x9e124. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09e0e4_09e120_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_3 + 0x8u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_7;
    const unsigned computed_value_2 = 0x14u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = incoming_value_6;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_4)));
    scalar_results[0] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x9faf8-0x9fb0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09faf8_09fb08_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x374u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x9fe0c-0x9fe30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09fe0c_09fe2c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 12) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x9ff08-0x9ff38. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_09ff08_09ff34_1_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    const unsigned computed_value_0 = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_4;
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xa00e0-0xa0104. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a00e0_0a0100_0_fields(unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388));
    const unsigned computed_value_1 = (computed_value_0 + 0x24u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 400) = computed_value_2;
    window_field<unsigned>(&scratch, 404) = computed_value_3;
    window_field<unsigned>(&scratch, 408) = computed_value_4;
    window_field<unsigned>(&scratch, 412) = computed_value_5;
    window_field<unsigned>(&scratch, 416) = computed_value_6;
    window_field<unsigned>(&scratch, 420) = computed_value_7;
    window_field<unsigned>(&scratch, 424) = computed_value_8;
    window_field<unsigned>(&scratch, 428) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    window_field<unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0xa0244-0xa0268. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a0244_0a0264_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 320));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 356));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0xa0290-0xa02a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a0290_0a02a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 306));
    const unsigned computed_value_1 = 0x50019u;
    const unsigned computed_value_2 = (computed_value_1 - 0x13u);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa1ac8-0xa1aec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a1ac8_0a1ae8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch=frame;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = incoming_value_1;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_0 = 0x20u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 144));
    const unsigned computed_value_2 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_4), reinterpret_cast<ScenePanelContext *>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(window_field<unsigned>(&scratch, 28)));
    const unsigned computed_value_3 = incoming_value_5;
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa21e8-0xa2258. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a21e8_0a2254_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0xc8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_1;
    window_field<unsigned>(&scratch, 52) = computed_value_2;
    window_field<unsigned>(&scratch, 56) = computed_value_3;
    window_field<unsigned>(&scratch, 60) = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_9 + 0xd8u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_6;
    window_field<unsigned>(&scratch, 172) = computed_value_7;
    window_field<unsigned>(&scratch, 176) = computed_value_8;
    window_field<unsigned>(&scratch, 180) = computed_value_9;
    window_field<unsigned>(&scratch, 184) = computed_value_10;
    window_field<unsigned>(&scratch, 188) = computed_value_11;
    window_field<unsigned>(&scratch, 192) = computed_value_12;
    window_field<unsigned>(&scratch, 196) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_9 + 0xf8u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_15;
    window_field<unsigned>(&scratch, 204) = computed_value_16;
    window_field<unsigned>(&scratch, 208) = computed_value_17;
    window_field<unsigned>(&scratch, 212) = computed_value_18;
    const unsigned computed_value_19 = (incoming_value_9 + 0x108u);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 4);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 8);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 12);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 16);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_20;
    window_field<unsigned>(&scratch, 324) = computed_value_21;
    window_field<unsigned>(&scratch, 328) = computed_value_22;
    window_field<unsigned>(&scratch, 332) = computed_value_23;
    window_field<unsigned>(&scratch, 336) = computed_value_24;
    window_field<unsigned>(&scratch, 340) = computed_value_25;
    window_field<unsigned>(&scratch, 344) = computed_value_26;
    window_field<unsigned>(&scratch, 348) = computed_value_27;
    const unsigned computed_value_28 = (incoming_value_9 + 0x128u);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 4);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 8);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_29;
    window_field<unsigned>(&scratch, 356) = computed_value_30;
    window_field<unsigned>(&scratch, 360) = computed_value_31;
    window_field<unsigned>(&scratch, 364) = computed_value_32;
    const unsigned computed_value_33 = (incoming_value_9 + 0x138u);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 0);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 4);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 8);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 12);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 16);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 20);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 24);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_34;
    window_field<unsigned>(&scratch, 476) = computed_value_35;
    window_field<unsigned>(&scratch, 480) = computed_value_36;
    window_field<unsigned>(&scratch, 484) = computed_value_37;
    window_field<unsigned>(&scratch, 488) = computed_value_38;
    window_field<unsigned>(&scratch, 492) = computed_value_39;
    window_field<unsigned>(&scratch, 496) = computed_value_40;
    window_field<unsigned>(&scratch, 500) = computed_value_41;
    const unsigned computed_value_42 = (incoming_value_9 + 0x158u);
    scalar_results[0] = computed_value_42;
    frame=scratch;
}

// CRO file offsets 0xa220c-0xa2268. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a220c_0a2264_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0xf8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_1;
    window_field<unsigned>(&scratch, 204) = computed_value_2;
    window_field<unsigned>(&scratch, 208) = computed_value_3;
    window_field<unsigned>(&scratch, 212) = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_9 + 0x108u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_6;
    window_field<unsigned>(&scratch, 324) = computed_value_7;
    window_field<unsigned>(&scratch, 328) = computed_value_8;
    window_field<unsigned>(&scratch, 332) = computed_value_9;
    window_field<unsigned>(&scratch, 336) = computed_value_10;
    window_field<unsigned>(&scratch, 340) = computed_value_11;
    window_field<unsigned>(&scratch, 344) = computed_value_12;
    window_field<unsigned>(&scratch, 348) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_9 + 0x128u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_15;
    window_field<unsigned>(&scratch, 356) = computed_value_16;
    window_field<unsigned>(&scratch, 360) = computed_value_17;
    window_field<unsigned>(&scratch, 364) = computed_value_18;
    const unsigned computed_value_19 = (incoming_value_9 + 0x138u);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 4);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 8);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 12);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 16);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_20;
    window_field<unsigned>(&scratch, 476) = computed_value_21;
    window_field<unsigned>(&scratch, 480) = computed_value_22;
    window_field<unsigned>(&scratch, 484) = computed_value_23;
    window_field<unsigned>(&scratch, 488) = computed_value_24;
    window_field<unsigned>(&scratch, 492) = computed_value_25;
    window_field<unsigned>(&scratch, 496) = computed_value_26;
    window_field<unsigned>(&scratch, 500) = computed_value_27;
    const unsigned computed_value_28 = (incoming_value_9 + 0x158u);
    const unsigned computed_value_29 = 0x0u;
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 4);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 8);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 12);
    const unsigned computed_value_34 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_30;
    window_field<unsigned>(&scratch, 508) = computed_value_31;
    window_field<unsigned>(&scratch, 512) = computed_value_32;
    window_field<unsigned>(&scratch, 516) = computed_value_33;
    scalar_results[0] = computed_value_29;
    scalar_results[1] = computed_value_34;
    frame=scratch;
}

// CRO file offsets 0xa2224-0xa2268. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a2224_0a2264_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x108u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_8;
    const unsigned computed_value_9 = (incoming_value_0 + 0x128u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_10;
    window_field<unsigned>(&scratch, 356) = computed_value_11;
    window_field<unsigned>(&scratch, 360) = computed_value_12;
    window_field<unsigned>(&scratch, 364) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_0 + 0x138u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 24);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_15;
    window_field<unsigned>(&scratch, 476) = computed_value_16;
    window_field<unsigned>(&scratch, 480) = computed_value_17;
    window_field<unsigned>(&scratch, 484) = computed_value_18;
    window_field<unsigned>(&scratch, 488) = computed_value_19;
    window_field<unsigned>(&scratch, 492) = computed_value_20;
    window_field<unsigned>(&scratch, 496) = computed_value_21;
    window_field<unsigned>(&scratch, 500) = computed_value_22;
    const unsigned computed_value_23 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_24 = 0x0u;
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 12);
    const unsigned computed_value_29 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_25;
    window_field<unsigned>(&scratch, 508) = computed_value_26;
    window_field<unsigned>(&scratch, 512) = computed_value_27;
    window_field<unsigned>(&scratch, 516) = computed_value_28;
    scalar_results[0] = computed_value_24;
    scalar_results[1] = computed_value_29;
    frame=scratch;
}

// CRO file offsets 0xa22b8-0xa22cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a22b8_0a22c8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 160) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 164) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 208) = static_cast<unsigned>(incoming_value_3);
}

// CRO file offsets 0xa4370-0xa4384. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a4370_0a4380_0_fields(unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a4418);
    const unsigned computed_value_1 = 0x6u;
    const unsigned computed_value_2 = (computed_value_0 + 0x3c0u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 976));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0xa4374-0xa4398. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a4374_0a4394_0_fields(unsigned incoming_value_0, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x3c0u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 976));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 980));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xa58e0-0xa58f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a58e0_0a58f0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame48 &frame)
{
    VfpWindowFrame48 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<bool>(computed_value_1), static_cast<bool>(incoming_value_0));
    frame=scratch;
}

// CRO file offsets 0xa5e70-0xa5e94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a5e70_0a5e90_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28);
    const unsigned computed_value_8 = (incoming_value_2 + 0x20u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_7;
    const unsigned computed_value_9 = (incoming_value_1 + 0x28u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_10;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_11;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_14;
    const unsigned computed_value_15 = (incoming_value_1 + 0x50u);
    scalar_results[0] = computed_value_15;
}

// CRO file offsets 0xa6f2c-0xa6f50. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a6f2c_0a6f4c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_0 = 0x55u;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = incoming_value_5;
    const unsigned computed_value_1 = 0x4du;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 132));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa99b0-0xa9a20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0a99b0_0a9a1c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ~0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bdc);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    const unsigned computed_value_3 = 0x4u;
    const unsigned computed_value_4 = (computed_value_1 - 0x68u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 23) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 14) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_6 = (computed_value_2 + 0x1000u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_7 = (computed_value_5 + 0x2a8u);
    const unsigned computed_value_8 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_9 = (computed_value_2 + 0x334u);
    const unsigned computed_value_10 = (computed_value_6 + 0xab0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_11 = (computed_value_8 + 0x2acu);
    const unsigned computed_value_12 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_13 = 0x28u;
    const unsigned computed_value_14 = (computed_value_12 + 0x234u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_11;
}

// CRO file offsets 0xaa058-0xaa07c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0aa058_0aa078_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2acu);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_2 = (computed_value_1 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 17) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned char>(incoming_value_4);
}

// CRO file offsets 0xaa050-0xaa07c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0aa050_0aa078_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x2a8u);
    const unsigned computed_value_2 = (computed_value_0 + 0x2acu);
    const unsigned computed_value_3 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_4 = (computed_value_3 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 17) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0xaa4e8-0xaa520. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0aa4e8_0aa51c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_1 = (computed_value_0 + 0x378u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (incoming_value_0) : (computed_value_2);
    const unsigned computed_value_5 = (incoming_value_2 + computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (computed_value_6 & 0xffu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 24) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10));
    if (computed_value_7 == computed_value_8) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 0));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_9;
}

// CRO file offsets 0xaa890-0xaa8a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0aa890_0aa8a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5e1u;
    const unsigned computed_value_1 = 0x177cu;
    const unsigned computed_value_2 = (incoming_value_0 * computed_value_0);
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x1800u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xaaabc-0xaaad0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0aaabc_0aaacc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5e1u;
    const unsigned computed_value_1 = 0x177cu;
    const unsigned computed_value_2 = (incoming_value_0 * computed_value_0);
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x1800u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xab3c4-0xab3d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0ab3c4_0ab3d4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xfu);
    const unsigned computed_value_1 = (incoming_value_0 >> 0x7u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = (incoming_value_0 << 0x19u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0xab8f8-0xab924. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0ab8f8_0ab920_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_0 + 0x6u);
    const unsigned computed_value_2 = (incoming_value_1 | (incoming_value_2 << 5));
    const unsigned computed_value_3 = (incoming_value_0 + 0x7u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), computed_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = (incoming_value_1 << 0x2u);
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = (computed_value_4 + computed_value_3);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<const void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_4);
}

// CRO file offsets 0xac09c-0xac0c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0ac09c_0ac0bc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0ac0d0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 100));
    cro_target_Battle_gettrainermessage_001d80(reinterpret_cast<BattleMessageString *>(computed_value_2), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = computed_value_4;
    cro_target_Battle_registerslotname_0650b4(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = (computed_value_1 + 0x8u);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0xb0bcc-0xb0be8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b0bcc_0b0be4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_getsceneorientation_000470(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1324));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_3;
    cro_target_Battle_activatelayout_061160(reinterpret_cast<MoveChoiceLayout *>(computed_value_5), static_cast<unsigned>(computed_value_4));
}

// CRO file offsets 0xb0dc4-0xb0dfc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b0dc4_0b0df8_0_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_3;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xb0eb8-0xb0f28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b0eb8_0b0f24_0_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x4bu;
    const unsigned computed_value_1 = 0x44u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = 0x4eu;
    const unsigned computed_value_3 = 0x50u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = 0x45u;
    const unsigned computed_value_5 = 0x4fu;
    const unsigned computed_value_6 = 0x4du;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_7 = 0x4au;
    const unsigned computed_value_8 = (computed_value_0 + 0xfbu);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = ~0x0u;
    const unsigned computed_value_10 = (computed_value_0 + 0xffu);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 100) = computed_value_10;
    window_field<unsigned>(&scratch, 104) = computed_value_9;
    const unsigned computed_value_11 = 0x4cu;
    const unsigned computed_value_12 = (computed_value_0 + 0xf7u);
    const unsigned computed_value_13 = (computed_value_0 + 0xf8u);
    const unsigned computed_value_14 = 0x144u;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_9);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_13;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0xb0fc0-0xb0ff8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b0fc0_0b0ff4_0_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = 0x3du;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x4du;
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = 0x45u;
    const unsigned computed_value_6 = 0x4eu;
    const unsigned computed_value_7 = 0x50u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_8 = 0x44u;
    const unsigned computed_value_9 = 0x4fu;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xb104c-0xb1060. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b104c_0b105c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x4bu;
    const unsigned computed_value_1 = 0x4cu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_1;
    const unsigned computed_value_2 = 0x144u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb129c-0xb12d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b129c_0b12cc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xeeu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + 0x3u);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x144u;
    const unsigned computed_value_3 = (incoming_value_2 + 0x7u);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 92) = incoming_value_2;
    window_field<unsigned>(&scratch, 96) = computed_value_2;
    window_field<unsigned>(&scratch, 100) = computed_value_3;
    window_field<unsigned>(&scratch, 104) = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0xb13ac-0xb141c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b13ac_0b1418_0_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x5u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0xc7u;
    const unsigned computed_value_3 = 0xc8u;
    const unsigned computed_value_4 = 0xd2u;
    const unsigned computed_value_5 = 0xf3u;
    const unsigned computed_value_6 = 0xd1u;
    const unsigned computed_value_7 = 0xd3u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_8 = 0xd0u;
    const unsigned computed_value_9 = 0xc6u;
    const unsigned computed_value_10 = 0xf2u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_11 = 0xbu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = 0xf4u;
    const unsigned computed_value_13 = 0xf5u;
    const unsigned computed_value_14 = 0xcdu;
    const unsigned computed_value_15 = 0xceu;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_14;
    scalar_results[4] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0xb160c-0xb1620. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b160c_0b161c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1au;
    const unsigned computed_value_1 = 0x1bu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_2 = 0x1cu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb178c-0xb17a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b178c_0b179c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xd8u;
    const unsigned computed_value_1 = 0xd9u;
    const unsigned computed_value_2 = 0xdau;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_2;
    const unsigned computed_value_3 = 0xdbu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0xb1810-0xb1824. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b1810_0b1820_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xc2u;
    const unsigned computed_value_1 = 0xc3u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_2 = 0xc4u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb1890-0xb18a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b1890_0b18a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xe2u;
    const unsigned computed_value_1 = 0xe3u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_2 = 0xe4u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb1910-0xb1924. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b1910_0b1920_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xb9u;
    const unsigned computed_value_1 = 0xbau;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_2 = 0xbbu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}
