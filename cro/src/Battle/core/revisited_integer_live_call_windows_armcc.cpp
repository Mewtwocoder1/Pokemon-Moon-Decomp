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
static inline float window_float_from_bits(unsigned value)
{
    union { float value; unsigned bits; } word;
    word.bits=value;
    return word.value;
}

struct BattleCopyPanel;
struct BattlePanelButtonInfo;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct SceneDamageContext;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct SceneStatDisplay;
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" unsigned cro_target_Battle_damageestimate_079ab8(SceneDamageContext *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_effectiveness_07f0e4(ResolveState *, ResolveActor *, ResolveActor *, const ResolveMove *, unsigned, signed char *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_copychannels_0a65fc(void *, BattleCopyPanel *, unsigned, void *, void *, int);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_readcreaturepowerstats_072448(void *, Half *);
extern "C" void cro_target_Battle_seteffect_07f0bc(Byte *, unsigned, unsigned, int);
extern "C" void cro_target_Battle_statpageattach_0014b0(void *, void *);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_09f40c[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame9c { unsigned words[39]; };

// CRO file offsets 0x2ec98-0x2ecf0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_02ec98_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = 0xdu;
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 26));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = incoming_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 25));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = incoming_value_0;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8));
    const unsigned computed_value_16 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_3;
    const unsigned computed_value_17 = computed_value_7;
    const unsigned computed_value_18 = computed_value_10;
    const unsigned computed_value_19 = computed_value_13;
    cro_target_Battle_damageestimate_079ab8(reinterpret_cast<SceneDamageContext *>(computed_value_15), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    frame=scratch;
}

// CRO file offsets 0x3e978-0x3ea78. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03e978_1_volatile(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_1 = incoming_value_4;
    const unsigned computed_value_2 = 0xfdu;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_5;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_6;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = incoming_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 12));
    const unsigned computed_value_10 = 0x16u;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_10), static_cast<int>(computed_value_9), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_6));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    cro_target_Battle_readcreaturepowerstats_072448(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<Half *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_12 = incoming_value_4;
    const unsigned computed_value_13 = 0xdbu;
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 14));
    const unsigned computed_value_19 = 0x1u;
    const unsigned computed_value_20 = 0x3u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_17), 2));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_19);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_22 = (computed_value_18 - computed_value_21);
    const unsigned computed_value_23 = computed_value_16;
    const unsigned computed_value_24 = 0x17u;
    const unsigned computed_value_25 = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_25), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_24), static_cast<int>(computed_value_22), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_26 = incoming_value_4;
    const unsigned computed_value_27 = 0xe5u;
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_30 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_28), reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_27), reinterpret_cast<void *>(computed_value_26)));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_31), 4));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_19);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_34 = (computed_value_32 - computed_value_33);
    const unsigned computed_value_35 = computed_value_30;
    const unsigned computed_value_36 = 0x17u;
    const unsigned computed_value_37 = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_37), reinterpret_cast<void *>(computed_value_35), static_cast<unsigned>(computed_value_36), static_cast<int>(computed_value_34), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_38 = incoming_value_4;
    const unsigned computed_value_39 = 0xecu;
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_42 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_40), reinterpret_cast<void *>(computed_value_41), static_cast<unsigned>(computed_value_39), reinterpret_cast<void *>(computed_value_38)));
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_44 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 18));
    const unsigned computed_value_45 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_43), 6));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_19);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_46 = (computed_value_44 - computed_value_45);
    const unsigned computed_value_47 = computed_value_42;
    const unsigned computed_value_48 = 0x17u;
    const unsigned computed_value_49 = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_49), reinterpret_cast<void *>(computed_value_47), static_cast<unsigned>(computed_value_48), static_cast<int>(computed_value_46), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x54988-0x549c8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_054988_1_volatile(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
}

