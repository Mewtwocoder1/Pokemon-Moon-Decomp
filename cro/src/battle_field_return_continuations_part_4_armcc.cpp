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

struct BattleCopyDetailButtons;
struct BattleCopyDetailLayout;
struct BattleModeTwoParticipant;
struct BattleParticipantSetupArguments;
struct BattleStatPageResource;
struct Participant;
struct SceneChoicePanel;
struct SceneCommandPanel;
struct SceneCommandSlot;
struct SceneCommandSlotConfiguration;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelDrawParameters;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
extern "C" uint32_t cro_target_Battle_four_001898(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_getsceneorientation_000470(unsigned);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_valuefraction_08f910(Participant *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_commanddrawrecord_06672c(ScenePanelDrawParameters *, SceneCommandSlot *, unsigned);
extern "C" void cro_target_Battle_commandslotsetup_0a26bc(SceneCommandSlot *, const SceneCommandSlotConfiguration *, SceneCommandPanel *, unsigned, float, ScenePanelContext *, unsigned);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_initializeparticipant_0604e4(BattleModeTwoParticipant *, BattleParticipantSetupArguments *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagebaseinit_06620c(BattleStatPageResource *, void *, void *, int, void *, void *);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_0a06f4[];
extern "C" unsigned char cro_address_Battle_0a2664[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a4418[];
extern "C" unsigned char cro_address_Battle_0a78e4[];
extern "C" unsigned char cro_address_Battle_0aa66c[];
extern "C" unsigned char cro_address_Battle_0abee0[];
extern "C" unsigned char cro_address_Battle_0abee4[];
extern "C" unsigned char cro_address_Battle_0acb80[];
extern "C" unsigned char cro_address_Battle_0e10ec[];
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame124 { unsigned words[73]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };

struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn1_5 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn1_7 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };

// CRO file offsets 0x22bc-0x22dc. Return the actual live typed values.

// CRO file offsets 0x9cd7c-0x9cdb0. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_09cd7c_09cdac_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = (computed_value_0 | incoming_value_2);
    const unsigned computed_value_4 = (incoming_value_2 << 0x8u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff00u);
    const unsigned computed_value_6 = (computed_value_4 & 0xff00u);
    const unsigned computed_value_7 = (computed_value_5 | computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    const unsigned computed_value_9 = 0x1u;
    const unsigned computed_value_10 = 0x38u;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_8)));
    const BattleLiveReturn5_0 result = {computed_value_11, computed_value_9, computed_value_7, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x9db2c-0x9db4c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_09db2c_09db48_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 580));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_2;
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 576));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x9de04-0x9de34. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_09de04_09de30_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 400) = computed_value_0;
    window_field<unsigned>(&scratch, 404) = computed_value_1;
    window_field<unsigned>(&scratch, 408) = computed_value_2;
    window_field<unsigned>(&scratch, 412) = computed_value_3;
    window_field<unsigned>(&scratch, 416) = computed_value_4;
    window_field<unsigned>(&scratch, 420) = computed_value_5;
    window_field<unsigned>(&scratch, 424) = computed_value_6;
    window_field<unsigned>(&scratch, 428) = computed_value_7;
    const unsigned computed_value_8 = 0x2u;
    const unsigned computed_value_9 = incoming_value_0;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_10);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 684);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x9de2c-0x9de5c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_09de2c_09de58_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 436) = computed_value_0;
    window_field<unsigned>(&scratch, 440) = computed_value_1;
    window_field<unsigned>(&scratch, 444) = computed_value_2;
    window_field<unsigned>(&scratch, 448) = computed_value_3;
    window_field<unsigned>(&scratch, 452) = computed_value_4;
    window_field<unsigned>(&scratch, 456) = computed_value_5;
    window_field<unsigned>(&scratch, 460) = computed_value_6;
    window_field<unsigned>(&scratch, 464) = computed_value_7;
    const unsigned computed_value_8 = 0x3u;
    const unsigned computed_value_9 = incoming_value_0;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 468) = static_cast<unsigned>(computed_value_10);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 684);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x9de54-0x9de84. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_09de54_09de80_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 472) = computed_value_0;
    window_field<unsigned>(&scratch, 476) = computed_value_1;
    window_field<unsigned>(&scratch, 480) = computed_value_2;
    window_field<unsigned>(&scratch, 484) = computed_value_3;
    window_field<unsigned>(&scratch, 488) = computed_value_4;
    window_field<unsigned>(&scratch, 492) = computed_value_5;
    window_field<unsigned>(&scratch, 496) = computed_value_6;
    window_field<unsigned>(&scratch, 500) = computed_value_7;
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = incoming_value_0;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_10);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 684);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x9de7c-0x9deac. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_09de7c_09dea8_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 508) = computed_value_0;
    window_field<unsigned>(&scratch, 512) = computed_value_1;
    window_field<unsigned>(&scratch, 516) = computed_value_2;
    window_field<unsigned>(&scratch, 520) = computed_value_3;
    window_field<unsigned>(&scratch, 524) = computed_value_4;
    window_field<unsigned>(&scratch, 528) = computed_value_5;
    window_field<unsigned>(&scratch, 532) = computed_value_6;
    window_field<unsigned>(&scratch, 536) = computed_value_7;
    const unsigned computed_value_8 = 0x4u;
    const unsigned computed_value_9 = incoming_value_0;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 540) = static_cast<unsigned>(computed_value_10);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 684);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x9dea4-0x9ded4. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_09dea4_09ded0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 544) = computed_value_0;
    window_field<unsigned>(&scratch, 548) = computed_value_1;
    window_field<unsigned>(&scratch, 552) = computed_value_2;
    window_field<unsigned>(&scratch, 556) = computed_value_3;
    window_field<unsigned>(&scratch, 560) = computed_value_4;
    window_field<unsigned>(&scratch, 564) = computed_value_5;
    window_field<unsigned>(&scratch, 568) = computed_value_6;
    window_field<unsigned>(&scratch, 572) = computed_value_7;
    const unsigned computed_value_8 = 0x5u;
    const unsigned computed_value_9 = incoming_value_0;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 576) = static_cast<unsigned>(computed_value_10);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 684);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x9def8-0x9df28. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_09def8_09df24_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(&scratch, 616) = computed_value_1;
    window_field<unsigned>(&scratch, 620) = computed_value_2;
    window_field<unsigned>(&scratch, 624) = computed_value_3;
    window_field<unsigned>(&scratch, 628) = computed_value_4;
    window_field<unsigned>(&scratch, 632) = computed_value_5;
    window_field<unsigned>(&scratch, 636) = computed_value_6;
    window_field<unsigned>(&scratch, 640) = computed_value_7;
    window_field<unsigned>(&scratch, 644) = computed_value_8;
    const unsigned computed_value_9 = 0x7u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(&scratch, 400);
    const float computed_value_12 = window_field<float>(&scratch, 404);
    const float computed_value_13 = window_field<float>(&scratch, 408);
    const float computed_value_14 = window_field<float>(&scratch, 412);
    const float computed_value_15 = window_field<float>(&scratch, 416);
    const float computed_value_16 = window_field<float>(&scratch, 420);
    const float computed_value_17 = window_field<float>(&scratch, 424);
    const float computed_value_18 = window_field<float>(&scratch, 428);
    window_field<float>(&scratch, 4) = computed_value_11;
    window_field<float>(&scratch, 8) = computed_value_12;
    window_field<float>(&scratch, 12) = computed_value_13;
    window_field<float>(&scratch, 16) = computed_value_14;
    window_field<float>(&scratch, 20) = computed_value_15;
    window_field<float>(&scratch, 24) = computed_value_16;
    window_field<float>(&scratch, 28) = computed_value_17;
    window_field<float>(&scratch, 32) = computed_value_18;
    frame=scratch;
    return computed_value_9;
}

