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

struct BattleIncomingCore1 { unsigned values[1]; };
struct BattleIncomingCore2 { unsigned values[2]; };
struct BattleIncomingCore3 { unsigned values[3]; };
struct BattleIncomingCore4 { unsigned values[4]; };
struct BattleIncomingCore5 { unsigned values[5]; };
struct BattleIncomingCore6 { unsigned values[6]; };
struct BattleIncomingCore7 { unsigned values[7]; };
struct BattleIncomingCore8 { unsigned values[8]; };
struct BattleIncomingFloat1 { float values[1]; };
struct SceneCommandPanel;
struct SceneCommandSlot;
struct SceneCommandSlotConfiguration;
struct ScenePanelContext;
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" void * cro_target_Battle_constructmanager_0006f0(void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_clearfields_062830(void *);
extern "C" void cro_target_Battle_commandslotsetup_0a26bc(SceneCommandSlot *, const SceneCommandSlotConfiguration *, SceneCommandPanel *, unsigned, float, ScenePanelContext *, unsigned);
extern "C" void cro_target_Battle_registertrainer_064f2c(unsigned, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_submitflaggedaction_087c00(void *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_0abc08[];
extern "C" unsigned char cro_address_Battle_0ac550[];
extern "C" unsigned char cro_address_Battle_0ac5cc[];
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0xa0288-0xa02c4. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a0288_0a02c0_2_fields(BattleIncomingCore4 incoming_core, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_core.values[0]);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), 306));
    const unsigned computed_value_2 = 0x50019u;
    const unsigned computed_value_3 = (computed_value_2 - 0x13u);
    const unsigned computed_value_4 = (computed_value_1 == 0x0u) ? (computed_value_2) : (incoming_core.values[2]);
    const unsigned computed_value_5 = (computed_value_1 != 0x0u) ? (computed_value_3) : (computed_value_4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[3]), 306));
    const unsigned computed_value_8 = (computed_value_7 == 0x0u) ? (computed_value_2) : (incoming_core.values[3]);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xa0280-0xa02e0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a0280_0a02dc_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_5, BattleIncomingCore3 incoming_core, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 0));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 306));
    const unsigned computed_value_3 = 0x50019u;
    const unsigned computed_value_4 = (computed_value_3 - 0x13u);
    const unsigned computed_value_5 = (computed_value_2 == 0x0u) ? (computed_value_3) : (incoming_core.values[1]);
    const unsigned computed_value_6 = (computed_value_2 != 0x0u) ? (computed_value_4) : (computed_value_5);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 306));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (computed_value_3) : (incoming_core.values[0]);
    const unsigned computed_value_10 = (computed_value_8 != 0x0u) ? (computed_value_4) : (computed_value_9);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 306));
    const unsigned computed_value_13 = (computed_value_12 == 0x0u) ? (computed_value_3) : (incoming_value_5);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xa21d0-0xa2230. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a21d0_0a222c_2_fields(BattleIncomingCore2 incoming_core, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = 0x260u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const void *>(incoming_core.values[0]), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_1 = (incoming_core.values[1] + 0xa8u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    window_field<unsigned>(&scratch, 20) = computed_value_3;
    window_field<unsigned>(&scratch, 24) = computed_value_4;
    window_field<unsigned>(&scratch, 28) = computed_value_5;
    window_field<unsigned>(&scratch, 32) = computed_value_6;
    window_field<unsigned>(&scratch, 36) = computed_value_7;
    window_field<unsigned>(&scratch, 40) = computed_value_8;
    window_field<unsigned>(&scratch, 44) = computed_value_9;
    const unsigned computed_value_10 = (incoming_core.values[1] + 0xc8u);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_11;
    window_field<unsigned>(&scratch, 52) = computed_value_12;
    window_field<unsigned>(&scratch, 56) = computed_value_13;
    window_field<unsigned>(&scratch, 60) = computed_value_14;
    const unsigned computed_value_15 = (incoming_core.values[1] + 0xd8u);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 12);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 24);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_16;
    window_field<unsigned>(&scratch, 172) = computed_value_17;
    window_field<unsigned>(&scratch, 176) = computed_value_18;
    window_field<unsigned>(&scratch, 180) = computed_value_19;
    window_field<unsigned>(&scratch, 184) = computed_value_20;
    window_field<unsigned>(&scratch, 188) = computed_value_21;
    window_field<unsigned>(&scratch, 192) = computed_value_22;
    window_field<unsigned>(&scratch, 196) = computed_value_23;
    const unsigned computed_value_24 = (incoming_core.values[1] + 0xf8u);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 4);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 8);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_25;
    window_field<unsigned>(&scratch, 204) = computed_value_26;
    window_field<unsigned>(&scratch, 208) = computed_value_27;
    window_field<unsigned>(&scratch, 212) = computed_value_28;
    const unsigned computed_value_29 = (incoming_core.values[1] + 0x108u);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 0);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 4);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 8);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 12);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 16);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 20);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 24);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_30;
    window_field<unsigned>(&scratch, 324) = computed_value_31;
    window_field<unsigned>(&scratch, 328) = computed_value_32;
    window_field<unsigned>(&scratch, 332) = computed_value_33;
    window_field<unsigned>(&scratch, 336) = computed_value_34;
    window_field<unsigned>(&scratch, 340) = computed_value_35;
    window_field<unsigned>(&scratch, 344) = computed_value_36;
    window_field<unsigned>(&scratch, 348) = computed_value_37;
    frame=scratch;
}

