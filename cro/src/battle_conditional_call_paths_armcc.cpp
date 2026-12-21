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

struct CommandState;
struct Participant;
struct PromptVectorInput;
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" unsigned cro_target_Battle_groupactive_0894d0(void *, unsigned);
extern "C" unsigned cro_target_Battle_hasmodelaction_001920(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_pollhandler_091b94(CommandState *);
extern "C" unsigned cro_target_Battle_positionlookup_0003c0(unsigned);
extern "C" unsigned cro_target_Battle_scrolldirectionrepeat_0010e0(PromptVectorInput *, unsigned);
extern "C" unsigned cro_target_Battle_selectionrandom_000600(void *, unsigned);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_specialparticipant_08bbec(Participant *);
extern "C" unsigned cro_target_Battle_timezone_000620(unsigned);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_model_000998(void *);
extern "C" void * cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void cro_target_Battle_bind_0011a8(void *, void *);
extern "C" void cro_target_Battle_bind_0011b0(void *, void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_pathresume_002424();
extern "C" void cro_target_Battle_pathresume_0024dc();
extern "C" void cro_target_Battle_pathresume_004c60();
extern "C" void cro_target_Battle_pathresume_004de8();
extern "C" void cro_target_Battle_pathresume_008ae8();
extern "C" void cro_target_Battle_pathresume_008af8();
extern "C" void cro_target_Battle_pathresume_00b9e4();
extern "C" void cro_target_Battle_pathresume_00b9fc();
extern "C" void cro_target_Battle_pathresume_019378();
extern "C" void cro_target_Battle_pathresume_019450();
extern "C" void cro_target_Battle_pathresume_022728();
extern "C" void cro_target_Battle_pathresume_0227d4();
extern "C" void cro_target_Battle_pathresume_0240b8();
extern "C" void cro_target_Battle_pathresume_0240d8();
extern "C" void cro_target_Battle_pathresume_025e68();
extern "C" void cro_target_Battle_pathresume_025e98();
extern "C" void cro_target_Battle_pathresume_027e48();
extern "C" void cro_target_Battle_pathresume_027ea4();
extern "C" void cro_target_Battle_pathresume_02ad38();
extern "C" void cro_target_Battle_pathresume_02ad50();
extern "C" void cro_target_Battle_pathresume_031e44();
extern "C" void cro_target_Battle_pathresume_031e6c();
extern "C" void cro_target_Battle_pathresume_036054();
extern "C" void cro_target_Battle_pathresume_0360d0();
extern "C" void cro_target_Battle_pathresume_037a9c();
extern "C" void cro_target_Battle_pathresume_037b2c();
extern "C" void cro_target_Battle_pathresume_04c34c();
extern "C" void cro_target_Battle_pathresume_04c380();
extern "C" void cro_target_Battle_pathresume_04f9a0();
extern "C" void cro_target_Battle_pathresume_04f9b4();
extern "C" void cro_target_Battle_pathresume_05768c();
extern "C" void cro_target_Battle_pathresume_0576d8();
extern "C" void cro_target_Battle_pathresume_0579d4();
extern "C" void cro_target_Battle_pathresume_057ab8();
extern "C" void cro_target_Battle_pathresume_059168();
extern "C" void cro_target_Battle_pathresume_059220();
extern "C" void cro_target_Battle_pathresume_05d830();
extern "C" void cro_target_Battle_pathresume_05d848();
extern "C" void cro_target_Battle_pathresume_06a874();
extern "C" void cro_target_Battle_pathresume_06a898();
extern "C" void cro_target_Battle_pathresume_07b090();
extern "C" void cro_target_Battle_pathresume_07b1a4();
extern "C" void cro_target_Battle_pathresume_07e8d0();
extern "C" void cro_target_Battle_pathresume_07e9f4();
extern "C" void cro_target_Battle_pathresume_0841b0();
extern "C" void cro_target_Battle_pathresume_0841ec();
extern "C" void cro_target_Battle_pathresume_08ccfc();
extern "C" void cro_target_Battle_pathresume_08cd14();
extern "C" void cro_target_Battle_pathresume_08fb88();
extern "C" void cro_target_Battle_pathresume_08fbfc();
extern "C" void cro_target_Battle_pathresume_0931b4();
extern "C" void cro_target_Battle_pathresume_093208();
extern "C" void cro_target_Battle_pathresume_0a1ca0();
extern "C" void cro_target_Battle_pathresume_0a1cf8();
extern "C" void cro_target_Battle_pathresume_0aa9a4();
extern "C" void cro_target_Battle_pathresume_0aa9fc();
extern "C" void cro_target_Battle_pathresume_0e1a7c();
extern "C" void cro_target_Battle_pathresume_0e1a90();
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_setsortargument_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_show_0ac4f8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagebindlabel_001580(void *, void *, unsigned);
extern "C" void cro_target_Battle_statpagebindtext_001c08(void *, unsigned, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_06ae1c[];
extern "C" unsigned char cro_address_Battle_08fc6c[];
extern "C" unsigned char cro_address_Battle_0a1ccc[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame134 { unsigned words[77]; };

// CRO file offsets 0x2404-0x2424. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_002404_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_pollhandler_091b94(reinterpret_cast<CommandState *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (computed_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2721));
    if ((computed_value_3 & 0x2u) == 0u) return cro_target_Battle_pathresume_0024dc();
    return cro_target_Battle_pathresume_002424();
}

// CRO file offsets 0x4c34-0x4c60. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_004c34_0_fields(VfpWindowFrame4c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2804));
    const unsigned computed_value_7 = (computed_value_4 < computed_value_3) ? ((incoming_value_0 + 0x54u)) : (computed_value_4);
    if (computed_value_4 < computed_value_3) window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
    if (computed_value_4 >= computed_value_3) return cro_target_Battle_pathresume_004de8();
    return cro_target_Battle_pathresume_004c60();
}

// CRO file offsets 0x8ad0-0x8ae8. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_008ad0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2804));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_2 = (computed_value_0 < 0x6u) ? ((computed_value_0 + incoming_value_0)) : (computed_value_0);
    if (computed_value_0 < 0x6u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 3050) = static_cast<unsigned char>(computed_value_1);
    if (computed_value_0 >= 0x6u) return cro_target_Battle_pathresume_008af8();
    return cro_target_Battle_pathresume_008ae8();
}

// CRO file offsets 0xb9c8-0xb9e4. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_00b9c8_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_groupactive_0894d0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706))) : (computed_value_2);
    if (((computed_value_2 == 0x0u) || (computed_value_3 == incoming_value_1))) return cro_target_Battle_pathresume_00b9fc();
    return cro_target_Battle_pathresume_00b9e4();
}