// CRO file offsets 0x9df38-0x9df68. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_09df38_09df64_2_fields_registers(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 20);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 24);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 28);
    const unsigned computed_value_9 = (computed_value_0 + 0x24u);
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = (incoming_value_2 + 0x48u);
    const unsigned computed_value_12 = (incoming_value_0 + 0x48u);
    const unsigned computed_value_13 = (incoming_value_3 - 0x1u);
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 20) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 24) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 28) = computed_value_8;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(computed_value_14);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 4);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 8);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 12);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 16);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 20);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 24);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 28);
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_15;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_16;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_17;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = computed_value_18;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_19;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 20) = computed_value_20;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 24) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 28) = computed_value_22;
    const BattleLiveReturn3_0 result = {computed_value_13, computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0x9eec0-0x9eee0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_09eec0_09eedc_2_fields_registers(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe0u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 236));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x9ffdc-0xa000c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_09ffdc_0a0008_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_1 = (computed_value_0 + 0x24u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 24);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 28);
    window_field<unsigned>(&scratch, 76) = computed_value_13;
    window_field<unsigned>(&scratch, 80) = computed_value_14;
    window_field<unsigned>(&scratch, 84) = computed_value_15;
    window_field<unsigned>(&scratch, 88) = computed_value_16;
    window_field<unsigned>(&scratch, 92) = computed_value_17;
    window_field<unsigned>(&scratch, 96) = computed_value_18;
    window_field<unsigned>(&scratch, 100) = computed_value_19;
    window_field<unsigned>(&scratch, 104) = computed_value_20;
    frame=scratch;
    return computed_value_11;
}

// CRO file offsets 0xa001c-0xa003c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a001c_0a0038_2_fields_scalar(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 284));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 16);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 20);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 24);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_10;
    window_field<unsigned>(&scratch, 152) = computed_value_11;
    window_field<unsigned>(&scratch, 156) = computed_value_12;
    window_field<unsigned>(&scratch, 160) = computed_value_13;
    window_field<unsigned>(&scratch, 164) = computed_value_14;
    window_field<unsigned>(&scratch, 168) = computed_value_15;
    window_field<unsigned>(&scratch, 172) = computed_value_16;
    window_field<unsigned>(&scratch, 176) = computed_value_17;
    frame=scratch;
    return computed_value_9;
}

