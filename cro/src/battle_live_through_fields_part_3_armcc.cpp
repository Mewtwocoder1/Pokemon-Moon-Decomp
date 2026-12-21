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

struct BattleModeTwoParticipant;
struct SceneActorDisplay;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct SceneCommandPanel;
struct SceneCommandSlot;
struct SceneCommandSlotConfiguration;
struct ScenePanelContext;
struct SceneQueueCommand;
extern "C" int cro_target_Battle_ready_000740(void *, void *);
extern "C" uint32_t cro_target_Battle_words_001810(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_readplannedmove_0905e4(BattleModeTwoParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_slot_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_team_089270(unsigned);
extern "C" unsigned cro_target_Battle_two_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void cro_target_Battle_actoralternatemove_0a9290(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimarydetail_0a9738(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actorprimarydisabled_0a9728(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actorprimaryinit_0a9410(SceneActorDisplay *, const SceneActorPrimaryButtons *, const SceneActorPrimaryLayout *, void *, void *);
extern "C" void cro_target_Battle_actorprimarystatus_0a9714(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimarytype_0a96d4(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_commandslotsetup_0a26bc(SceneCommandSlot *, const SceneCommandSlotConfiguration *, SceneCommandPanel *, unsigned, float, ScenePanelContext *, unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_selectionpanelfill_076000(unsigned *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned char cro_address_Battle_072198[];
extern "C" unsigned char cro_address_Battle_07276c[];
extern "C" unsigned char cro_address_Battle_078eb4[];
extern "C" unsigned char cro_address_Battle_08bb90[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_08eb44[];
extern "C" unsigned char cro_address_Battle_098bbc[];
extern "C" unsigned char cro_address_Battle_0a06d8[];
extern "C" unsigned char cro_address_Battle_0a06e0[];
extern "C" unsigned char cro_address_Battle_0a06e4[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFramee4 { unsigned words[57]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x6e9b4-0x6e9cc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06e9b4_06e9c8_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 460));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 464));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0x6f23c-0x6f24c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f23c_06f248_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 5));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x6f518-0x6f534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f518_06f530_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 48) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_8;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6f528-0x6f534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f528_06f530_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_9, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6f51c-0x6f534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f51c_06f530_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_9, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 48) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 60) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6f524-0x6f534. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f524_06f530_3_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6f564-0x6f578. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f564_06f574_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1012));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72));
    const unsigned computed_value_3 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_1);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0x6f8b4-0x6f8dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06f8b4_06f8d8_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFramee4 &frame, unsigned *scalar_results)
{
    VfpWindowFramee4 scratch=frame;
    window_field<unsigned>(&scratch, 156) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 148) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_2 + 0x14u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_3), static_cast<unsigned>(incoming_value_4), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned>(&scratch, 160) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_6 = 0xaeu;
    window_field<unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0x6fb34-0x6fb44. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06fb34_06fb40_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_9, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 48) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 52) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 56) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6ffac-0x6ffd4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_06ffac_06ffd0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch=frame;
    window_field<volatile unsigned char>(&scratch, 30) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 184);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 312));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_0), computed_value_1);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x7u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = 0x1u;
    window_field<volatile unsigned char>(&scratch, 28) = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x71d48-0x71d98. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_071d48_071d94_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame1bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame1bc scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_072198);
    const unsigned computed_value_1 = (incoming_value_0 + 0x40u);
    const unsigned computed_value_2 = 0x4u;
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+376)), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_3), static_cast<int>(computed_value_2)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_6 = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x726f0-0x72740. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0726f0_07273c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_5, float incoming_float_3, float incoming_float_1, float incoming_float_7, float incoming_float_8, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_9, float incoming_float_10, float incoming_float_11)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_5;
    const float computed_value_3 = incoming_float_7 + incoming_float_6 * incoming_float_4;
    const float computed_value_4 = computed_value_0 - incoming_float_5 * incoming_float_2;
    const float computed_value_5 = computed_value_1 - incoming_float_1 * incoming_float_4;
    const float computed_value_6 = computed_value_2 - incoming_float_3 * incoming_float_0;
    const float computed_value_7 = computed_value_3 + incoming_float_8 * incoming_float_0;
    const float computed_value_8 = -computed_value_7;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_10 = computed_value_9 * computed_value_6;
    const float computed_value_11 = computed_value_10 + incoming_float_6 * computed_value_4;
    const float computed_value_12 = computed_value_11 + incoming_float_8 * computed_value_5;
    const float computed_value_13 = -computed_value_12;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_18 = computed_value_14 * incoming_float_1;
    const float computed_value_19 = computed_value_18 + computed_value_15 * incoming_float_3;
    const float computed_value_20 = computed_value_19 + computed_value_16 * incoming_float_5;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_17), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    scalar_results[0] = computed_value_21;
    float_results[0] = incoming_float_2;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_0;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_20;
    float_results[7] = incoming_float_9;
    float_results[8] = incoming_float_10;
    float_results[9] = incoming_float_11;
    float_results[10] = computed_value_13;
    float_results[11] = computed_value_8;
}