// CRO file offsets 0xa2200-0xa2260. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a2200_0a225c_2_fields(BattleIncomingCore7 incoming_core, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0) = incoming_core.values[1];
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4) = incoming_core.values[2];
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 8) = incoming_core.values[3];
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 12) = incoming_core.values[4];
    const unsigned computed_value_0 = (incoming_core.values[5] + 0xd8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 28) = computed_value_8;
    const unsigned computed_value_9 = (incoming_core.values[5] + 0xf8u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_10;
    window_field<unsigned>(&scratch, 204) = computed_value_11;
    window_field<unsigned>(&scratch, 208) = computed_value_12;
    window_field<unsigned>(&scratch, 212) = computed_value_13;
    const unsigned computed_value_14 = (incoming_core.values[5] + 0x108u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 24);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_15;
    window_field<unsigned>(&scratch, 324) = computed_value_16;
    window_field<unsigned>(&scratch, 328) = computed_value_17;
    window_field<unsigned>(&scratch, 332) = computed_value_18;
    window_field<unsigned>(&scratch, 336) = computed_value_19;
    window_field<unsigned>(&scratch, 340) = computed_value_20;
    window_field<unsigned>(&scratch, 344) = computed_value_21;
    window_field<unsigned>(&scratch, 348) = computed_value_22;
    const unsigned computed_value_23 = (incoming_core.values[5] + 0x128u);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_24;
    window_field<unsigned>(&scratch, 356) = computed_value_25;
    window_field<unsigned>(&scratch, 360) = computed_value_26;
    window_field<unsigned>(&scratch, 364) = computed_value_27;
    const unsigned computed_value_28 = (incoming_core.values[5] + 0x138u);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 4);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 8);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 12);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 16);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 20);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 24);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_29;
    window_field<unsigned>(&scratch, 476) = computed_value_30;
    window_field<unsigned>(&scratch, 480) = computed_value_31;
    window_field<unsigned>(&scratch, 484) = computed_value_32;
    window_field<unsigned>(&scratch, 488) = computed_value_33;
    window_field<unsigned>(&scratch, 492) = computed_value_34;
    window_field<unsigned>(&scratch, 496) = computed_value_35;
    window_field<unsigned>(&scratch, 500) = computed_value_36;
    const unsigned computed_value_37 = (incoming_core.values[5] + 0x158u);
    const unsigned computed_value_38 = 0x0u;
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_37), 0);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_37), 4);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_37), 8);
    const unsigned computed_value_42 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_37), 12);
    scalar_results[0] = computed_value_39;
    scalar_results[1] = computed_value_40;
    scalar_results[2] = computed_value_41;
    scalar_results[3] = computed_value_42;
    scalar_results[4] = computed_value_38;
    frame=scratch;
}