// CRO file offsets 0xa0084-0xa00a4. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a0084_0a00a0_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280));
    const unsigned computed_value_2 = (computed_value_1 + 0x24u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28);
    window_field<unsigned>(&scratch, 292) = computed_value_3;
    window_field<unsigned>(&scratch, 296) = computed_value_4;
    window_field<unsigned>(&scratch, 300) = computed_value_5;
    window_field<unsigned>(&scratch, 304) = computed_value_6;
    window_field<unsigned>(&scratch, 308) = computed_value_7;
    window_field<unsigned>(&scratch, 312) = computed_value_8;
    window_field<unsigned>(&scratch, 316) = computed_value_9;
    window_field<unsigned>(&scratch, 320) = computed_value_10;
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0xa022c-0xa027c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_0a022c_0a0278_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = 0x98u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(incoming_value_0), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 284));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a06f4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 320));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 36));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 356));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 36));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 392));
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_1, computed_value_11, computed_value_8, computed_value_2, computed_value_5};
    return result;
}

// CRO file offsets 0xa0284-0xa02d4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0a0284_0a02d0_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 306));
    const unsigned computed_value_3 = 0x50019u;
    const unsigned computed_value_4 = (computed_value_3 - 0x13u);
    const unsigned computed_value_5 = (computed_value_2 == 0x0u) ? (computed_value_3) : (incoming_value_2);
    const unsigned computed_value_6 = (computed_value_2 != 0x0u) ? (computed_value_4) : (computed_value_5);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 306));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (computed_value_3) : (incoming_value_3);
    const unsigned computed_value_10 = (computed_value_8 != 0x0u) ? (computed_value_4) : (computed_value_9);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_3, computed_value_4, computed_value_8, computed_value_2};
    return result;
}

// CRO file offsets 0xa02b8-0xa02e8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a02b8_0a02e4_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame2bc &frame)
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
    const unsigned computed_value_6 = (computed_value_4 != 0x0u) ? (incoming_value_2) : (computed_value_5);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_6);
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0xa1ac8-0xa1af8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a1ac8_0a1af4_2_fields_scalar(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame10c &frame)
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
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0xa21cc-0xa221c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a21cc_0a2218_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_1 = 0x260u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = (incoming_value_0 + 0xa8u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28);
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    window_field<unsigned>(&scratch, 24) = computed_value_5;
    window_field<unsigned>(&scratch, 28) = computed_value_6;
    window_field<unsigned>(&scratch, 32) = computed_value_7;
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = computed_value_9;
    window_field<unsigned>(&scratch, 44) = computed_value_10;
    const unsigned computed_value_11 = (incoming_value_0 + 0xc8u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    window_field<unsigned>(&scratch, 52) = computed_value_13;
    window_field<unsigned>(&scratch, 56) = computed_value_14;
    window_field<unsigned>(&scratch, 60) = computed_value_15;
    const unsigned computed_value_16 = (incoming_value_0 + 0xd8u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_17;
    window_field<unsigned>(&scratch, 172) = computed_value_18;
    window_field<unsigned>(&scratch, 176) = computed_value_19;
    window_field<unsigned>(&scratch, 180) = computed_value_20;
    window_field<unsigned>(&scratch, 184) = computed_value_21;
    window_field<unsigned>(&scratch, 188) = computed_value_22;
    window_field<unsigned>(&scratch, 192) = computed_value_23;
    window_field<unsigned>(&scratch, 196) = computed_value_24;
    const unsigned computed_value_25 = (incoming_value_0 + 0xf8u);
    frame=scratch;
    return computed_value_25;
}

// CRO file offsets 0xa21dc-0xa222c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a21dc_0a2228_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xa8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(&scratch, 16) = computed_value_1;
    window_field<unsigned>(&scratch, 20) = computed_value_2;
    window_field<unsigned>(&scratch, 24) = computed_value_3;
    window_field<unsigned>(&scratch, 28) = computed_value_4;
    window_field<unsigned>(&scratch, 32) = computed_value_5;
    window_field<unsigned>(&scratch, 36) = computed_value_6;
    window_field<unsigned>(&scratch, 40) = computed_value_7;
    window_field<unsigned>(&scratch, 44) = computed_value_8;
    const unsigned computed_value_9 = (incoming_value_0 + 0xc8u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_10;
    window_field<unsigned>(&scratch, 52) = computed_value_11;
    window_field<unsigned>(&scratch, 56) = computed_value_12;
    window_field<unsigned>(&scratch, 60) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_0 + 0xd8u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 24);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_15;
    window_field<unsigned>(&scratch, 172) = computed_value_16;
    window_field<unsigned>(&scratch, 176) = computed_value_17;
    window_field<unsigned>(&scratch, 180) = computed_value_18;
    window_field<unsigned>(&scratch, 184) = computed_value_19;
    window_field<unsigned>(&scratch, 188) = computed_value_20;
    window_field<unsigned>(&scratch, 192) = computed_value_21;
    window_field<unsigned>(&scratch, 196) = computed_value_22;
    const unsigned computed_value_23 = (incoming_value_0 + 0xf8u);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_24;
    window_field<unsigned>(&scratch, 204) = computed_value_25;
    window_field<unsigned>(&scratch, 208) = computed_value_26;
    window_field<unsigned>(&scratch, 212) = computed_value_27;
    const unsigned computed_value_28 = (incoming_value_0 + 0x108u);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 4);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 8);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 12);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 16);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 20);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 24);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 28);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_29, computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36};
    return result;
}