// CRO file offsets 0x7271c-0x72744. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07271c_072740_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_2, float incoming_float_3, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_1, float incoming_float_4, float incoming_float_13, float incoming_float_14, float incoming_float_15, float incoming_float_8)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = -computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_7 = computed_value_3 * incoming_float_5;
    const float computed_value_8 = computed_value_7 + computed_value_4 * incoming_float_6;
    const float computed_value_9 = computed_value_8 + computed_value_5 * incoming_float_7;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_6), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 12) = incoming_float_8;
    scalar_results[0] = computed_value_10;
    float_results[0] = incoming_float_9;
    float_results[1] = incoming_float_10;
    float_results[2] = incoming_float_11;
    float_results[3] = incoming_float_12;
    float_results[4] = incoming_float_1;
    float_results[5] = incoming_float_4;
    float_results[6] = computed_value_9;
    float_results[7] = incoming_float_13;
    float_results[8] = incoming_float_14;
    float_results[9] = incoming_float_15;
    float_results[10] = computed_value_2;
}

// CRO file offsets 0x7271c-0x72744. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07271c_072740_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_2, float incoming_float_3, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_15, float incoming_float_14, float incoming_float_13, float incoming_float_4, float incoming_float_1, float incoming_float_12, float incoming_float_11, float incoming_float_10, float incoming_float_9)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = -computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_7 = computed_value_3 * incoming_float_5;
    const float computed_value_8 = computed_value_7 + computed_value_4 * incoming_float_6;
    const float computed_value_9 = computed_value_8 + computed_value_5 * incoming_float_7;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_6), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_10), 12) = incoming_float_8;
    scalar_results[0] = computed_value_10;
    float_results[0] = incoming_float_9;
    float_results[1] = incoming_float_10;
    float_results[2] = incoming_float_11;
    float_results[3] = incoming_float_12;
    float_results[4] = incoming_float_1;
    float_results[5] = incoming_float_4;
    float_results[6] = computed_value_9;
    float_results[7] = incoming_float_13;
    float_results[8] = incoming_float_14;
    float_results[9] = incoming_float_15;
    float_results[10] = computed_value_2;
}

// CRO file offsets 0x72738-0x72744. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_072738_072740_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_13, float incoming_float_12, float incoming_float_11, float incoming_float_10, float incoming_float_2, float incoming_float_9, float incoming_float_8, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_float_3;
    scalar_results[0] = computed_value_1;
    float_results[0] = incoming_float_4;
    float_results[1] = incoming_float_5;
    float_results[2] = incoming_float_6;
    float_results[3] = incoming_float_7;
    float_results[4] = incoming_float_8;
    float_results[5] = incoming_float_9;
    float_results[6] = computed_value_0;
    float_results[7] = incoming_float_10;
    float_results[8] = incoming_float_11;
    float_results[9] = incoming_float_12;
    float_results[10] = incoming_float_13;
}