// CRO file offsets 0x19348-0x19378. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_019348_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2686));
    if (((((computed_value_5 != computed_value_3) || (incoming_value_2 != 0x0u))) || (incoming_value_3 != 0x0u))) return cro_target_Battle_pathresume_019450();
    return cro_target_Battle_pathresume_019378();
}

// CRO file offsets 0x22728-0x227d4. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_022728_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_4 = (computed_value_2 + 0x31cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_8 = (computed_value_5 + computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_11 = (computed_value_9 + computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5));
    const unsigned computed_value_14 = (computed_value_12 + computed_value_13);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 6));
    const unsigned computed_value_17 = (computed_value_15 + computed_value_16);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 7));
    const unsigned computed_value_20 = (computed_value_18 + computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7) = static_cast<unsigned char>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_23 = (computed_value_21 + computed_value_22);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 9));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9));
    const unsigned computed_value_26 = (computed_value_24 + computed_value_25);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9) = static_cast<unsigned char>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10));
    const unsigned computed_value_28 = (computed_value_27 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 10))) : (computed_value_27);
    if (computed_value_27 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 11));
    if (computed_value_29 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_7 < 0x6u) return cro_target_Battle_pathresume_022728();
    return cro_target_Battle_pathresume_0227d4();
}

// CRO file offsets 0x240b8-0x240d8. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0240b8_1_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x26cu);
    if (((computed_value_4 != incoming_value_2) ? (incoming_value_3 > computed_value_1) : (computed_value_4 > incoming_value_2))) return cro_target_Battle_pathresume_0240b8();
    return cro_target_Battle_pathresume_0240d8();
}

// CRO file offsets 0x25e4c-0x25e68. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_025e4c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0xdu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0))) : (computed_value_2);
    if (((computed_value_2 == 0x0u) || (computed_value_3 == 0xa5u))) return cro_target_Battle_pathresume_025e98();
    return cro_target_Battle_pathresume_025e68();
}

// CRO file offsets 0x27e1c-0x27e48. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_027e1c_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_readchoicegroup_0916f0(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24));
    frame=scratch;
    if (computed_value_3 <= 0x0u) return cro_target_Battle_pathresume_027ea4();
    return cro_target_Battle_pathresume_027e48();
}

// CRO file offsets 0x2ad14-0x2ad38. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_02ad14_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x64u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x10u);
    cro_target_Battle_selectionrandom_000600(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2521));
    if (((computed_value_4 >= 0x5u) ? (computed_value_4 < 0xau) : (computed_value_4 < 0x5u))) return cro_target_Battle_pathresume_02ad50();
    return cro_target_Battle_pathresume_02ad38();
}