// CRO file offsets 0xa21f8-0xa2218. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a21f8_0a2214_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_2 + 0xd8u);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_5;
    window_field<unsigned>(&scratch, 172) = computed_value_6;
    window_field<unsigned>(&scratch, 176) = computed_value_7;
    window_field<unsigned>(&scratch, 180) = computed_value_8;
    window_field<unsigned>(&scratch, 184) = computed_value_9;
    window_field<unsigned>(&scratch, 188) = computed_value_10;
    window_field<unsigned>(&scratch, 192) = computed_value_11;
    window_field<unsigned>(&scratch, 196) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_2 + 0xf8u);
    frame=scratch;
    return computed_value_13;
}

// CRO file offsets 0xa21e8-0xa2238. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a21e8_0a2234_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame)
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
    frame=scratch;
    return computed_value_28;
}

// CRO file offsets 0xa2204-0xa2254. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a2204_0a2250_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xd8u);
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
    const unsigned computed_value_9 = (incoming_value_0 + 0xf8u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_10;
    window_field<unsigned>(&scratch, 204) = computed_value_11;
    window_field<unsigned>(&scratch, 208) = computed_value_12;
    window_field<unsigned>(&scratch, 212) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_0 + 0x108u);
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
    const unsigned computed_value_23 = (incoming_value_0 + 0x128u);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_24;
    window_field<unsigned>(&scratch, 356) = computed_value_25;
    window_field<unsigned>(&scratch, 360) = computed_value_26;
    window_field<unsigned>(&scratch, 364) = computed_value_27;
    const unsigned computed_value_28 = (incoming_value_0 + 0x138u);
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
    const unsigned computed_value_37 = (incoming_value_0 + 0x158u);
    frame=scratch;
    return computed_value_37;
}

// CRO file offsets 0xa222c-0xa224c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a222c_0a2248_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame)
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
    const unsigned computed_value_0 = (incoming_value_9 + 0x128u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_1;
    window_field<unsigned>(&scratch, 356) = computed_value_2;
    window_field<unsigned>(&scratch, 360) = computed_value_3;
    window_field<unsigned>(&scratch, 364) = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_9 + 0x138u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12, computed_value_13};
    return result;
}

// CRO file offsets 0xa2224-0xa2254. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a2224_0a2250_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame284 &frame)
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
    frame=scratch;
    return computed_value_23;
}

// CRO file offsets 0xa221c-0xa2268. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a221c_0a2264_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_2 + 0x108u);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_2 + 0x128u);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_14;
    window_field<unsigned>(&scratch, 356) = computed_value_15;
    window_field<unsigned>(&scratch, 360) = computed_value_16;
    window_field<unsigned>(&scratch, 364) = computed_value_17;
    const unsigned computed_value_18 = (incoming_value_2 + 0x138u);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 4);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 8);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 12);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 16);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 20);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 24);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_19;
    window_field<unsigned>(&scratch, 476) = computed_value_20;
    window_field<unsigned>(&scratch, 480) = computed_value_21;
    window_field<unsigned>(&scratch, 484) = computed_value_22;
    window_field<unsigned>(&scratch, 488) = computed_value_23;
    window_field<unsigned>(&scratch, 492) = computed_value_24;
    window_field<unsigned>(&scratch, 496) = computed_value_25;
    window_field<unsigned>(&scratch, 500) = computed_value_26;
    const unsigned computed_value_27 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_28 = 0x0u;
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 12);
    const unsigned computed_value_33 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_29;
    window_field<unsigned>(&scratch, 508) = computed_value_30;
    window_field<unsigned>(&scratch, 512) = computed_value_31;
    window_field<unsigned>(&scratch, 516) = computed_value_32;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_28, computed_value_33};
    return result;
}

// CRO file offsets 0xa2350-0xa2364. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a2350_0a2360_2_fields_scalar(unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame284 &frame, float incoming_float_0)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_commandslotsetup_0a26bc(reinterpret_cast<SceneCommandSlot *>(incoming_value_3), reinterpret_cast<const SceneCommandSlotConfiguration *>(computed_value_0), reinterpret_cast<SceneCommandPanel *>(computed_value_1), static_cast<unsigned>(incoming_value_4), incoming_float_0, reinterpret_cast<ScenePanelContext *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_2 = (incoming_value_5 + 0x1u);
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0xa23c0-0xa2410. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a23c0_0a240c_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 368));
    const unsigned computed_value_3 = 0x3u;
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 40) = computed_value_4;
    window_field<unsigned>(&scratch, 44) = computed_value_5;
    window_field<unsigned>(&scratch, 48) = computed_value_6;
    window_field<unsigned>(&scratch, 52) = computed_value_7;
    window_field<unsigned>(&scratch, 56) = computed_value_8;
    window_field<unsigned>(&scratch, 60) = computed_value_9;
    window_field<unsigned>(&scratch, 64) = computed_value_10;
    window_field<unsigned>(&scratch, 68) = computed_value_11;
    const unsigned computed_value_12 = 0x1u;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 376));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_14), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_20 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_21 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_22 = window_field<unsigned>(&scratch, 212);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22};
    return result;
}

