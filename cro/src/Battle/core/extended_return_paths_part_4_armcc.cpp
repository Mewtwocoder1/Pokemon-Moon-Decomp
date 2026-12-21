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
struct BattlePanelButtonInfo;
struct SceneActorDisplay;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_actoralternatemove_0a9290(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimaryinit_0a9410(SceneActorDisplay *, const SceneActorPrimaryButtons *, const SceneActorPrimaryLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailactordetail_0663c8(void *, int);
extern "C" void cro_target_Battle_copydetailactordisabled_066f60(void *, int);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailactorpp_066f70(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailactorstatus_06630c(void *, unsigned);
extern "C" void cro_target_Battle_statpageattach_0014b0(void *, void *);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" unsigned char cro_address_Battle_0992ec[];
extern "C" unsigned char cro_address_Battle_099830[];
extern "C" unsigned char cro_address_Battle_09f408[];
extern "C" unsigned char cro_address_Battle_0a2668[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn10_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn8_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; };
struct BattleLiveReturn12_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; unsigned word_10; unsigned word_11; float component_0; };

// CRO file offsets 0x228c-0x2298. Return the actual live typed values.

// CRO file offsets 0x91ff8-0x92000. Return the actual live typed values.
extern "C" BattleLiveReturn10_0 battle_extended_return_at_091ff8_091ffc_3_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x304u);
    const BattleLiveReturn10_0 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, computed_value_1, incoming_value_7, computed_value_0, incoming_value_8};
    return result;
}

// CRO file offsets 0x944ac-0x944bc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_0944ac_0944b8_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned char>(&scratch, 80) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 104));
    frame=scratch;
    const BattleLiveReturn4_0 result = {incoming_value_2, computed_value_0, incoming_value_1, incoming_value_3};
    return result;
}

// CRO file offsets 0x97430-0x9744c. Return the actual live typed values.
extern "C" BattleLiveReturn12_1 battle_extended_return_at_097430_097448_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 72));
    const unsigned computed_value_2 = (incoming_value_4 + 0x48u);
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = (computed_value_3 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_6 = (computed_value_2 + 0x10u);
    const BattleLiveReturn12_1 result = {computed_value_0, computed_value_3, computed_value_6, incoming_value_5, computed_value_5, computed_value_2, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_10, computed_value_4, incoming_float_0};
    return result;
}

// CRO file offsets 0x98970-0x989b0. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_098970_0989ac_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_9)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_3;
    const unsigned computed_value_1 = (incoming_value_2 + 0x48u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 57) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 60) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 64) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_2;
    const unsigned computed_value_3 = (incoming_value_2 + 0x68u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 80) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 84) = static_cast<unsigned>(incoming_value_0);
    const BattleLiveReturn9_0 result = {computed_value_3, incoming_value_6, incoming_value_2, incoming_value_0, incoming_value_7, incoming_value_8, incoming_value_3, incoming_value_5, incoming_value_9};
    return result;
}

// CRO file offsets 0x99214-0x99230. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_099214_09922c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_1, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4, computed_value_2, incoming_value_5, computed_value_1};
    return result;
}

// CRO file offsets 0x9967c-0x996a8. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_09967c_0996a4_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_099830);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_2 = (computed_value_0 + 0x8u);
    const unsigned computed_value_3 = 0x20u;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_8 = 0xffu;
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
    const BattleLiveReturn9_0 result = {computed_value_7, incoming_value_1, computed_value_4, computed_value_5, incoming_value_2, computed_value_6, computed_value_8, computed_value_9, computed_value_0};
    return result;
}

// CRO file offsets 0x9bffc-0x9c010. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_09bffc_09c00c_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x12u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(computed_value_2);
    const BattleLiveReturn3_0 result = {incoming_value_1, incoming_value_0, incoming_value_2};
    return result;
}

// CRO file offsets 0x9f09c-0x9f0c8. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_09f09c_09f0c4_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<BattlePanelButtonInfo *>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_1 = (incoming_value_0 + 0x80u);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_statpageattach_0014b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_skilldialogmanager_0010c8(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_09f408);
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x0u;
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_7, incoming_value_0, computed_value_6, computed_value_5, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7};
    return result;
}

// CRO file offsets 0x9f2cc-0x9f2e0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_09f2cc_09f2dc_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x7u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 184) = static_cast<unsigned>(computed_value_2);
    const BattleLiveReturn3_0 result = {incoming_value_1, incoming_value_2, incoming_value_0};
    return result;
}