// CRO file offsets 0x72a34-0x72a5c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_072a34_072a58_2_fields(VfpWindowFrame8c &frame, float *float_results, float incoming_float_4, float incoming_float_6, float incoming_float_5, float incoming_float_3, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_7, float incoming_float_1, float incoming_float_9, float incoming_float_14, float incoming_float_2, float incoming_float_0, float incoming_float_15)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_4 - incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_6 + incoming_float_2 * incoming_float_5;
    const float computed_value_3 = incoming_float_7 - incoming_float_8;
    const float computed_value_4 = incoming_float_9 + incoming_float_8;
    window_field<float>(&scratch, 40) = computed_value_1;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_3;
    float_results[4] = incoming_float_10;
    float_results[5] = incoming_float_11;
    float_results[6] = incoming_float_12;
    float_results[7] = incoming_float_13;
    float_results[8] = computed_value_0;
    float_results[9] = incoming_float_14;
    float_results[10] = incoming_float_0;
    float_results[11] = incoming_float_15;
    frame=scratch;
}

// CRO file offsets 0x74adc-0x74b04. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_074adc_074b00_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const unsigned computed_value_1 = window_float_bits(computed_value_0);
    const float computed_value_2 = (static_cast<int>(computed_value_1) > static_cast<int>(incoming_value_0)) ? (incoming_float_0 - incoming_float_2) : (incoming_float_0);
    const unsigned computed_value_3 = 0xc3340000u;
    const float computed_value_4 = computed_value_2 - incoming_float_1;
    const unsigned computed_value_5 = window_float_bits(computed_value_4);
    const float computed_value_6 = (computed_value_5 > computed_value_3) ? (computed_value_2 + incoming_float_2) : (computed_value_2);
    scalar_results[0] = incoming_value_2;
    float_results[0] = computed_value_6;
    float_results[1] = incoming_float_3;
    float_results[2] = incoming_float_4;
    float_results[3] = incoming_float_5;
    float_results[4] = incoming_float_6;
}

// CRO file offsets 0x77854-0x77864. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_077854_077860_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 448) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x78ba4-0x78bc0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_078ba4_078bbc_2_fields(unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 0) = incoming_float_0;
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = computed_value_0;
    float_results[0] = incoming_float_0;
    float_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x78e40-0x78e5c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_078e40_078e58_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_4, float incoming_float_3, float incoming_float_0)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_078eb4);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44) = incoming_float_4;
    cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(computed_value_0));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x7c3a4-0x7c3cc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07c3a4_07c3c8_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value_4 << 3));
    const unsigned computed_value_3 = (incoming_value_5 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = (incoming_value_3 + (incoming_value_4 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x7c4d0-0x7c4f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07c4d0_07c4f4_3_volatile(unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (computed_value_0 + 0x40u);
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 + 0x100u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_6 = 0x1fu;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_6;
}

// CRO file offsets 0x7c7ac-0x7c7c0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07c7ac_07c7bc_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + 0x2u);
    const unsigned computed_value_2 = (computed_value_1 > 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12))) : (computed_value_0);
    const unsigned computed_value_3 = 0x1u;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x7c9ac-0x7c9c0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07c9ac_07c9bc_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + 0x2u);
    const unsigned computed_value_2 = (computed_value_1 > 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12))) : (computed_value_0);
    const unsigned computed_value_3 = 0x1u;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x7e388-0x7e3ac. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07e388_07e3a8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x128u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    const unsigned computed_value_2 = 0xffff0000u;
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = computed_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_6 = 0x7eu;
    const unsigned computed_value_7 = computed_value_5;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_4;
    scalar_results[8] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x7e704-0x7e70c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07e704_07e708_2_fields(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x7f508-0x7f530. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07f508_07f52c_2_fields(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_8, VfpWindowFrame18 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_2 = (computed_value_0 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_4 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_5 = 0x59u;
    const unsigned computed_value_6 = computed_value_3;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = incoming_value_8;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x7f508-0x7f530. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_07f508_07f52c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, VfpWindowFrame18 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_2 = (computed_value_0 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_4 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_5 = 0x59u;
    const unsigned computed_value_6 = computed_value_3;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = incoming_value_8;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x80640-0x80660. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_080640_08065c_2_fields(unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 36));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_6 << 2)) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned short>(incoming_value_7);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 36) = static_cast<unsigned short>(incoming_value_8);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0x860b4-0x86104. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0860b4_086100_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5) = static_cast<unsigned char>(computed_value_1);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = 0x2du;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = incoming_value_3;
    const unsigned computed_value_9 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_4;
    const unsigned computed_value_11 = 0x17u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = computed_value_0;
}