// CRO file offsets 0xa23d0-0xa2420. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a23d0_0a241c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368));
    const unsigned computed_value_1 = 0x3u;
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 40) = computed_value_2;
    window_field<unsigned>(&scratch, 44) = computed_value_3;
    window_field<unsigned>(&scratch, 48) = computed_value_4;
    window_field<unsigned>(&scratch, 52) = computed_value_5;
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_7;
    window_field<unsigned>(&scratch, 64) = computed_value_8;
    window_field<unsigned>(&scratch, 68) = computed_value_9;
    const unsigned computed_value_10 = 0x1u;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_12), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_20 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 76) = computed_value_13;
    window_field<unsigned>(&scratch, 80) = computed_value_14;
    window_field<unsigned>(&scratch, 84) = computed_value_15;
    window_field<unsigned>(&scratch, 88) = computed_value_16;
    window_field<unsigned>(&scratch, 92) = computed_value_17;
    window_field<unsigned>(&scratch, 96) = computed_value_18;
    window_field<unsigned>(&scratch, 100) = computed_value_19;
    window_field<unsigned>(&scratch, 104) = computed_value_20;
    const unsigned computed_value_21 = 0x4u;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_22, computed_value_21};
    return result;
}

// CRO file offsets 0xa23e4-0xa2414. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a23e4_0a2410_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(&scratch, 40) = computed_value_0;
    window_field<unsigned>(&scratch, 44) = computed_value_1;
    window_field<unsigned>(&scratch, 48) = computed_value_2;
    window_field<unsigned>(&scratch, 52) = computed_value_3;
    window_field<unsigned>(&scratch, 56) = computed_value_4;
    window_field<unsigned>(&scratch, 60) = computed_value_5;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 376));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_10), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 212);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0xa23ec-0xa243c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a23ec_0a2438_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame)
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
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 376));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 76) = computed_value_3;
    window_field<unsigned>(&scratch, 80) = computed_value_4;
    window_field<unsigned>(&scratch, 84) = computed_value_5;
    window_field<unsigned>(&scratch, 88) = computed_value_6;
    window_field<unsigned>(&scratch, 92) = computed_value_7;
    window_field<unsigned>(&scratch, 96) = computed_value_8;
    window_field<unsigned>(&scratch, 100) = computed_value_9;
    window_field<unsigned>(&scratch, 104) = computed_value_10;
    const unsigned computed_value_11 = 0x4u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 372));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_13), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_20 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_21 = window_field<unsigned>(&scratch, 212);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21};
    return result;
}

// CRO file offsets 0xa23f8-0xa2448. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a23f8_0a2444_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 376));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 76) = computed_value_1;
    window_field<unsigned>(&scratch, 80) = computed_value_2;
    window_field<unsigned>(&scratch, 84) = computed_value_3;
    window_field<unsigned>(&scratch, 88) = computed_value_4;
    window_field<unsigned>(&scratch, 92) = computed_value_5;
    window_field<unsigned>(&scratch, 96) = computed_value_6;
    window_field<unsigned>(&scratch, 100) = computed_value_7;
    window_field<unsigned>(&scratch, 104) = computed_value_8;
    const unsigned computed_value_9 = 0x4u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_11), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 112) = computed_value_12;
    window_field<unsigned>(&scratch, 116) = computed_value_13;
    window_field<unsigned>(&scratch, 120) = computed_value_14;
    window_field<unsigned>(&scratch, 124) = computed_value_15;
    window_field<unsigned>(&scratch, 128) = computed_value_16;
    window_field<unsigned>(&scratch, 132) = computed_value_17;
    window_field<unsigned>(&scratch, 136) = computed_value_18;
    window_field<unsigned>(&scratch, 140) = computed_value_19;
    const unsigned computed_value_20 = 0x2u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_21, computed_value_20};
    return result;
}

// CRO file offsets 0xa2420-0xa2470. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a2420_0a246c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 112) = computed_value_1;
    window_field<unsigned>(&scratch, 116) = computed_value_2;
    window_field<unsigned>(&scratch, 120) = computed_value_3;
    window_field<unsigned>(&scratch, 124) = computed_value_4;
    window_field<unsigned>(&scratch, 128) = computed_value_5;
    window_field<unsigned>(&scratch, 132) = computed_value_6;
    window_field<unsigned>(&scratch, 136) = computed_value_7;
    window_field<unsigned>(&scratch, 140) = computed_value_8;
    const unsigned computed_value_9 = 0x2u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 380));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_11), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 148) = computed_value_12;
    window_field<unsigned>(&scratch, 152) = computed_value_13;
    window_field<unsigned>(&scratch, 156) = computed_value_14;
    window_field<unsigned>(&scratch, 160) = computed_value_15;
    window_field<unsigned>(&scratch, 164) = computed_value_16;
    window_field<unsigned>(&scratch, 168) = computed_value_17;
    window_field<unsigned>(&scratch, 172) = computed_value_18;
    window_field<unsigned>(&scratch, 176) = computed_value_19;
    const unsigned computed_value_20 = 0x0u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_21, computed_value_20};
    return result;
}