// CRO file offsets 0x9fd14-0x9fd90. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_09fd14_09fd8c_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 336));
    const unsigned computed_value_2 = (incoming_value_3 + 0xa8u);
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const BattleCopyDetailButtons *>(computed_value_3), reinterpret_cast<const BattleCopyDetailLayout *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_2));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 336));
    const unsigned computed_value_6 = (incoming_value_4 + 0x58u);
    const unsigned computed_value_7 = incoming_value_4;
    cro_target_Battle_actorprimaryinit_0a9410(reinterpret_cast<SceneActorDisplay *>(computed_value_4), reinterpret_cast<const SceneActorPrimaryButtons *>(computed_value_7), reinterpret_cast<const SceneActorPrimaryLayout *>(computed_value_6), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_actoralternatemove_0a9290(reinterpret_cast<SceneActorDisplay *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 5));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactorpp_066f70(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_5), 20));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactordisabled_066f60(reinterpret_cast<void *>(computed_value_14), static_cast<int>(computed_value_13));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 2));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactorstatus_06630c(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_5), 3));
    cro_target_Battle_copydetailactordetail_0663c8(reinterpret_cast<void *>(computed_value_17), static_cast<int>(computed_value_18));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 8));
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_19, incoming_value_6, incoming_value_1, incoming_value_5, incoming_value_7, incoming_value_8};
    return result;
}

// CRO file offsets 0xa2250-0xa2268. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_0a2250_0a2264_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_2;
    window_field<unsigned>(&scratch, 508) = computed_value_3;
    window_field<unsigned>(&scratch, 512) = computed_value_4;
    window_field<unsigned>(&scratch, 516) = computed_value_5;
    frame=scratch;
    const BattleLiveReturn6_0 result = {incoming_value_0, computed_value_1, computed_value_6, incoming_value_1, incoming_value_2, incoming_value_3};
    return result;
}

// CRO file offsets 0xa22b4-0xa22f4. Return the actual live typed values.
extern "C" BattleLiveReturn8_1 battle_extended_return_at_0a22b4_0a22f0_3_volatile_aggregate(unsigned incoming_value_5, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, float incoming_float_0)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 45) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 160) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 168) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 220) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_4 + 0xacu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 216) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x5u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 4) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_5 >> 0x10u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 184) = static_cast<unsigned>(computed_value_2);
    const BattleLiveReturn8_1 result = {computed_value_2, incoming_value_4, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_0, incoming_value_9, incoming_value_3, incoming_float_0};
    return result;
}

// CRO file offsets 0xa2f6c-0xa2f78. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_0a2f6c_0a2f74_2_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 364));
    const BattleLiveReturn3_0 result = {incoming_value_0, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0xa7574-0xa7598. Return the actual live typed values.
extern "C" BattleLiveReturn8_1 battle_extended_return_at_0a7574_0a7594_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame10c &frame)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<volatile unsigned>(&scratch, 224) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 128));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 144);
    const unsigned computed_value_4 = incoming_value_4;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_6 = computed_value_5;
    frame=scratch;
    const BattleLiveReturn8_1 result = {incoming_value_2, incoming_value_5, computed_value_6, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0xa7b28-0xa7b68. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0a7b28_0a7b64_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_5 = (incoming_value_2 + (incoming_value_1 << 3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 80));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_6)));
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 82));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 84));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 83));
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_11, incoming_value_1, computed_value_10, incoming_value_0, incoming_value_2, computed_value_0, computed_value_9, incoming_value_3};
    return result;
}

// CRO file offsets 0xacc7c-0xacc90. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0acc7c_0acc8c_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = (computed_value_1 != incoming_value_2) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 2))) : (incoming_value_3);
    const BattleLiveReturn8_0 result = {incoming_value_0, incoming_value_4, incoming_value_2, incoming_value_1, incoming_value_5, computed_value_2, incoming_value_6, incoming_value_7};
    return result;
}

// CRO file offsets 0xb015c-0xb0190. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_0b015c_0b018c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = (incoming_value_3 + incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1396) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1428));
    const unsigned computed_value_7 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<bool>(computed_value_7), static_cast<bool>(incoming_value_4));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1u);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_8, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_2};
    return result;
}

// CRO file offsets 0xb015c-0xb0190. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_0b015c_0b018c_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = (incoming_value_3 + incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 1396) = static_cast<unsigned char>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1428));
    const unsigned computed_value_7 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<bool>(computed_value_7), static_cast<bool>(incoming_value_4));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1u);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_8, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_2};
    return result;
}