// CRO file offsets 0x87350-0x873a0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_087350_08739c_3_volatile(unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x120u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0x150u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1800u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 3516) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (computed_value_2 + 0x298u);
    const unsigned computed_value_4 = (incoming_value_3 + 0x1800u);
    const unsigned computed_value_5 = (incoming_value_2 + 0x15cu);
    const unsigned computed_value_6 = (computed_value_4 + 0x29cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = (incoming_value_2 + 0x174u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_2 + 0x18cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 3520) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = (incoming_value_2 + 0x1ccu);
    const unsigned computed_value_10 = (incoming_value_3 + 0xc00u);
    const unsigned computed_value_11 = (incoming_value_2 + 0x100u);
    const unsigned computed_value_12 = (incoming_value_2 + 0x100u);
    const unsigned computed_value_13 = (incoming_value_2 + 0x1acu);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_11;
    scalar_results[7] = computed_value_12;
    scalar_results[8] = computed_value_13;
}

// CRO file offsets 0x88618-0x88640. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_088618_08863c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 101));
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_089b38(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = (computed_value_5 == 0x4u) ? (0x0u) : (computed_value_5);
    if (computed_value_5 == 0x4u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_6);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
}

// CRO file offsets 0x89ccc-0x89cf4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_089ccc_089cf0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_1 + 0x1800u);
    const unsigned computed_value_4 = (computed_value_3 + 0x7cu);
    const unsigned computed_value_5 = (computed_value_2 + 0x1400u);
    const unsigned computed_value_6 = (computed_value_5 + 0x38cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = incoming_value_2;
}

// CRO file offsets 0x8b41c-0x8b450. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08b41c_08b44c_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value_4 << 3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = (incoming_value_3 + (incoming_value_4 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 208) = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x8bafc-0x8bb24. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08bafc_08bb20_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08bb90);
    const unsigned computed_value_1 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_3 = (incoming_value_2 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_words_001810(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(incoming_value_4)));
    const unsigned computed_value_8 = computed_value_2;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_3;
    scalar_results[6] = computed_value_0;
}

// CRO file offsets 0x8d0ac-0x8d0b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08d0ac_08d0b4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0x8d698-0x8d6a8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08d698_08d6a4_3_volatile(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2686));
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x1u;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_4;
    scalar_results[8] = incoming_value_5;
}

// CRO file offsets 0x8d7a8-0x8d7d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08d7a8_08d7d0_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_two_089af8(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2660));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_team_089270(static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = computed_value_3;
    cro_target_Battle_two_089af8(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
}

// CRO file offsets 0x8e0ac-0x8e0c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08e0ac_08e0c0_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 513));
    const unsigned computed_value_2 = (computed_value_0 & ~0xfu);
    const unsigned computed_value_3 = (computed_value_1 & ~0xfu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 513) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x8e620-0x8e62c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08e620_08e628_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 368) = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
}