// CRO file offsets 0x31e24-0x31e44. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_031e24_1_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1u);
    if (computed_value_0 == 0x1u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    if (computed_value_1 <= computed_value_0) return cro_target_Battle_pathresume_031e6c();
    return cro_target_Battle_pathresume_031e44();
}

// CRO file offsets 0x36024-0x36054. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_036024_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 672));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_show_0ac4f8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 724));
    const unsigned computed_value_4 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_5 = (computed_value_3 == 0x1u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 213))) : (computed_value_3);
    const unsigned computed_value_6 = (((computed_value_3 == 0x1u) && (computed_value_5 == 0x0u))) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 214))) : (computed_value_4);
    if (((((computed_value_3 != 0x1u) || (computed_value_5 != 0x0u))) || (computed_value_6 != 0x0u))) return cro_target_Battle_pathresume_0360d0();
    return cro_target_Battle_pathresume_036054();
}

// CRO file offsets 0x37a88-0x37a9c. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_037a88_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 616));
    if (((computed_value_0 == 0x8u) || (computed_value_0 == 0xau))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_3) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 == 0x8u) || (computed_value_0 == 0xau))) return cro_target_Battle_pathresume_037b2c();
    return cro_target_Battle_pathresume_037a9c();
}

// CRO file offsets 0x4c310-0x4c34c. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_04c310_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_6 = computed_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<int>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    frame=scratch;
    if (computed_value_7 == 0x1u) return cro_target_Battle_pathresume_04c380();
    return cro_target_Battle_pathresume_04c34c();
}

// CRO file offsets 0x4f988-0x4f9a0. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_04f988_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_scrolldirectionrepeat_0010e0(reinterpret_cast<PromptVectorInput *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    if (((computed_value_2 != 0x0u) ? (incoming_value_1 <= 0x0u) : (computed_value_2 <= 0x0u))) return cro_target_Battle_pathresume_04f9b4();
    return cro_target_Battle_pathresume_04f9a0();
}

// CRO file offsets 0x5768c-0x576d8. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_05768c_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 160) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 500) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_3 == 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0))) : (incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 != 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)))) : (computed_value_4);
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_bind_0011a8(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = computed_value_5;
    cro_target_Battle_bind_0011b0(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_11 = (incoming_value_1 + 0x1u);
    frame=scratch;
    if (static_cast<int>(computed_value_11) < static_cast<int>(computed_value_10)) return cro_target_Battle_pathresume_05768c();
    return cro_target_Battle_pathresume_0576d8();
}

// CRO file offsets 0x579a0-0x579d4. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0579a0_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x4u;
    cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16));
    frame=scratch;
    if (static_cast<int>(computed_value_7) <= static_cast<int>(0x0u)) return cro_target_Battle_pathresume_057ab8();
    return cro_target_Battle_pathresume_0579d4();
}

// CRO file offsets 0x579a0-0x579d4. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0579a0_1_volatile(VfpWindowFrame1c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x4u;
    cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16));
    frame=scratch;
    if (static_cast<int>(computed_value_7) <= static_cast<int>(0x0u)) return cro_target_Battle_pathresume_057ab8();
    return cro_target_Battle_pathresume_0579d4();
}

// CRO file offsets 0x59168-0x59220. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_059168_1_fields(VfpWindowFrame94 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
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
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 380) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 208) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 408) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 412) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 416) = static_cast<unsigned>(computed_value_23);
    frame=scratch;
    if (static_cast<int>(computed_value_2) < static_cast<int>(incoming_value_2)) return cro_target_Battle_pathresume_059168();
    return cro_target_Battle_pathresume_059220();
}

// CRO file offsets 0x5d81c-0x5d830. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_05d81c_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    if (((((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x2u))) || (incoming_value_0 == 0x3u))) return cro_target_Battle_pathresume_05d848();
    return cro_target_Battle_pathresume_05d830();
}

// CRO file offsets 0x6a79c-0x6a874. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_06a79c_0_fields(VfpWindowFrame134 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame134 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_06ae1c);
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = 0x30u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_2), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (computed_value_3 - 0x24u);
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 13) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_7 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 228) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    const unsigned computed_value_9 = (incoming_value_0 + 0x18u);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 88));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 16));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 96));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_21);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 16));
    const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_23)));
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_26 = 0x1bu;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_25), 32));
    const unsigned computed_value_29 = computed_value_27;
    cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_29), static_cast<unsigned>(computed_value_26));
    frame=scratch;
    if (computed_value_27 != 0xaeu) return cro_target_Battle_pathresume_06a898();
    return cro_target_Battle_pathresume_06a874();
}