// CRO file offsets 0xa2344-0xa2364. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a2344_0a2360_2_fields(BattleIncomingCore5 incoming_core, BattleIncomingFloat1 incoming_floats, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[0] + (incoming_core.values[0] << 1));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_core.values[0] << 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 368));
    const unsigned computed_value_3 = (incoming_core.values[2] + (computed_value_1 << 3));
    const unsigned computed_value_4 = incoming_core.values[3];
    cro_target_Battle_commandslotsetup_0a26bc(reinterpret_cast<SceneCommandSlot *>(computed_value_2), reinterpret_cast<const SceneCommandSlotConfiguration *>(computed_value_3), reinterpret_cast<SceneCommandPanel *>(computed_value_4), static_cast<unsigned>(incoming_core.values[4]), incoming_floats.values[0], reinterpret_cast<ScenePanelContext *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_5 = (incoming_core.values[0] + 0x1u);
    scalar_results[0] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xa6874-0xa68c4. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a6874_0a68c0_2_fields(BattleIncomingCore2 incoming_core, VfpWindowFrame3ac &frame, unsigned *scalar_results)
{
    VfpWindowFrame3ac scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[0] + 0x84u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_core.values[1])));
    window_field<unsigned>(&scratch, 684) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(&scratch, 696) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 700) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 704) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 708) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 712) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 716) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned>(&scratch, 720) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 724) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 728) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 732) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 736) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa9a00-0xa9a1c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a9a00_0a9a18_2_fields(BattleIncomingCore6 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_core.values[0] + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 11) = static_cast<unsigned char>(incoming_core.values[1]);
    const unsigned computed_value_1 = (incoming_core.values[3] + 0x2acu);
    const unsigned computed_value_2 = (incoming_core.values[4] + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[5]), 0) = static_cast<unsigned char>(incoming_core.values[1]);
    const unsigned computed_value_3 = 0x28u;
    const unsigned computed_value_4 = (computed_value_2 + 0x234u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0xa9a50-0xa9aa4. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0a9a50_0a9aa0_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned, BattleIncomingCore6 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x3000u);
    const unsigned computed_value_2 = (computed_value_1 + 0x22cu);
    const unsigned computed_value_3 = (computed_value_0 + 0x2b8u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_core.values[2]);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), computed_value_3) = static_cast<unsigned char>(incoming_core.values[1]);
    const unsigned computed_value_4 = (computed_value_3 + 0x1700u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), computed_value_3) = static_cast<unsigned>(incoming_core.values[4]);
    const unsigned computed_value_5 = (computed_value_3 + 0x1780u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 112) = static_cast<unsigned short>(incoming_core.values[2]);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 114) = static_cast<unsigned short>(incoming_core.values[2]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 4));
    const unsigned computed_value_7 = incoming_core.values[0];
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_9 = (incoming_core.values[3] + (incoming_core.values[5] << 2));
    const unsigned computed_value_10 = (computed_value_9 + 0x7800u);
    const unsigned computed_value_11 = (computed_value_10 + 0x158u);
    const unsigned computed_value_12 = (incoming_core.values[5] + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_12;
}

// CRO file offsets 0xaa060-0xaa07c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0aa060_0aa078_2_fields(BattleIncomingCore8 incoming_core)
{
    const unsigned computed_value_0 = (incoming_core.values[0] + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 0) = static_cast<unsigned char>(incoming_core.values[1]);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[4]), 0) = static_cast<unsigned>(incoming_core.values[3]);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned char>(incoming_core.values[5]);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 17) = static_cast<unsigned char>(incoming_core.values[1]);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[7]), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_core.values[3]);
}