// CRO file offsets 0x8e9b4-0x8e9dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08e9b4_08e9d8_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 80) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 594) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 82) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 597) = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_3 = 0x38u;
    const unsigned computed_value_4 = (incoming_value_2 + 0x1fcu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_1;
    scalar_results[9] = incoming_value_0;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x8e9c8-0x8e9ec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08e9c8_08e9e8_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 597) = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<const void *>(incoming_value_3));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_1 = 0x38u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x1fcu);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 242) = static_cast<unsigned short>(incoming_value_4);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 570) = static_cast<unsigned char>(incoming_value_7);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_0;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x8e9f0-0x8e9fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08e9f0_08e9f8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 596));
    const unsigned computed_value_1 = (computed_value_0 | 0x2u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 596) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x8ea80-0x8eabc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_08ea80_08eab8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = 0x5u;
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_0 << 1));
    const unsigned computed_value_4 = 0x202u;
    const unsigned computed_value_5 = (computed_value_3 + 0x200u);
    const unsigned computed_value_6 = (computed_value_5 + 0x2u);
    const unsigned computed_value_7 = (computed_value_3 + 0x1fcu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), computed_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 519));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_10 = (computed_value_9 & ~0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 519) = static_cast<unsigned char>(computed_value_10);
    if (computed_value_8 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 3) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_7;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_1;
    scalar_results[7] = incoming_value_4;
    scalar_results[8] = incoming_value_3;
}

// CRO file offsets 0x90a84-0x90a94. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_090a84_090a90_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_readplannedmove_0905e4(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_1;
}

// CRO file offsets 0x91ff0-0x92000. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_091ff0_091ffc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x2du;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x304u);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_2;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = computed_value_1;
    scalar_results[9] = incoming_value_7;
}

// CRO file offsets 0x95f84-0x95fac. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_095f84_095fa8_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramea4 &frame, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_5, float incoming_float_4, float incoming_float_0, float, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_1, float incoming_float_6, float incoming_float_2, float, float, float, float, float, float incoming_float_10)
{
    VfpWindowFramea4 scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 32);
    const float computed_value_2 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_3 = computed_value_2 * incoming_float_2;
    const float computed_value_4 = incoming_float_3 * computed_value_3;
    const float computed_value_5 = incoming_float_4 * computed_value_3;
    const float computed_value_6 = computed_value_0 * computed_value_3;
    const float computed_value_7 = incoming_float_5 + computed_value_4;
    const float computed_value_8 = incoming_float_6 + computed_value_5;
    const float computed_value_9 = incoming_float_1 + computed_value_6;
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_9;
    float_results[3] = incoming_float_7;
    float_results[4] = incoming_float_8;
    float_results[5] = incoming_float_9;
    float_results[6] = incoming_float_2;
    float_results[7] = incoming_float_10;
    frame=scratch;
}