// CRO file offsets 0xa2430-0xa2460. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_field_return_at_0a2430_0a245c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 112) = computed_value_0;
    window_field<unsigned>(&scratch, 116) = computed_value_1;
    window_field<unsigned>(&scratch, 120) = computed_value_2;
    window_field<unsigned>(&scratch, 124) = computed_value_3;
    window_field<unsigned>(&scratch, 128) = computed_value_4;
    window_field<unsigned>(&scratch, 132) = computed_value_5;
    window_field<unsigned>(&scratch, 136) = computed_value_6;
    window_field<unsigned>(&scratch, 140) = computed_value_7;
    const unsigned computed_value_8 = 0x2u;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_10), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 212);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0xa3460-0xa3490. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a3460_0a348c_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame124 &frame)
{
    VfpWindowFrame124 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 45) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 46) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = incoming_value_5;
    window_field<unsigned>(&scratch, 4) = incoming_value_6;
    cro_target_Battle_statpagebaseinit_06620c(reinterpret_cast<BattleStatPageResource *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), static_cast<int>(incoming_value_7), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_5 = 0x0u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0xa3470-0xa3490. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a3470_0a348c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame124 &frame)
{
    VfpWindowFrame124 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 46) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = incoming_value_4;
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    cro_target_Battle_statpagebaseinit_06620c(reinterpret_cast<BattleStatPageResource *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<int>(incoming_value_6), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_4 = 0x0u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0xa35d8-0xa35f8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a35d8_0a35f4_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_10, unsigned incoming_value_5, VfpWindowFrame124 &frame)
{
    VfpWindowFrame124 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<volatile unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_9;
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = 0x7u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 20));
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0xa3d4c-0xa3d7c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0a3d4c_0a3d78_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_1 = 0x83u;
    const unsigned computed_value_2 = 0x81u;
    const unsigned computed_value_3 = 0x84u;
    const unsigned computed_value_4 = 0x82u;
    const unsigned computed_value_5 = 0x80u;
    const unsigned computed_value_6 = 0x7fu;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = computed_value_4;
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    const BattleLiveReturn3_0 result = {computed_value_9, computed_value_7, computed_value_8};
    return result;
}

// CRO file offsets 0xa4370-0xa4390. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_0a4370_0a438c_2_fields_aggregate(VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a4418);
    const unsigned computed_value_1 = 0x6u;
    const unsigned computed_value_2 = (computed_value_0 + 0x3c0u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 976));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 980));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_4, computed_value_8, computed_value_5, computed_value_6, computed_value_1, computed_value_7};
    return result;
}

// CRO file offsets 0xa4380-0xa439c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a4380_0a4398_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 976));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 980));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    frame=scratch;
    return computed_value_6;
}

// CRO file offsets 0xa5e50-0xa5ea0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a5e50_0a5e9c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (incoming_value_1 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_13 = (incoming_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_12;
    const unsigned computed_value_14 = (incoming_value_1 + 0x28u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_19;
    const unsigned computed_value_20 = (incoming_value_1 + 0x50u);
    const unsigned computed_value_21 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 0) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 4) = incoming_value_3;
    const unsigned computed_value_22 = incoming_value_4;
    const BattleLiveReturn2_0 result = {computed_value_22, computed_value_21};
    return result;
}

// CRO file offsets 0xa5e7c-0xa5e9c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a5e7c_0a5e98_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_12, unsigned incoming_value_5, unsigned incoming_value_13, unsigned incoming_value_11, unsigned incoming_value_10, unsigned incoming_value_9)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0x28u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 16);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 0) = static_cast<unsigned>(incoming_value_11);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_9 + 0x50u);
    const unsigned computed_value_7 = incoming_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = incoming_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_value_12;
    return computed_value_7;
}

// CRO file offsets 0xa6adc-0xa6afc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a6adc_0a6af8_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame3ac &frame)
{
    VfpWindowFrame3ac scratch=frame;
    window_field<unsigned>(&scratch, 732) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0xa6ae8-0xa6b08. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a6ae8_0a6b04_3_volatile_scalar(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame3ac &frame)
{
    VfpWindowFrame3ac scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const BattleCopyDetailButtons *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+744)), reinterpret_cast<const BattleCopyDetailLayout *>(incoming_value_3), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = (incoming_value_4 + 0x1u);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0xa6eec-0xa6f1c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0a6eec_0a6f18_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x5u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 132));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_5 = 0x54u;
    const unsigned computed_value_6 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_2));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0xa6eec-0xa6f1c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0a6eec_0a6f18_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x5u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    const unsigned computed_value_2 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 132));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_5 = 0x54u;
    const unsigned computed_value_6 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_2));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0xa7564-0xa7584. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a7564_0a7580_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame10c &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_7;
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    window_field<unsigned>(&scratch, 224) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 128));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0xa7838-0xa7858. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a7838_0a7854_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame10c &frame)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a78e4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<unsigned>(&scratch, 108) = computed_value_1;
    window_field<unsigned>(&scratch, 112) = computed_value_2;
    window_field<unsigned>(&scratch, 116) = computed_value_3;
    const unsigned computed_value_4 = 0x13u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0xa9794-0xa97b4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0a9794_0a97b0_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x8u);
    const unsigned computed_value_1 = (incoming_value_1 | incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 & 0xff00u);
    const unsigned computed_value_3 = (computed_value_1 & ~0xff00u);
    const unsigned computed_value_4 = (computed_value_3 | computed_value_2);
    const unsigned computed_value_5 = (incoming_value_0 << 0x10u);
    const unsigned computed_value_6 = (computed_value_5 & 0xff0000u);
    const unsigned computed_value_7 = (computed_value_4 & ~0xff0000u);
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0xa9a6c-0xa9a8c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a9a6c_0a9a88_2_fields_scalar(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 112) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 114) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_2 = incoming_value_6;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    return computed_value_3;
}

// CRO file offsets 0xa9b28-0xa9b38. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0a9b28_0a9b34_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 800) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_four_001898(static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4)));
    return computed_value_0;
}