// CRO file offsets 0x59d90-0x59dcc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_059d90_1_volatile(VfpWindowFrame84 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<signed char>(&scratch, 28));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<signed char>(&scratch, 32));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x8366c-0x836b0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_08366c_0_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_effectiveness_07f0e4(reinterpret_cast<ResolveState *>(computed_value_4), reinterpret_cast<ResolveActor *>(computed_value_3), reinterpret_cast<ResolveActor *>(computed_value_1), reinterpret_cast<const ResolveMove *>(computed_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<signed char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 25));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_11 = computed_value_6;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_seteffect_07f0bc(reinterpret_cast<Byte *>(computed_value_12), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_11), static_cast<int>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0x8366c-0x836b0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_08366c_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_effectiveness_07f0e4(reinterpret_cast<ResolveState *>(computed_value_4), reinterpret_cast<ResolveActor *>(computed_value_3), reinterpret_cast<ResolveActor *>(computed_value_1), reinterpret_cast<const ResolveMove *>(computed_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<signed char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 25));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_11 = computed_value_6;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_seteffect_07f0bc(reinterpret_cast<Byte *>(computed_value_12), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_11), static_cast<int>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0x9effc-0x9f0b0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09effc_1_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09f40c);
    const unsigned computed_value_1 = 0x90u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    const unsigned computed_value_3 = 0x1bu;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    const unsigned computed_value_8 = 0x25u;
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = incoming_value_1;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    const unsigned computed_value_13 = 0x3cu;
    const unsigned computed_value_14 = incoming_value_3;
    const unsigned computed_value_15 = incoming_value_1;
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    const unsigned computed_value_18 = 0x3cu;
    const unsigned computed_value_19 = incoming_value_4;
    const unsigned computed_value_20 = incoming_value_1;
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_18), reinterpret_cast<void *>(computed_value_17)));
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = 0x0u;
    const unsigned computed_value_23 = incoming_value_5;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22)));
    const unsigned computed_value_25 = 0x4u;
    const unsigned computed_value_26 = computed_value_24;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 136));
    const unsigned computed_value_28 = incoming_value_6;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_28), reinterpret_cast<void *>(computed_value_27), reinterpret_cast<void *>(computed_value_26), reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_29 = (incoming_value_6 + 0x80u);
    const unsigned computed_value_30 = incoming_value_6;
    cro_target_Battle_statpageattach_0014b0(reinterpret_cast<void *>(computed_value_30), reinterpret_cast<void *>(computed_value_29));
    frame=scratch;
}

// CRO file offsets 0xa5604-0xa56ac. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a5604_0_fields(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xb4u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned>(&scratch, 56) = computed_value_1;
    window_field<unsigned>(&scratch, 60) = computed_value_2;
    window_field<unsigned>(&scratch, 64) = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0xbcu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_10 = 0x8u;
    window_field<unsigned>(&scratch, 48) = computed_value_1;
    window_field<unsigned>(&scratch, 52) = computed_value_6;
    const unsigned computed_value_11 = incoming_value_1;
    window_field<unsigned>(&scratch, 36) = computed_value_7;
    window_field<unsigned>(&scratch, 40) = computed_value_8;
    window_field<unsigned>(&scratch, 44) = computed_value_9;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_13 = 0x1u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 28) = computed_value_4;
    window_field<unsigned>(&scratch, 32) = computed_value_10;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    window_field<unsigned>(&scratch, 4) = computed_value_13;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 12) = computed_value_13;
    window_field<unsigned>(&scratch, 16) = computed_value_14;
    const unsigned computed_value_15 = 0x20u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128));
    const unsigned computed_value_17 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_1), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_15), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 28)));
    const unsigned computed_value_18 = computed_value_11;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_18)));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = 0x0u;
    cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_24 = 0x0u;
    const unsigned computed_value_25 = computed_value_20;
    cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_24));
    frame=scratch;
}

// CRO file offsets 0xa56c8-0xa5700. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a56c8_0_fields(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_copychannels_0a65fc(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<BattleCopyPanel *>(computed_value_5), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_7 = incoming_value_0;
    cro_target_Battle_statpageattach_0014b0(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_8 = 0x3u;
    const unsigned computed_value_9 = incoming_value_2;
    cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    frame=scratch;
}