// CRO file offsets 0xabbdc-0xabbf8. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0abbdc_0abbf4_2_fields(BattleIncomingCore3 incoming_core, unsigned *scalar_results)
{
    cro_target_Battle_registertrainer_064f2c(static_cast<unsigned>(incoming_core.values[0]), static_cast<unsigned>(incoming_core.values[1]));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0abc08);
    const unsigned computed_value_1 = incoming_core.values[2];
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = (computed_value_0 + 0x8u);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0xac524-0xac540. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0ac524_0ac53c_2_fields(BattleIncomingCore3 incoming_core, unsigned *scalar_results)
{
    cro_target_Battle_registertrainer_064f2c(static_cast<unsigned>(incoming_core.values[0]), static_cast<unsigned>(incoming_core.values[1]));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0ac550);
    const unsigned computed_value_1 = incoming_core.values[2];
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = (computed_value_0 + 0x8u);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0xac5a0-0xac5bc. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0ac5a0_0ac5b8_2_fields(BattleIncomingCore3 incoming_core, unsigned *scalar_results)
{
    cro_target_Battle_registertrainer_064f2c(static_cast<unsigned>(incoming_core.values[0]), static_cast<unsigned>(incoming_core.values[1]));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0ac5cc);
    const unsigned computed_value_1 = incoming_core.values[2];
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = (computed_value_0 + 0x8u);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0xb0b24-0xb0b40. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b0b24_0b0b3c_2_fields(BattleIncomingCore2 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5eu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0) = incoming_core.values[1];
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4) = computed_value_0;
    const unsigned computed_value_1 = 0x13u;
    const unsigned computed_value_2 = 0x16u;
    const unsigned computed_value_3 = 0x18u;
    const unsigned computed_value_4 = 0x14u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0xb0dc8-0xb0e04. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b0dc8_0b0e00_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, BattleIncomingCore1 incoming_core, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x69u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_2 = 0x6cu;
    const unsigned computed_value_3 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xfcu);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_7 = 0x16u;
    const unsigned computed_value_8 = 0x18u;
    const unsigned computed_value_9 = 0x14u;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xb1134-0xb1150. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b1134_0b114c_2_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xedu;
    const unsigned computed_value_1 = 0xebu;
    const unsigned computed_value_2 = 0xecu;
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    window_field<unsigned>(&scratch, 68) = computed_value_2;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0xadu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xb1338-0xb1374. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b1338_0b1370_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, BattleIncomingCore1 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 1332) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_8), computed_value_7);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 164));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_13;
}

// CRO file offsets 0xb13c0-0xb13fc. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b13c0_0b13f8_2_fields(BattleIncomingCore1 incoming_core, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xc8u;
    const unsigned computed_value_1 = 0xd2u;
    const unsigned computed_value_2 = 0xf3u;
    const unsigned computed_value_3 = 0xd1u;
    const unsigned computed_value_4 = 0xd3u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0xd0u;
    const unsigned computed_value_6 = 0xc6u;
    const unsigned computed_value_7 = 0xf2u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_8 = 0xbu;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xb149c-0xb14d8. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b149c_0b14d4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, BattleIncomingCore1 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 1336) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_8), computed_value_7);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 164));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_13;
}

// CRO file offsets 0xb2628-0xb2664. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0b2628_0b2660_2_fields(BattleIncomingCore4 incoming_core, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), -4) = static_cast<unsigned char>(incoming_core.values[0]);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), -3) = static_cast<unsigned char>(incoming_core.values[0]);
    const unsigned computed_value_0 = (incoming_core.values[1] - 0x3cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), -48) = static_cast<unsigned>(incoming_core.values[0]);
    cro_target_Battle_clearfields_062830(reinterpret_cast<void *>(incoming_core.values[1]));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_core.values[2]);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 88) = static_cast<unsigned>(incoming_core.values[0]);
    const unsigned computed_value_2 = (computed_value_1 + 0x58u);
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_core.values[3]);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 + 0x24u);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(computed_value_5)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), -200) = static_cast<unsigned char>(incoming_core.values[0]);
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0xd0e38-0xd0e5c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0d0e38_0d0e58_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, BattleIncomingCore3 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_randomrange_082c00(static_cast<unsigned>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + incoming_core.values[2]);
    const unsigned computed_value_2 = incoming_core.values[1];
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 175));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_core.values[0];
    cro_target_Battle_submitflaggedaction_087c00(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = computed_value_3;
}
