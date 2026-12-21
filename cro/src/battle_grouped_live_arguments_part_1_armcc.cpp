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
struct BattleIncomingCore6 { unsigned values[6]; };
struct BattleIncomingCore7 { unsigned values[7]; };
struct BattleIncomingFloat1 { float values[1]; };
struct BattleIncomingFloat5 { float values[5]; };
struct Participant;
struct SceneDamageParticipant;
extern "C" uint32_t cro_target_Battle_three_08db38(uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_querynotice_0e05c0(void *, void **);
extern "C" unsigned cro_target_Battle_readmove_091068(SceneDamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_selecttarget_090a10(void *, void *, Participant *, unsigned, void *);
extern "C" void * cro_target_Battle_allocatecandidatebuffer_000240(void *, unsigned);
extern "C" void * cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0x9684-0x96ac. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_009684_0096a8_2_fields(BattleIncomingCore1 incoming_core, VfpWindowFrame44 &frame, unsigned *scalar_results)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[0] + 0xa00u);
    const unsigned computed_value_1 = incoming_core.values[0];
    const unsigned computed_value_2 = (computed_value_0 + 0xa6u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 112));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_querynotice_0e05c0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20))));
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = computed_value_6;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xc518-0xc578. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_00c518_00c574_3_volatile(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore7 incoming_core, BattleIncomingFloat5 incoming_floats, unsigned *scalar_results)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_core.values[6]), 4) = incoming_floats.values[3];
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 8) = static_cast<unsigned>(incoming_core.values[2]);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 2707) = static_cast<unsigned char>(incoming_core.values[5]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 12) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_0 = (incoming_core.values[6] + 0xb00u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 0) = static_cast<unsigned>(incoming_core.values[1]);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 2804) = static_cast<unsigned char>(incoming_core.values[2]);
    const unsigned computed_value_1 = (incoming_core.values[6] + 0xa00u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_core.values[2];
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_core.values[0];
    const unsigned computed_value_2 = (incoming_core.values[6] + 0x74u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_1), 124) = static_cast<unsigned short>(incoming_core.values[2]);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 2808) = static_cast<unsigned char>(incoming_core.values[2]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 3032) = static_cast<unsigned>(incoming_core.values[2]);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_core.values[6]), 112) = incoming_floats.values[4];
    window_field<volatile float>(reinterpret_cast<void *>(incoming_core.values[6]), 80) = incoming_floats.values[0];
    const unsigned computed_value_3 = incoming_core.values[4];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_floats.values[2];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_floats.values[1];
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 12));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_readchoicegroup_0916f0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 2800) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[6]), 4));
    const unsigned computed_value_7 = 0x1778u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_allocatecandidatebuffer_000240(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x1012c-0x1018c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_01012c_010188_2_fields(BattleIncomingCore2 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_core.values[0] + 0x158u);
    const unsigned computed_value_1 = (incoming_core.values[1] + 0xac0u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = (incoming_core.values[0] + 0x178u);
    const unsigned computed_value_11 = (incoming_core.values[1] + 0xae0u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_13;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_14;
    const unsigned computed_value_15 = (incoming_core.values[0] + 0x158u);
    const unsigned computed_value_16 = (incoming_core.values[1] + 0x800u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 28);
    const unsigned computed_value_25 = (computed_value_16 + 0x30cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 2796) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_26 = (incoming_core.values[1] + 0xaf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 4) = computed_value_19;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 8) = computed_value_20;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 12) = computed_value_21;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 16) = computed_value_22;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 20) = computed_value_23;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 24) = computed_value_24;
    const unsigned computed_value_27 = (incoming_core.values[0] + 0x178u);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_29;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 8) = computed_value_30;
    const unsigned computed_value_31 = (incoming_core.values[0] + 0x158u);
    const unsigned computed_value_32 = (incoming_core.values[1] + 0x800u);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 0);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 4);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 8);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 12);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 16);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 24);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 28);
    const unsigned computed_value_41 = (computed_value_32 + 0x338u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 2840) = static_cast<unsigned>(computed_value_33);
    const unsigned computed_value_42 = (incoming_core.values[1] + 0x800u);
    scalar_results[0] = computed_value_41;
    scalar_results[1] = computed_value_42;
    scalar_results[2] = computed_value_34;
    scalar_results[3] = computed_value_35;
    scalar_results[4] = computed_value_36;
    scalar_results[5] = computed_value_37;
    scalar_results[6] = computed_value_38;
    scalar_results[7] = computed_value_39;
    scalar_results[8] = computed_value_40;
}

// CRO file offsets 0x1441c-0x14448. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_01441c_014444_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, float incoming_float_1, BattleIncomingCore4 incoming_core, BattleIncomingFloat1 incoming_floats, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_floats.values[0];
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 0));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned short>(incoming_core.values[1]);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 18) = static_cast<unsigned char>(incoming_core.values[0]);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = incoming_core.values[2];
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x14d80-0x14de0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_014d80_014ddc_2_fields(BattleIncomingCore6 incoming_core, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(incoming_core.values[0]), static_cast<unsigned>(incoming_core.values[1]));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_core.values[2]), 0));
    const unsigned computed_value_4 = 0x14u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = 0x27u;
    const unsigned computed_value_6 = incoming_core.values[3];
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[4]), 0));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_10 = incoming_core.values[5];
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    const unsigned computed_value_12 = computed_value_11;
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x1ac88-0x1aca4. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_01ac88_01aca0_2_fields(BattleIncomingCore2 incoming_core, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_core.values[0];
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 8));
    const unsigned computed_value_2 = 0x6u;
    const unsigned computed_value_3 = incoming_core.values[1];
    cro_target_Battle_three_08db38(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2));
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 4);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x27470-0x2748c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_027470_027488_2_fields(BattleIncomingCore3 incoming_core, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), incoming_core.values[1]));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 180) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 28));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 16));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x27474-0x274ac. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_027474_0274a8_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, BattleIncomingCore1 incoming_core, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 180) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(computed_value_0), static_cast<unsigned>(incoming_value_0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 16));
    const unsigned computed_value_3 = (incoming_core.values[0] + 0x18u);
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<Participant *>(computed_value_6), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8))));
    const unsigned computed_value_9 = 0x1u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 181) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 185) = static_cast<unsigned char>(computed_value_9);
    frame=scratch;
}

// CRO file offsets 0x289a0-0x289d8. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0289a0_0289d4_2_fields(BattleIncomingCore6 incoming_core)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_core.values[0]), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_core.values[1]), 22) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = (incoming_core.values[2] + 0x218u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(incoming_core.values[3]), static_cast<unsigned>(incoming_core.values[4]));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 38));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 38) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 42));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 42) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 46));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 46) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_core.values[0]), 50));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_core.values[1]), 50) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[5]), 568));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 568) = static_cast<unsigned char>(computed_value_6);
}