// CRO file offsets 0xaa508-0xaa534. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0aa508_0aa530_2_fields_registers(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10));
    if (computed_value_0 == computed_value_1) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 2));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0aa66c);
    const unsigned computed_value_5 = (computed_value_2 & 0xffu);
    const unsigned computed_value_6 = (computed_value_3 & 0xffu);
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0xab470-0xab49c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0ab470_0ab498_3_volatile_scalar(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 << 0x2u);
    const unsigned computed_value_2 = (computed_value_0 + incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 + 0x18u);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_5 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_6 = (incoming_value_3 + 0x18u);
    const unsigned computed_value_7 = (computed_value_4 + (computed_value_5 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_5), 0) = static_cast<unsigned char>(computed_value_5);
    return computed_value_6;
}

// CRO file offsets 0xabe98-0xabea8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0abe98_0abea4_2_fields_registers(unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0abee0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0abee4);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0xacb40-0xacb4c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0acb40_0acb48_2_fields_registers(unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0acb80);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), (incoming_value_0 << 1)));
    const unsigned computed_value_2 = (computed_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1));
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0xb0c9c-0xb0ccc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0b0c9c_0b0cc8_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xf0u);
    const unsigned computed_value_1 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 120) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 124) = incoming_value_1;
    const unsigned computed_value_2 = 0x144u;
    window_field<volatile unsigned>(&scratch, 88) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 92) = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 96) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 100) = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0xb0d8c-0xb0dbc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0b0d8c_0b0db8_2_fields_registers(VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x6eu;
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x6du;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x62u;
    const unsigned computed_value_4 = 0x63u;
    const unsigned computed_value_5 = 0x6fu;
    const unsigned computed_value_6 = 0x9u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0xb1180-0xb11a0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0b1180_0b119c_2_fields_registers(unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0xb11d0-0xb1220. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0b11d0_0b121c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1328) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const unsigned computed_value_9 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9), computed_value_6);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 164));
    const unsigned computed_value_14 = 0x0u;
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11), computed_value_14);
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_getsceneorientation_000470(static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_18 = computed_value_16;
    const BattleLiveReturn2_0 result = {computed_value_18, computed_value_17};
    return result;
}

// CRO file offsets 0xb1404-0xb1424. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0b1404_0b1420_2_fields_scalar(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0xf4u;
    const unsigned computed_value_1 = 0xf5u;
    const unsigned computed_value_2 = 0xcdu;
    const unsigned computed_value_3 = 0xceu;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0xb254c-0xb257c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0b254c_0b2578_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_1 - 0x2e4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 988) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 989) = static_cast<unsigned char>(incoming_value_4);
    return computed_value_0;
}

// CRO file offsets 0xb3590-0xb35a8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0b3590_0b35a4_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = incoming_value_3;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = (incoming_value_3 != 0u) ? (incoming_value_4) : (computed_value_1);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_0, computed_value_2};
    return result;
}

// CRO file offsets 0xb35e4-0xb35f8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0b35e4_0b35f4_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    cro_target_Battle_initializeparticipant_0604e4(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0), reinterpret_cast<BattleParticipantSetupArguments *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_2 = ((incoming_value_1 << 3) - incoming_value_1);
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0xb3b04-0xb3b14. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0b3b04_0b3b10_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_0 != 0u) ? (incoming_value_2) : (computed_value_1);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0xbfdc4-0xbfdd0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0bfdc4_0bfdcc_2_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_1 = 0x51eb851fu;
    const unsigned computed_value_2 = (computed_value_0 << 0x1u);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0xc2358-0xc23a8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0c2358_0c23a4_2_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 11) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned char>(incoming_value_4);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1));
    const unsigned computed_value_4 = incoming_value_5;
    const unsigned computed_value_5 = 0xeu;
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4)));
    const unsigned computed_value_8 = computed_value_7;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 4) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 5) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 6) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 8));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 7) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned char>(computed_value_12);
    return computed_value_8;
}

// CRO file offsets 0xc622c-0xc6258. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_0c622c_0c6254_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_1 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (incoming_value_1 << 0x16u);
    const unsigned computed_value_4 = (incoming_value_1 << 0x11u);
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    const unsigned computed_value_7 = (computed_value_3 >> 0x1bu);
    const unsigned computed_value_8 = (computed_value_4 >> 0x1bu);
    const unsigned computed_value_9 = (incoming_value_1 & 0x1fu);
    const BattleLiveReturn6_0 result = {computed_value_9, computed_value_0, computed_value_5, computed_value_6, computed_value_8, computed_value_7};
    return result;
}

// CRO file offsets 0xc6668-0xc6680. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0c6668_0c667c_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 14));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0xd3db0-0xd3dcc. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0d3db0_0d3dc8_2_fields_scalar(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_valuefraction_08f910(reinterpret_cast<Participant *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569));
    const unsigned computed_value_3 = (incoming_value_2 <= computed_value_1) ? (0x4u) : (incoming_value_2);
    const unsigned computed_value_4 = (incoming_value_2 > computed_value_1) ? (computed_value_2) : (computed_value_3);
    return computed_value_4;
}