// CRO file offsets 0x7b078-0x7b090. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_07b078_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_timezone_000620(static_cast<unsigned>(computed_value_0)));
    if (((computed_value_1 <= 0x4u) ? (incoming_value_0 != 0x0u) : (computed_value_1 != 0x4u))) return cro_target_Battle_pathresume_07b1a4();
    return cro_target_Battle_pathresume_07b090();
}

// CRO file offsets 0x7e864-0x7e8d0. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_07e864_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 25));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x4u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = 0x44u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = 0x21u;
    cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = 0x77u;
    const unsigned computed_value_13 = incoming_value_3;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x21u;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_14)));
    const unsigned computed_value_16 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_15));
    cro_target_Battle_eventend_0861c4();
    if (((computed_value_16 == 0x0u) || (computed_value_16 == incoming_value_4))) return cro_target_Battle_pathresume_07e9f4();
    return cro_target_Battle_pathresume_07e8d0();
}

// CRO file offsets 0x8412c-0x841b0. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_08412c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x0u);
    const unsigned computed_value_1 = ((incoming_value_0 + 0x0u) != 0u) ? (incoming_value_0) : (computed_value_0);
    const unsigned computed_value_2 = ((incoming_value_0 + 0x0u) != 0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 44))) : (computed_value_1);
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = 0x17u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = incoming_value_3;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = incoming_value_4;
    const unsigned computed_value_13 = 0x1cu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = incoming_value_5;
    const unsigned computed_value_15 = 0x1eu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = 0x0u;
    const unsigned computed_value_17 = 0x26u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_18 = computed_value_3;
    const unsigned computed_value_19 = 0x5u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18));
    if (computed_value_3 <= 0x0u) return cro_target_Battle_pathresume_0841ec();
    return cro_target_Battle_pathresume_0841b0();
}

// CRO file offsets 0x8cce8-0x8ccfc. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_08cce8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_specialparticipant_08bbec(reinterpret_cast<Participant *>(computed_value_0)));
    if ((incoming_value_1 & computed_value_1) != 0u) return cro_target_Battle_pathresume_08cd14();
    return cro_target_Battle_pathresume_08ccfc();
}

// CRO file offsets 0x8fb5c-0x8fb88. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_08fb5c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_08fc6c);
    const unsigned computed_value_4 = 0xb68u;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    if (computed_value_6 != computed_value_4) window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_4);
    if (computed_value_0 == 0xffu) return cro_target_Battle_pathresume_08fbfc();
    return cro_target_Battle_pathresume_08fb88();
}

// CRO file offsets 0x931e4-0x93208. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0931e4_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_model_000998(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = 0x1fu;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_hasmodelaction_001920(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    if (computed_value_4 == 0x0u) window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    if (computed_value_4 != 0x0u) return cro_target_Battle_pathresume_0931b4();
    return cro_target_Battle_pathresume_093208();
}

// CRO file offsets 0xa1c34-0xa1ca0. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0a1c34_0_fields(VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_statpagebindtext_001c08(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_5 = 0x1du;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x3u;
    const unsigned computed_value_9 = incoming_value_2;
    cro_target_Battle_statpagebindlabel_001580(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 162));
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_positionlookup_0003c0(static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0a1ccc);
    const unsigned computed_value_14 = 0xf8u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_13), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    frame=scratch;
    if (computed_value_15 == computed_value_12) return cro_target_Battle_pathresume_0a1cf8();
    return cro_target_Battle_pathresume_0a1ca0();
}

// CRO file offsets 0xaa9e4-0xaa9fc. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0aa9e4_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    const unsigned computed_value_1 = (computed_value_0 == 0x2u) ? (0x1u) : (computed_value_0);
    if (computed_value_0 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 14) = static_cast<unsigned char>(computed_value_1);
    frame=scratch;
    if (computed_value_0 == 0x2u) return cro_target_Battle_pathresume_0aa9a4();
    return cro_target_Battle_pathresume_0aa9fc();
}

// CRO file offsets 0xe1a64-0xe1a7c. Preserve the original call and conditional continuation path.
extern "C" void battle_checked_call_path_at_0e1a64_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_scrolldirectionrepeat_0010e0(reinterpret_cast<PromptVectorInput *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    if (((computed_value_2 != 0x0u) ? (incoming_value_1 <= 0x0u) : (computed_value_2 <= 0x0u))) return cro_target_Battle_pathresume_0e1a90();
    return cro_target_Battle_pathresume_0e1a7c();
}