// CRO file offsets 0x98428-0x9843c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_098428_098438_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60));
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_ready_000740(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x98b3c-0x98b60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_098b3c_098b5c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), (computed_value_2 << 2)));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_4;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x9926c-0x99288. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09926c_099284_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_3 << 2)));
    const unsigned computed_value_3 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<bool>(computed_value_3), static_cast<bool>(incoming_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x9a6c4-0x9a6d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09a6c4_09a6d0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 412) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x9acbc-0x9ad00. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09acbc_09acfc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_8 = (incoming_value_1 + 0x30u);
    const unsigned computed_value_9 = (incoming_value_1 + 0x50u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 20) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 24) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 28) = computed_value_7;
    const unsigned computed_value_10 = (incoming_value_0 + 0x20u);
    const unsigned computed_value_11 = (incoming_value_0 + 0x28u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_13;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_14;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_16;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = 0x3u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_18), reinterpret_cast<void *>(computed_value_21)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_22);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0x9af30-0x9af50. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09af30_09af4c_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_selectionpanelfill_076000(reinterpret_cast<unsigned *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x9af24-0x9af50. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09af24_09af4c_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_selectionpanelfill_076000(reinterpret_cast<unsigned *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x9c664-0x9c6b4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09c664_09c6b0_3_volatile(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_6, VfpWindowFrame84 &frame, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = 0x8u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    const unsigned computed_value_3 = (incoming_value_3 + 0x11cu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 280));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 296));
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 44) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_5;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 148));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0x9d148-0x9d158. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09d148_09d154_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 5));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0x9d278-0x9d280. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09d278_09d27c_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x9fafc-0x9fb4c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fafc_09fb48_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_0 + 0x374u);
    const unsigned computed_value_4 = 0x8u;
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_6;
    const unsigned computed_value_7 = (computed_value_0 + 0x37cu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 900));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 908));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_9;
    window_field<unsigned>(&scratch, 36) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    const unsigned computed_value_12 = 0x1u;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 136));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_2;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x9fbe8-0x9fbf0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fbe8_09fbec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(&scratch, 308) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 312) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x9fd38-0x9fd60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fd38_09fd5c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 336));
    const unsigned computed_value_1 = (incoming_value_0 + 0x58u);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_actorprimaryinit_0a9410(reinterpret_cast<SceneActorDisplay *>(incoming_value_1), reinterpret_cast<const SceneActorPrimaryButtons *>(computed_value_2), reinterpret_cast<const SceneActorPrimaryLayout *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    cro_target_Battle_actoralternatemove_0a9290(reinterpret_cast<SceneActorDisplay *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x9fdb0-0x9fdd8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fdb0_09fdd4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_actorprimarydisabled_0a9728(reinterpret_cast<SceneActorDisplay *>(computed_value_1), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_actorprimarystatus_0a9714(reinterpret_cast<SceneActorDisplay *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 11));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_actorprimarydetail_0a9738(reinterpret_cast<SceneActorDisplay *>(computed_value_5), static_cast<int>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x9fdbc-0x9fde8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fdbc_09fde4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_actorprimarystatus_0a9714(reinterpret_cast<SceneActorDisplay *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 11));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_actorprimarydetail_0a9738(reinterpret_cast<SceneActorDisplay *>(computed_value_3), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16));
    cro_target_Battle_actorprimarytype_0a96d4(reinterpret_cast<SceneActorDisplay *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0x9fe90-0x9fe9c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09fe90_09fe98_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
}

// CRO file offsets 0x9ff1c-0x9ff38. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_09ff1c_09ff34_2_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = incoming_value_4;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
}

// CRO file offsets 0xa02b8-0xa02e0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a02b8_0a02dc_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 306));
    const unsigned computed_value_1 = (computed_value_0 == 0x0u) ? (incoming_value_1) : (incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 != 0x0u) ? (incoming_value_2) : (computed_value_1);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 306));
    const unsigned computed_value_5 = (computed_value_4 == 0x0u) ? (incoming_value_1) : (incoming_value_3);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = computed_value_0;
    scalar_results[7] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0xa2348-0xa2364. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a2348_0a2360_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame284 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 368));
    const unsigned computed_value_2 = (incoming_value_3 + (computed_value_0 << 3));
    const unsigned computed_value_3 = incoming_value_4;
    cro_target_Battle_commandslotsetup_0a26bc(reinterpret_cast<SceneCommandSlot *>(computed_value_1), reinterpret_cast<const SceneCommandSlotConfiguration *>(computed_value_2), reinterpret_cast<SceneCommandPanel *>(computed_value_3), static_cast<unsigned>(incoming_value_5), incoming_float_0, reinterpret_cast<ScenePanelContext *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_4 = (incoming_value_1 + 0x1u);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0xa2344-0xa2364. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a2344_0a2360_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, VfpWindowFrame284 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 368));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 3));
    const unsigned computed_value_4 = incoming_value_3;
    cro_target_Battle_commandslotsetup_0a26bc(reinterpret_cast<SceneCommandSlot *>(computed_value_2), reinterpret_cast<const SceneCommandSlotConfiguration *>(computed_value_3), reinterpret_cast<SceneCommandPanel *>(computed_value_4), static_cast<unsigned>(incoming_value_4), incoming_float_0, reinterpret_cast<ScenePanelContext *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_5 = (incoming_value_0 + 0x1u);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_7;
    frame=scratch;
}