// CRO file offsets 0xdc924-0xdc974. Return the actual live typed values.
extern "C" BattleLiveReturn1_7 battle_field_return_at_0dc924_0dc970_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, float, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_3, float incoming_float_5, float incoming_float_2, float incoming_float_0, float incoming_float_6)
{
    const unsigned computed_value_0 = 0x3u;
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_3 = 0x10u;
    const float computed_value_4 = incoming_float_3 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_4;
    const float computed_value_6 = incoming_float_3 * computed_value_1;
    const float computed_value_7 = incoming_float_5 * computed_value_1;
    const float computed_value_8 = computed_value_4 + incoming_float_5 * incoming_float_1;
    const float computed_value_9 = computed_value_5 - incoming_float_3 * incoming_float_1;
    const float computed_value_10 = computed_value_6 - incoming_float_5 * incoming_float_6;
    const float computed_value_11 = computed_value_7 + incoming_float_3 * incoming_float_6;
    const float computed_value_12 = incoming_float_2 * incoming_float_6;
    const float computed_value_13 = incoming_float_3 * incoming_float_2;
    const float computed_value_14 = incoming_float_5 * incoming_float_2;
    const float computed_value_15 = -incoming_float_0;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_3), static_cast<int>(computed_value_0)));
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 12) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 16) = computed_value_12;
    const BattleLiveReturn1_7 result = {computed_value_16, computed_value_13, computed_value_14, computed_value_15, computed_value_8, computed_value_9, computed_value_10, computed_value_11};
    return result;
}

// CRO file offsets 0xdc924-0xdc974. Return the actual live typed values.
extern "C" BattleLiveReturn1_7 battle_field_return_at_0dc924_0dc970_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, float, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_0, float incoming_float_2, float incoming_float_5, float incoming_float_3, float incoming_float_7)
{
    const unsigned computed_value_0 = 0x3u;
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_3 = 0x10u;
    const float computed_value_4 = incoming_float_3 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_4;
    const float computed_value_6 = incoming_float_3 * computed_value_1;
    const float computed_value_7 = incoming_float_5 * computed_value_1;
    const float computed_value_8 = computed_value_4 + incoming_float_5 * incoming_float_1;
    const float computed_value_9 = computed_value_5 - incoming_float_3 * incoming_float_1;
    const float computed_value_10 = computed_value_6 - incoming_float_5 * incoming_float_6;
    const float computed_value_11 = computed_value_7 + incoming_float_3 * incoming_float_6;
    const float computed_value_12 = incoming_float_2 * incoming_float_6;
    const float computed_value_13 = incoming_float_3 * incoming_float_2;
    const float computed_value_14 = incoming_float_5 * incoming_float_2;
    const float computed_value_15 = -incoming_float_0;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_3), static_cast<int>(computed_value_0)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 0) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 12) = incoming_float_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 16) = computed_value_12;
    const BattleLiveReturn1_7 result = {computed_value_16, computed_value_13, computed_value_14, computed_value_15, computed_value_8, computed_value_9, computed_value_10, computed_value_11};
    return result;
}

// CRO file offsets 0xdc92c-0xdc97c. Return the actual live typed values.
extern "C" BattleLiveReturn1_5 battle_field_return_at_0dc92c_0dc978_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, float, float incoming_float_1, float incoming_float_3, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_7, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const unsigned computed_value_1 = 0x10u;
    const float computed_value_2 = incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 * incoming_float_3;
    const float computed_value_4 = incoming_float_2 * incoming_float_5;
    const float computed_value_5 = incoming_float_4 * incoming_float_5;
    const float computed_value_6 = computed_value_2 + incoming_float_4 * incoming_float_1;
    const float computed_value_7 = computed_value_3 - incoming_float_2 * incoming_float_1;
    const float computed_value_8 = computed_value_4 - incoming_float_4 * incoming_float_6;
    const float computed_value_9 = computed_value_5 + incoming_float_2 * incoming_float_6;
    const float computed_value_10 = incoming_float_0 * incoming_float_6;
    const float computed_value_11 = incoming_float_2 * incoming_float_0;
    const float computed_value_12 = incoming_float_4 * incoming_float_0;
    const float computed_value_13 = -incoming_float_7;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_1), static_cast<int>(incoming_value_2)));
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 12) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_10;
    const unsigned computed_value_15 = (computed_value_14 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_7;
    const BattleLiveReturn1_5 result = {computed_value_14, computed_value_11, computed_value_12, computed_value_13, computed_value_8, computed_value_9};
    return result;
}

// CRO file offsets 0xde334-0xde344. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0de334_0de340_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    const unsigned computed_value_1 = ((computed_value_0 & 0xfu) != 0u) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_2 = 0x1u;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0xdf8f8-0xdf914. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0df8f8_0df910_2_fields_registers(unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_2 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_3 = (computed_value_0 == incoming_value_1) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_4 = (computed_value_1 == incoming_value_1) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    const unsigned computed_value_5 = (incoming_value_4 - 0x1u);
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_5, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0xe1088-0xe10a8. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_0e1088_0e10a4_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0e10ec);
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 992));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1000));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1008));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1016));
    const BattleLiveReturn5_0 result = {computed_value_1, computed_value_3, computed_value_4, computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0xe2610-0xe2630. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0e2610_0e262c_3_volatile_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 800) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x334u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 804) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 808) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + 0x1400u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 812) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x374u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 816) = static_cast<unsigned>(incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_2};
    return result;
}
