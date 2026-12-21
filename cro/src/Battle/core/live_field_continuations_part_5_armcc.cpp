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

struct BattleCopyDetailButtons;
struct BattleCopyDetailLayout;
struct BattlePanelButtonInfo;
struct SceneActorAlternateButtons;
struct SceneActorAlternateLayout;
struct SceneActorPanel;
struct SceneCommandSlot;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelDrawParameters;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct StageTransferParticipant;
extern "C" int cro_target_Battle_ready_0884e4();
extern "C" int cro_target_Battle_resource_07addc(void *, int, int);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_partspane_000500(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_rosterlayoutdetail_001b58(void *, unsigned);
extern "C" void * cro_target_Battle_rosterlayoutinput_001b60(void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionlayoutdetail_001ae0(void *);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void ** cro_target_Battle_targets_06c8f0(void *, int, int *);
extern "C" void ** cro_target_Battle_targets_06dc18(void *, int, int *);
extern "C" void cro_target_Battle_actorpreparealternate_0a0fd0(SceneActorPanel *, SceneActorAlternateButtons *, SceneActorAlternateLayout *, unsigned);
extern "C" void cro_target_Battle_attachmenthelperinit_001b18(void *, void *);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_commanddrawrecord_06672c(ScenePanelDrawParameters *, SceneCommandSlot *, unsigned);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_read_0011e8(void *, void *, int, int);
extern "C" void cro_target_Battle_rostercontrolmode_001b50(void *, unsigned);
extern "C" void cro_target_Battle_setcameraresources_0731c0(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_setcounter_039450(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_startfade_08e474(void *);
extern "C" void cro_target_Battle_startviewtimer_08e46c(void *, unsigned);
extern "C" void cro_target_Battle_statpagebutton_066118(BattlePanelButtonInfo *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_updateslots_08e504(void *);
extern "C" unsigned char cro_address_Battle_08bf6c[];
extern "C" unsigned char cro_address_Battle_08c92c[];
extern "C" unsigned char cro_address_Battle_098aec[];
extern "C" unsigned char cro_address_Battle_0992ec[];
extern "C" unsigned char cro_address_Battle_09aed0[];
extern "C" unsigned char cro_address_Battle_09f408[];
extern "C" unsigned char cro_address_Battle_09fad4[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a5164[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame78 { unsigned words[30]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFramee0 { unsigned words[56]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame124 { unsigned words[73]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x88f88-0x88fa8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_088f88_088fa4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame80 &frame, unsigned *scalar_results)
{
    VfpWindowFrame80 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2744) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2716) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2732) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2748) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_ready_0884e4());
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x8b84c-0x8b86c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08b84c_08b868_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 484));
    const unsigned computed_value_1 = (incoming_value_1 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_2 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 484) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 485));
    const unsigned computed_value_4 = (incoming_value_3 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 485) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 486));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_3;
}

// CRO file offsets 0x8b84c-0x8b878. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08b84c_08b874_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 484));
    const unsigned computed_value_1 = (incoming_value_1 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_2 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 484) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 485));
    const unsigned computed_value_4 = (incoming_value_3 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 485) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 486));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 486) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_3;
}

// CRO file offsets 0x8b844-0x8b878. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08b844_08b874_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x11u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 488) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484));
    const unsigned computed_value_2 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 485));
    const unsigned computed_value_5 = (incoming_value_3 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 485) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 486));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 486) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_4;
}

// CRO file offsets 0x8bc04-0x8bc24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08bc04_08bc20_2_fields(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 72));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 586) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 582) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 573) = static_cast<unsigned char>(incoming_value_6);
    if (computed_value_0 != incoming_value_2) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned short>(incoming_value_7);
}

// CRO file offsets 0x8bcb4-0x8bcd4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08bcb4_08bcd0_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x264u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (incoming_value_0 + 0x25cu);
    const unsigned computed_value_5 = (computed_value_1 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_6 = (computed_value_1 + 0x6cu);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_5;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_8;
}

// CRO file offsets 0x8bcac-0x8bcdc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08bcac_08bcd8_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 4));
    const unsigned computed_value_2 = (computed_value_1 + 0x264u);
    const unsigned computed_value_3 = (computed_value_1 + 0x200u);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = (computed_value_1 + 0x25cu);
    const unsigned computed_value_7 = (computed_value_3 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_5;
    const unsigned computed_value_8 = (computed_value_3 + 0x6cu);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = (computed_value_3 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_10;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_7;
}

// CRO file offsets 0x8bcbc-0x8bcec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08bcbc_08bce8_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = (incoming_value_1 + 0x25cu);
    const unsigned computed_value_3 = (incoming_value_2 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_1;
    const unsigned computed_value_4 = (incoming_value_2 + 0x6cu);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = (incoming_value_2 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_6;
    const unsigned computed_value_8 = (incoming_value_2 + 0x74u);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = (incoming_value_2 + 0x6cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_10;
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x8bcb4-0x8bd04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08bcb4_08bd00_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x264u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (incoming_value_0 + 0x25cu);
    const unsigned computed_value_5 = (computed_value_1 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_6 = (computed_value_1 + 0x6cu);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_9 = (computed_value_1 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_8;
    const unsigned computed_value_10 = (computed_value_1 + 0x74u);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_13 = (computed_value_1 + 0x6cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_12;
    const unsigned computed_value_14 = (computed_value_1 + 0x7cu);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_17 = (computed_value_1 + 0x74u);
    const unsigned computed_value_18 = (computed_value_1 + 0x7cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 0) = computed_value_15;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 4) = computed_value_16;
    const unsigned computed_value_19 = 0x5u;
    scalar_results[0] = computed_value_18;
    scalar_results[1] = computed_value_19;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0x8beec-0x8bf0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08beec_08bf08_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08bf6c);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x14b9u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_3 != computed_value_2) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 368));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x8c19c-0x8c1b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08c19c_08c1b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36) = computed_value_1;
    const unsigned computed_value_3 = (incoming_value_0 + incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 368) = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x8c8cc-0x8c8ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08c8cc_08c8e8_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08c92c);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x894u;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_4 != computed_value_2) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x8c9d0-0x8c9e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08c9d0_08c9dc_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = (incoming_value_1 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14))) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x8cc18-0x8cc34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08cc18_08cc30_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x70u;
    const unsigned computed_value_1 = 0x380u;
    const unsigned computed_value_2 = (computed_value_0 & (incoming_value_0 << 4));
    const unsigned computed_value_3 = (computed_value_2 | 0x3u);
    const unsigned computed_value_4 = (computed_value_1 & (incoming_value_1 << 7));
    const unsigned computed_value_5 = (computed_value_3 | computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0x8d088-0x8d0a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08d088_08d0a4_2_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 490) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 238));
    const unsigned computed_value_1 = 0x2f2u;
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 238) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 496) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 242));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x8d080-0x8d0ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08d080_08d0a8_2_fields(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x200u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 490) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 238));
    const unsigned computed_value_3 = 0x2f2u;
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 238) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 496) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_3) = static_cast<unsigned short>(computed_value_6);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x8d528-0x8d538. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08d528_08d534_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2ecu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), computed_value_0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x8d824-0x8d834. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08d824_08d830_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_2)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + (incoming_value_3 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 4));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned short>(computed_value_1);
}

// CRO file offsets 0x8d81c-0x8d834. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08d81c_08d830_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 4));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned short>(computed_value_3);
}

// CRO file offsets 0x8e084-0x8e09c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08e084_08e098_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 82) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 597) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 80) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 594) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 242) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_0;
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x8e0d0-0x8e0f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08e0d0_08e0ec_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 586) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 573) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_0));
}

// CRO file offsets 0x8e6dc-0x8e6e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08e6dc_08e6e0_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 510) = static_cast<unsigned char>(incoming_value_0);
}

// CRO file offsets 0x8ea94-0x8eabc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08ea94_08eab8_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = (computed_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1fcu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 & ~0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519) = static_cast<unsigned char>(computed_value_5);
    if (computed_value_3 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 3) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x8ec20-0x8ec34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08ec20_08ec30_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2687));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_2 = (computed_value_0 ^ incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_2 & ~computed_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x8fcf0-0x8fd20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08fcf0_08fd1c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 14));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_startfastmode_001290(reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = 0x1u;
    cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_9 = 0x2u;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9)));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x92014-0x92064. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_092014_092060_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    cro_target_Battle_updateslots_08e504(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2816));
    cro_target_Battle_startfade_08e474(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = (computed_value_2 | 0x2u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_setcounter_039450(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2820));
    const unsigned computed_value_9 = 0x1eu;
    cro_target_Battle_startviewtimer_08e46c(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    scalar_results[0] = computed_value_10;
}

// CRO file offsets 0x92408-0x9243c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_092408_092438_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame20 &frame, unsigned *scalar_results, float incoming_float_0, float incoming_float_2, float incoming_float_3, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_2 + 0x94u);
    const unsigned computed_value_2 = (incoming_value_2 + 0xe0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 72) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_1 + 0x5cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_3;
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x92418-0x9243c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_092418_092438_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame20 &frame, float incoming_float_0, float incoming_float_2, float incoming_float_3, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_float_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_1 = (incoming_value_1 + 0x5cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned>(computed_value_2);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x9327c-0x932b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09327c_0932b0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x0u;
    if (computed_value_0 == 0x4u) window_field<volatile unsigned char>(&scratch, 4) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 244));
    const unsigned computed_value_6 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6), computed_value_4, computed_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    if (computed_value_8 == 0x4u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 744) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_8 != 0x4u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 744) = static_cast<unsigned char>(computed_value_1);
    frame=scratch;
}

// CRO file offsets 0x938bc-0x938dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0938bc_0938d8_2_fields(VfpWindowFrame60 &frame, float *float_results, float incoming_float_0)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = 0.7111111283302307f;
    const float computed_value_1 = window_field<float>(&scratch, 28);
    const float computed_value_2 = window_field<float>(&scratch, 36);
    const float computed_value_3 = -(computed_value_0 * incoming_float_0);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_3);
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x938b8-0x938e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0938b8_0938e4_2_fields(VfpWindowFrame60 &frame, float *float_results)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = 0.7111111283302307f;
    const float computed_value_2 = window_field<float>(&scratch, 28);
    const float computed_value_3 = window_field<float>(&scratch, 36);
    const float computed_value_4 = -(computed_value_1 * computed_value_0);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_4);
    const float computed_value_5 = window_field<float>(&scratch, 56);
    const float computed_value_6 = window_field<float>(&scratch, 60);
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x95720-0x95754. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_095720_095750_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(&scratch, 16));
    const unsigned computed_value_4 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_2;
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_8 = incoming_value_1;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x95c84-0x95ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_095c84_095ca0_3_volatile(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_2, float incoming_float_0, float incoming_float_5, float incoming_float_3, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = incoming_float_4 + incoming_float_5;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_setcameraresources_0731c0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_6 = (computed_value_5 + 0x74u);
    scalar_results[0] = computed_value_6;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
}

// CRO file offsets 0x95f60-0x95f80. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_095f60_095f7c_2_fields(unsigned incoming_value_0, VfpWindowFramea4 &frame, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramea4 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_4 = incoming_float_0 - incoming_float_1;
    const float computed_value_5 = window_field<float>(&scratch, 76);
    const float computed_value_6 = window_field<float>(&scratch, 80);
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x95f58-0x95f88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_095f58_095f84_2_fields(unsigned incoming_value_0, VfpWindowFramea4 &frame, float *float_results, float incoming_float_0)
{
    VfpWindowFramea4 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_6 = incoming_float_0 - computed_value_1;
    const float computed_value_7 = window_field<float>(&scratch, 76);
    const float computed_value_8 = window_field<float>(&scratch, 80);
    const float computed_value_9 = computed_value_7 - computed_value_2;
    const float computed_value_10 = computed_value_8 - computed_value_0;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_10;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_5;
    float_results[7] = computed_value_0;
    float_results[8] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x973ac-0x973dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0973ac_0973d8_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_read_0011e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 344));
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06c8f0(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36))));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 340));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_5), static_cast<int>(computed_value_6), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36))));
    const unsigned computed_value_8 = computed_value_7;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x973c0-0x973ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0973c0_0973e8_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, VfpWindowFrame9c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06c8f0(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_1), reinterpret_cast<int *>(incoming_value_2)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 340));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_3), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36))));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_7 = 0x0u;
    const float computed_value_8 = (static_cast<int>(computed_value_6) > static_cast<int>(0x0u)) ? (0.0f) : (incoming_float_0);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_5;
    float_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x9742c-0x9745c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09742c_097458_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x10u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 72));
    const unsigned computed_value_3 = (incoming_value_3 + 0x48u);
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = (computed_value_4 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_7 = (computed_value_3 + 0x10u);
    const unsigned computed_value_8 = (computed_value_3 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_9);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_5;
}

// CRO file offsets 0x97a0c-0x97a3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097a0c_097a38_3_volatile(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame78 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame78 scratch=frame;
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 9) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = incoming_value_5;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_resource_07addc(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_1), static_cast<int>(computed_value_2)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(computed_value_4);
    window_field<volatile float>(&scratch, 64) = incoming_float_0;
    window_field<volatile float>(&scratch, 68) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x97a04-0x97a54. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097a04_097a50_2_fields(unsigned, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame78 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame78 scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(&scratch, 9) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = incoming_value_4;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (incoming_value_6 << 2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_resource_07addc(reinterpret_cast<void *>(computed_value_5), static_cast<int>(computed_value_3), static_cast<int>(computed_value_4)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_6);
    window_field<float>(&scratch, 64) = incoming_float_0;
    window_field<float>(&scratch, 68) = incoming_float_0;
    window_field<float>(&scratch, 72) = incoming_float_0;
    window_field<float>(&scratch, 88) = incoming_float_0;
    window_field<float>(&scratch, 92) = incoming_float_0;
    window_field<float>(&scratch, 96) = incoming_float_0;
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x97d00-0x97d2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097d00_097d28_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2, incoming_value_3);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 803) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(&scratch, 8));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 244));
    const unsigned computed_value_6 = incoming_value_4;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6), computed_value_3, computed_value_4);
    const unsigned computed_value_8 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 744) = static_cast<unsigned char>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0x97f70-0x97f90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097f70_097f8c_2_fields(float *float_results, float incoming_float_3, float, float incoming_float_5, float incoming_float_0, float incoming_float_1, float incoming_float_4, float incoming_float_2)
{
    const float computed_value_0 = static_cast<float>(window_float_bits(incoming_float_0));
    const float computed_value_1 = computed_value_0 + incoming_float_1;
    const float computed_value_2 = incoming_float_3 + computed_value_0 * incoming_float_2;
    const float computed_value_3 = computed_value_1 + incoming_float_4;
    const float computed_value_4 = static_cast<float>(window_float_bits(incoming_float_5));
    const float computed_value_5 = computed_value_2 * computed_value_2;
    const float computed_value_6 = sqrtf(computed_value_2);
    const float computed_value_7 = computed_value_5 * computed_value_6;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_4;
}

// CRO file offsets 0x97f60-0x97fb0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097f60_097fac_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, float *float_results, float incoming_float_0, float, float incoming_float_2, float, float, float, float incoming_float_1)
{
    const float computed_value_0 = window_float_from_bits(incoming_value_0);
    const float computed_value_1 = window_float_from_bits(incoming_value_1);
    const float computed_value_2 = incoming_float_0;
    const float computed_value_3 = static_cast<float>(window_float_bits(computed_value_0));
    const float computed_value_4 = static_cast<float>(window_float_bits(computed_value_1));
    const float computed_value_5 = computed_value_4 + computed_value_3;
    const float computed_value_6 = incoming_float_0 + computed_value_4 * incoming_float_1;
    const float computed_value_7 = computed_value_5 + computed_value_2;
    const float computed_value_8 = static_cast<float>(window_float_bits(incoming_float_2));
    const float computed_value_9 = computed_value_6 * computed_value_6;
    const float computed_value_10 = sqrtf(computed_value_6);
    const float computed_value_11 = computed_value_9 * computed_value_10;
    const float computed_value_12 = computed_value_7 * computed_value_7;
    const float computed_value_13 = sqrtf(computed_value_7);
    const float computed_value_14 = computed_value_12 * computed_value_13;
    const float computed_value_15 = 1.0f;
    const float computed_value_16 = computed_value_11 / computed_value_14;
    const float computed_value_17 = computed_value_15 + computed_value_8 * computed_value_16;
    const float computed_value_18 = window_float_from_bits(static_cast<unsigned>(computed_value_17));
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_18;
    float_results[0] = computed_value_18;
}

// CRO file offsets 0x97f7c-0x97f9c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097f7c_097f98_2_fields(float *float_results, float incoming_float_3, float, float incoming_float_2, float incoming_float_0, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = static_cast<float>(window_float_bits(incoming_float_2));
    const float computed_value_2 = incoming_float_3 * incoming_float_3;
    const float computed_value_3 = sqrtf(incoming_float_3);
    const float computed_value_4 = computed_value_2 * computed_value_3;
    const float computed_value_5 = computed_value_0 * computed_value_0;
    const float computed_value_6 = sqrtf(computed_value_0);
    const float computed_value_7 = computed_value_5 * computed_value_6;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_1;
}

// CRO file offsets 0x97f74-0x97fa4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097f74_097fa0_2_fields(float *float_results, float incoming_float_3, float incoming_float_0, float incoming_float_5, float, float incoming_float_1, float incoming_float_4, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_3 + incoming_float_0 * incoming_float_2;
    const float computed_value_2 = computed_value_0 + incoming_float_4;
    const float computed_value_3 = static_cast<float>(window_float_bits(incoming_float_5));
    const float computed_value_4 = computed_value_1 * computed_value_1;
    const float computed_value_5 = sqrtf(computed_value_1);
    const float computed_value_6 = computed_value_4 * computed_value_5;
    const float computed_value_7 = computed_value_2 * computed_value_2;
    const float computed_value_8 = sqrtf(computed_value_2);
    const float computed_value_9 = computed_value_7 * computed_value_8;
    const float computed_value_10 = 1.0f;
    const float computed_value_11 = computed_value_6 / computed_value_9;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_11;
}

// CRO file offsets 0x97f90-0x97fb8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_097f90_097fb4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, float *float_results, float incoming_float_1, float incoming_float_0, float, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = sqrtf(incoming_float_0);
    const float computed_value_2 = computed_value_0 * computed_value_1;
    const float computed_value_3 = 1.0f;
    const float computed_value_4 = incoming_float_1 / computed_value_2;
    const float computed_value_5 = computed_value_3 + incoming_float_2 * computed_value_4;
    const float computed_value_6 = window_float_from_bits(static_cast<unsigned>(computed_value_5));
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_6;
    float_results[0] = computed_value_6;
}

// CRO file offsets 0x98918-0x98968. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098918_098964_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x80u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x6cu);
    const unsigned computed_value_3 = (incoming_value_1 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_0 + 0x9cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_6;
    const unsigned computed_value_7 = 0x10u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = 0xffu;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 25) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 26) = static_cast<unsigned char>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_7;
    scalar_results[5] = computed_value_8;
    scalar_results[6] = computed_value_9;
}

// CRO file offsets 0x98950-0x989a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098950_09899c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_1 + 0x48u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 52) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 56) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 57) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 64) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x989bc-0x989ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0989bc_0989e8_2_fields(unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 112) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 116) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 292) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 293) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 295) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 308) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 312) = static_cast<unsigned>(incoming_value_0);
}

// CRO file offsets 0x989b4-0x989fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0989b4_0989f8_2_fields(unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 96) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 112) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 116) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 292) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 293) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 295) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 308) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 312) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 140) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 148) = static_cast<unsigned>(incoming_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 288) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 176));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x989d0-0x989fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0989d0_0989f8_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 292) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 293) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 295) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 308) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 312) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 140) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 148) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 288) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 176));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x98a88-0x98aa8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098a88_098aa4_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_098aec);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 288));
    const unsigned computed_value_3 = (computed_value_1 + 0x80u);
    const unsigned computed_value_4 = (computed_value_0 + 0x6cu);
    const unsigned computed_value_5 = (computed_value_0 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x98e80-0x98ebc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098e80_098eb8_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x80u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x68u);
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_0 + 0x84u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 17) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x98f24-0x98f54. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f24_098f50_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = (incoming_value_0 + 0x10u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_8;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_9;
}

// CRO file offsets 0x98f40-0x98f60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f40_098f5c_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = (incoming_value_5 + 0x94u);
    const unsigned computed_value_1 = incoming_value_5;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_7;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 72);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 76);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x98f38-0x98f68. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f38_098f64_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_6, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_6;
    const unsigned computed_value_1 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_8;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 72);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 76);
    window_field<unsigned>(&scratch, 56) = incoming_value_0;
    window_field<unsigned>(&scratch, 60) = computed_value_4;
    window_field<unsigned>(&scratch, 64) = computed_value_5;
    const unsigned computed_value_6 = (computed_value_3 + 0x50u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x98f5c-0x98f7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f5c_098f78_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_0 + 0x50u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_3;
    const unsigned computed_value_7 = 0x8u;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_6;
}

// CRO file offsets 0x98f5c-0x98f8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f5c_098f88_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_0 + 0x50u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_3;
    const unsigned computed_value_7 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_4;
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 144));
    const unsigned computed_value_9 = 0x20u;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x98f54-0x98fa4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_098f54_098fa0_2_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76);
    window_field<unsigned>(&scratch, 56) = incoming_value_1;
    window_field<unsigned>(&scratch, 60) = computed_value_0;
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_0 + 0x50u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    window_field<unsigned>(&scratch, 48) = incoming_value_1;
    window_field<unsigned>(&scratch, 52) = computed_value_3;
    const unsigned computed_value_7 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_4;
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144));
    const unsigned computed_value_9 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_8;
    window_field<unsigned>(&scratch, 24) = incoming_value_3;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x99bc0-0x99be8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_099bc0_099be4_3_volatile(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16));
    const unsigned computed_value_4 = (computed_value_3 - 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x9aa84-0x9aad4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09aa84_09aad0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame78 &frame, unsigned *scalar_results)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09aed0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    const unsigned computed_value_2 = (computed_value_0 + 0x6cu);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = 0x8u;
    const unsigned computed_value_7 = incoming_value_0;
    window_field<unsigned>(&scratch, 40) = computed_value_1;
    window_field<unsigned>(&scratch, 44) = computed_value_3;
    window_field<unsigned>(&scratch, 48) = computed_value_4;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 116));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 120);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 124);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    window_field<unsigned>(&scratch, 68) = computed_value_11;
    const unsigned computed_value_12 = 0x1u;
    window_field<unsigned>(&scratch, 56) = computed_value_9;
    window_field<unsigned>(&scratch, 60) = computed_value_10;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x9aa9c-0x9aaec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09aa9c_09aae8_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_4, VfpWindowFrame78 &frame, unsigned *scalar_results)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x8u;
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_4;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 116));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 120);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 124);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 132));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 4) = computed_value_6;
    const unsigned computed_value_7 = 0x1u;
    window_field<unsigned>(&scratch, 56) = computed_value_4;
    window_field<unsigned>(&scratch, 60) = computed_value_5;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164));
    window_field<unsigned>(&scratch, 20) = computed_value_8;
    window_field<unsigned>(&scratch, 24) = computed_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 160));
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x9ab14-0x9ab44. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09ab14_09ab40_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame78 &frame, unsigned *scalar_results)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09aed0);
    const unsigned computed_value_3 = 0x68u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_4 = incoming_value_2;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x9ace4-0x9ad00. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09ace4_09acfc_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_3), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_3);
}

// CRO file offsets 0x9c654-0x9c684. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09c654_09c680_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame84 &frame, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_1 = (incoming_value_1 + 0x110u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = 0x8u;
    window_field<unsigned>(&scratch, 60) = computed_value_0;
    window_field<unsigned>(&scratch, 64) = computed_value_3;
    window_field<unsigned>(&scratch, 68) = computed_value_4;
    const unsigned computed_value_6 = (incoming_value_1 + 0x11cu);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 296));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x9c65c-0x9c6ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09c65c_09c6a8_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame84 &frame, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x110u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = 0x8u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0x11cu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 296));
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 44) = computed_value_8;
    window_field<unsigned>(&scratch, 48) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_10;
    window_field<unsigned>(&scratch, 24) = incoming_value_4;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x9cb08-0x9cb4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09cb08_09cb48_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame84 &frame, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 132));
    const unsigned computed_value_1 = (incoming_value_3 + 0x400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 24) = incoming_value_3;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    cro_target_Battle_attachmenthelperinit_001b18(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = 0xfu;
    cro_target_Battle_rostercontrolmode_001b50(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 132));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_8 = 0x10u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_10 = computed_value_9;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x9d68c-0x9d6ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09d68c_09d6a8_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1cu);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = computed_value_8;
    const unsigned computed_value_9 = (incoming_value_1 + 0x20u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_15 = (incoming_value_0 + 0x3cu);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_15;
    scalar_results[4] = computed_value_14;
}

// CRO file offsets 0x9ded0-0x9dee8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09ded0_09dee4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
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
    window_field<unsigned>(&scratch, 580) = computed_value_0;
    window_field<unsigned>(&scratch, 584) = computed_value_1;
    window_field<unsigned>(&scratch, 588) = computed_value_2;
    window_field<unsigned>(&scratch, 592) = computed_value_3;
    window_field<unsigned>(&scratch, 596) = computed_value_4;
    window_field<unsigned>(&scratch, 600) = computed_value_5;
    window_field<unsigned>(&scratch, 604) = computed_value_6;
    window_field<unsigned>(&scratch, 608) = computed_value_7;
    const unsigned computed_value_8 = 0xau;
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x9df48-0x9df70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09df48_09df6c_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x48u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x48u);
    const unsigned computed_value_2 = (incoming_value_2 - 0x1u);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 4) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 8) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 12) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 16) = incoming_float_4;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 20) = incoming_float_5;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 24) = incoming_float_6;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_3), 28) = incoming_float_7;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 68));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), 68) = static_cast<unsigned>(computed_value_3);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 24);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_8;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_9;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_10;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x9e0f0-0x9e110. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e0f0_09e10c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_3 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_7;
    const unsigned computed_value_1 = 0x14u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x9e4e8-0x9e518. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e4e8_09e514_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1124));
    const unsigned computed_value_2 = (computed_value_0 + 0x64u);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x1eu;
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = 0x20u;
    const unsigned computed_value_10 = incoming_value_2;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x9e4e0-0x9e530. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e4e0_09e52c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_4 + 0x400u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 1124));
    const unsigned computed_value_3 = (computed_value_1 + 0x64u);
    const unsigned computed_value_4 = incoming_value_5;
    const unsigned computed_value_5 = 0x1eu;
    const unsigned computed_value_6 = incoming_value_6;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_9 = incoming_value_5;
    const unsigned computed_value_10 = 0x20u;
    const unsigned computed_value_11 = incoming_value_6;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_9)));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_14 = incoming_value_5;
    const unsigned computed_value_15 = 0x1au;
    const unsigned computed_value_16 = incoming_value_6;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x9e538-0x9e568. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e538_09e564_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1128));
    const unsigned computed_value_2 = (computed_value_0 + 0x68u);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x1eu;
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = 0x20u;
    const unsigned computed_value_10 = incoming_value_2;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x9e580-0x9e5d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e580_09e5cc_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_4 + 0x400u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 1132));
    const unsigned computed_value_3 = (computed_value_1 + 0x6cu);
    const unsigned computed_value_4 = incoming_value_5;
    const unsigned computed_value_5 = 0x1eu;
    const unsigned computed_value_6 = incoming_value_6;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_9 = incoming_value_5;
    const unsigned computed_value_10 = 0x20u;
    const unsigned computed_value_11 = incoming_value_6;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_9)));
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_14 = incoming_value_5;
    const unsigned computed_value_15 = 0x1au;
    const unsigned computed_value_16 = incoming_value_6;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x9e920-0x9e950. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09e920_09e94c_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x50u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 48) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_8 = (incoming_value_1 + 0x38u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 20) = computed_value_7;
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_11;
    const unsigned computed_value_12 = (incoming_value_1 + 0x8u);
    scalar_results[0] = computed_value_12;
}

// CRO file offsets 0x9ee9c-0x9eecc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09ee9c_09eec8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_09f408);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0xd4u);
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0xe0u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 220));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 236));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_9;
}

// CRO file offsets 0x9eea8-0x9eed8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09eea8_09eed4_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_1 = 0x8u;
    const unsigned computed_value_2 = (incoming_value_1 + 0xd4u);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_1 + 0xe0u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_8;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x9eeb8-0x9eee8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09eeb8_09eee4_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_3 + 0xe0u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 220));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 236));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = computed_value_4;
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x9eef0-0x9ef40. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09eef0_09ef3c_2_fields(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_6, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 156));
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    window_field<unsigned>(&scratch, 8) = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 12) = incoming_value_5;
    window_field<unsigned>(&scratch, 16) = computed_value_0;
    const unsigned computed_value_1 = 0x20u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 136));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_4), reinterpret_cast<ScenePanelContext *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = incoming_value_7;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = incoming_value_7;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_8)));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x9f154-0x9f184. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09f154_09f180_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_selectionlayoutdetail_001ae0(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_rosterlayoutdetail_001b58(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_rosterlayoutinput_001b60(reinterpret_cast<void *>(computed_value_7)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x9f984-0x9f9b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09f984_09f9b0_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 140) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 144) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 148) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 156) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 160) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_09fad4);
    const unsigned computed_value_2 = 0xcu;
    const unsigned computed_value_3 = (incoming_value_3 + 0xccu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 164) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x9f97c-0x9f9c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09f97c_09f9c0_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_0 + 0x24u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    const unsigned computed_value_1 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09fad4);
    const unsigned computed_value_3 = 0xcu;
    const unsigned computed_value_4 = (incoming_value_1 + 0xccu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_2), static_cast<int>(computed_value_3), static_cast<int>(computed_value_1)));
    const unsigned computed_value_7 = (computed_value_5 - 0xccu);
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x9f9ac-0x9f9c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09f9ac_09f9c0_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xccu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<int>(incoming_value_4)));
    const unsigned computed_value_3 = (computed_value_1 - 0xccu);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x9fb08-0x9fb28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09fb08_09fb24_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x374u);
    const unsigned computed_value_1 = 0x8u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_0 + 0x37cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 900));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 908));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_8;
}

// CRO file offsets 0x9fc2c-0x9fc4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09fc2c_09fc48_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xa8u);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_actorpreparealternate_0a0fd0(reinterpret_cast<SceneActorPanel *>(computed_value_2), reinterpret_cast<SceneActorAlternateButtons *>(computed_value_1), reinterpret_cast<SceneActorAlternateLayout *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = (incoming_value_4 + 0x58u);
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = incoming_value_1;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x9fc50-0x9fc70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09fc50_09fc6c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0x118u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    const unsigned computed_value_6 = (incoming_value_1 + (computed_value_1 << 3));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x9fd20-0x9fd40. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_09fd20_09fd3c_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 336));
    const unsigned computed_value_1 = (incoming_value_0 + 0xa8u);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const BattleCopyDetailButtons *>(computed_value_2), reinterpret_cast<const BattleCopyDetailLayout *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 336));
    const unsigned computed_value_5 = (incoming_value_4 + 0x58u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xa001c-0xa004c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a001c_0a0048_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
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
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 32));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 320));
    scalar_results[0] = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0xa0014-0xa0064. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a0014_0a0060_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392));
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
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 284));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_12;
    window_field<unsigned>(&scratch, 152) = computed_value_13;
    window_field<unsigned>(&scratch, 156) = computed_value_14;
    window_field<unsigned>(&scratch, 160) = computed_value_15;
    window_field<unsigned>(&scratch, 164) = computed_value_16;
    window_field<unsigned>(&scratch, 168) = computed_value_17;
    window_field<unsigned>(&scratch, 172) = computed_value_18;
    window_field<unsigned>(&scratch, 176) = computed_value_19;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 4);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 8);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 12);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 16);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 20);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 24);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 28);
    window_field<unsigned>(&scratch, 184) = computed_value_22;
    window_field<unsigned>(&scratch, 188) = computed_value_23;
    window_field<unsigned>(&scratch, 192) = computed_value_24;
    window_field<unsigned>(&scratch, 196) = computed_value_25;
    window_field<unsigned>(&scratch, 200) = computed_value_26;
    window_field<unsigned>(&scratch, 204) = computed_value_27;
    window_field<unsigned>(&scratch, 208) = computed_value_28;
    window_field<unsigned>(&scratch, 212) = computed_value_29;
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 32));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    scalar_results[0] = computed_value_31;
    frame=scratch;
}

// CRO file offsets 0xa0024-0xa0074. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a0024_0a0070_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 284));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_2;
    window_field<unsigned>(&scratch, 152) = computed_value_3;
    window_field<unsigned>(&scratch, 156) = computed_value_4;
    window_field<unsigned>(&scratch, 160) = computed_value_5;
    window_field<unsigned>(&scratch, 164) = computed_value_6;
    window_field<unsigned>(&scratch, 168) = computed_value_7;
    window_field<unsigned>(&scratch, 172) = computed_value_8;
    window_field<unsigned>(&scratch, 176) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 320));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 28);
    window_field<unsigned>(&scratch, 184) = computed_value_12;
    window_field<unsigned>(&scratch, 188) = computed_value_13;
    window_field<unsigned>(&scratch, 192) = computed_value_14;
    window_field<unsigned>(&scratch, 196) = computed_value_15;
    window_field<unsigned>(&scratch, 200) = computed_value_16;
    window_field<unsigned>(&scratch, 204) = computed_value_17;
    window_field<unsigned>(&scratch, 208) = computed_value_18;
    window_field<unsigned>(&scratch, 212) = computed_value_19;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 356));
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 4);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 8);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 12);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 16);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 20);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 24);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 28);
    window_field<unsigned>(&scratch, 220) = computed_value_22;
    window_field<unsigned>(&scratch, 224) = computed_value_23;
    window_field<unsigned>(&scratch, 228) = computed_value_24;
    window_field<unsigned>(&scratch, 232) = computed_value_25;
    window_field<unsigned>(&scratch, 236) = computed_value_26;
    window_field<unsigned>(&scratch, 240) = computed_value_27;
    window_field<unsigned>(&scratch, 244) = computed_value_28;
    window_field<unsigned>(&scratch, 248) = computed_value_29;
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 32));
    scalar_results[0] = computed_value_30;
    frame=scratch;
}

// CRO file offsets 0xa0054-0xa00a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a0054_0a00a0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 356));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 220) = computed_value_2;
    window_field<unsigned>(&scratch, 224) = computed_value_3;
    window_field<unsigned>(&scratch, 228) = computed_value_4;
    window_field<unsigned>(&scratch, 232) = computed_value_5;
    window_field<unsigned>(&scratch, 236) = computed_value_6;
    window_field<unsigned>(&scratch, 240) = computed_value_7;
    window_field<unsigned>(&scratch, 244) = computed_value_8;
    window_field<unsigned>(&scratch, 248) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 392));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 28);
    window_field<unsigned>(&scratch, 256) = computed_value_12;
    window_field<unsigned>(&scratch, 260) = computed_value_13;
    window_field<unsigned>(&scratch, 264) = computed_value_14;
    window_field<unsigned>(&scratch, 268) = computed_value_15;
    window_field<unsigned>(&scratch, 272) = computed_value_16;
    window_field<unsigned>(&scratch, 276) = computed_value_17;
    window_field<unsigned>(&scratch, 280) = computed_value_18;
    window_field<unsigned>(&scratch, 284) = computed_value_19;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280));
    const unsigned computed_value_22 = (computed_value_21 + 0x24u);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 8);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 12);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 16);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 24);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 28);
    window_field<unsigned>(&scratch, 292) = computed_value_23;
    window_field<unsigned>(&scratch, 296) = computed_value_24;
    window_field<unsigned>(&scratch, 300) = computed_value_25;
    window_field<unsigned>(&scratch, 304) = computed_value_26;
    window_field<unsigned>(&scratch, 308) = computed_value_27;
    window_field<unsigned>(&scratch, 312) = computed_value_28;
    window_field<unsigned>(&scratch, 316) = computed_value_29;
    window_field<unsigned>(&scratch, 320) = computed_value_30;
    scalar_results[0] = computed_value_21;
    frame=scratch;
}

// CRO file offsets 0xa006c-0xa00ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a006c_0a00a8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<volatile unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 392));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<volatile unsigned>(&scratch, 256) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 260) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 264) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 268) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 272) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 276) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 280) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 284) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 24);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 28);
    window_field<volatile unsigned>(&scratch, 292) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 296) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 300) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 304) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 308) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 312) = computed_value_18;
    window_field<volatile unsigned>(&scratch, 316) = computed_value_19;
    window_field<volatile unsigned>(&scratch, 320) = computed_value_20;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 68));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_21);
    frame=scratch;
}

// CRO file offsets 0xa0098-0xa00ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a0098_0a00a8_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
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
    window_field<unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0xa0294-0xa02b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a0294_0a02b0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 306));
    const unsigned computed_value_1 = 0x50019u;
    const unsigned computed_value_2 = (computed_value_1 - 0x13u);
    const unsigned computed_value_3 = (computed_value_0 == 0x0u) ? (computed_value_1) : (incoming_value_1);
    const unsigned computed_value_4 = (computed_value_0 != 0x0u) ? (computed_value_2) : (computed_value_3);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa15b4-0xa15d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a15b4_0a15d0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 272) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 440) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 273) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 276) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x8cu;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 452) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0xa1934-0xa1964. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a1934_0a1960_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x64u);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 48) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xa192c-0xa197c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a192c_0a1978_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x80u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x64u);
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_0 + 0x84u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 48) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 30) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 37) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 38) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 39) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0xa1a88-0xa1aa8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a1a88_0a1aa4_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 104));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xa20cc-0xa20ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a20cc_0a20e8_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x3c0u);
    const unsigned computed_value_1 = 0x8u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0x3c8u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 976));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 984));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0xa21e4-0xa2204. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a21e4_0a2200_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame284 &frame)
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
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_7;
    const unsigned computed_value_8 = (incoming_value_2 + 0xc8u);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_9;
    window_field<unsigned>(&scratch, 52) = computed_value_10;
    window_field<unsigned>(&scratch, 56) = computed_value_11;
    window_field<unsigned>(&scratch, 60) = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0xa21ec-0xa220c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a21ec_0a2208_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_11;
    scalar_results[6] = computed_value_12;
    scalar_results[7] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0xa21f8-0xa2218. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a21f8_0a2214_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0xa21f8-0xa2218. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a21f8_0a2214_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_2 + 0xd8u);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28);
    window_field<volatile unsigned>(&scratch, 168) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 172) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 176) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 180) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 184) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 188) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 192) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 196) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_2 + 0xf8u);
    scalar_results[0] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0xa21e8-0xa2238. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a21e8_0a2234_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_28;
    frame=scratch;
}

// CRO file offsets 0xa220c-0xa223c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a220c_0a2238_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0xa221c-0xa2268. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a221c_0a2264_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_28;
    scalar_results[1] = computed_value_33;
    frame=scratch;
}

// CRO file offsets 0xa22b4-0xa22d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a22b4_0a22d0_2_fields(unsigned incoming_value_5, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 45) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 160) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 168) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 212) = static_cast<unsigned>(incoming_value_0);
}

// CRO file offsets 0xa23c8-0xa23f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a23c8_0a23f4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 368));
    const unsigned computed_value_2 = 0x3u;
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 40) = computed_value_3;
    window_field<unsigned>(&scratch, 44) = computed_value_4;
    window_field<unsigned>(&scratch, 48) = computed_value_5;
    window_field<unsigned>(&scratch, 52) = computed_value_6;
    window_field<unsigned>(&scratch, 56) = computed_value_7;
    window_field<unsigned>(&scratch, 60) = computed_value_8;
    window_field<unsigned>(&scratch, 64) = computed_value_9;
    window_field<unsigned>(&scratch, 68) = computed_value_10;
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0xa240c-0xa243c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a240c_0a2438_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    window_field<unsigned>(&scratch, 76) = computed_value_0;
    window_field<unsigned>(&scratch, 80) = computed_value_1;
    window_field<unsigned>(&scratch, 84) = computed_value_2;
    window_field<unsigned>(&scratch, 88) = computed_value_3;
    window_field<unsigned>(&scratch, 92) = computed_value_4;
    window_field<unsigned>(&scratch, 96) = computed_value_5;
    window_field<unsigned>(&scratch, 100) = computed_value_6;
    window_field<unsigned>(&scratch, 104) = computed_value_7;
    const unsigned computed_value_8 = 0x4u;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_10), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 212);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_14;
    scalar_results[4] = computed_value_15;
    scalar_results[5] = computed_value_16;
    scalar_results[6] = computed_value_17;
    scalar_results[7] = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0xa2430-0xa2450. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a2430_0a244c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xa243c-0xa248c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a243c_0a2488_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame284 &frame, unsigned *scalar_results)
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
    const unsigned computed_value_0 = 0x2u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 380));
    cro_target_Battle_commanddrawrecord_06672c(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<SceneCommandSlot *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 184);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 188);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 192);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 196);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 200);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 204);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 208);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&scratch, 148) = computed_value_3;
    window_field<unsigned>(&scratch, 152) = computed_value_4;
    window_field<unsigned>(&scratch, 156) = computed_value_5;
    window_field<unsigned>(&scratch, 160) = computed_value_6;
    window_field<unsigned>(&scratch, 164) = computed_value_7;
    window_field<unsigned>(&scratch, 168) = computed_value_8;
    window_field<unsigned>(&scratch, 172) = computed_value_9;
    window_field<unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_11 = 0x0u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 628));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_15 = 0x5u;
    const unsigned computed_value_16 = computed_value_14;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 132));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_16;
    frame=scratch;
}

// CRO file offsets 0xa35c4-0xa35f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a35c4_0a35f0_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame124 &frame)
{
    VfpWindowFrame124 scratch=frame;
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 256);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 260);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 264);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 268);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 272);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 276);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 280);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 284);
    window_field<unsigned>(&scratch, 220) = computed_value_0;
    window_field<unsigned>(&scratch, 224) = computed_value_1;
    window_field<unsigned>(&scratch, 228) = computed_value_2;
    window_field<unsigned>(&scratch, 232) = computed_value_3;
    window_field<unsigned>(&scratch, 236) = computed_value_4;
    window_field<unsigned>(&scratch, 240) = computed_value_5;
    window_field<unsigned>(&scratch, 244) = computed_value_6;
    window_field<unsigned>(&scratch, 248) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = incoming_value_3;
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_10 = 0x7u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    frame=scratch;
}

// CRO file offsets 0xa35bc-0xa360c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a35bc_0a3608_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame124 &frame, unsigned *scalar_results)
{
    VfpWindowFrame124 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_0);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 256);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 260);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 264);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 268);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 272);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 276);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 280);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 284);
    window_field<unsigned>(&scratch, 220) = computed_value_1;
    window_field<unsigned>(&scratch, 224) = computed_value_2;
    window_field<unsigned>(&scratch, 228) = computed_value_3;
    window_field<unsigned>(&scratch, 232) = computed_value_4;
    window_field<unsigned>(&scratch, 236) = computed_value_5;
    window_field<unsigned>(&scratch, 240) = computed_value_6;
    window_field<unsigned>(&scratch, 244) = computed_value_7;
    window_field<unsigned>(&scratch, 248) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_3;
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_11 = 0x7u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20));
    const unsigned computed_value_13 = incoming_value_5;
    const unsigned computed_value_14 = incoming_value_3;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_12), reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 46));
    scalar_results[0] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0xa39d0-0xa39f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a39d0_0a39ec_2_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_2 + (incoming_value_3 << 3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0xa3c14-0xa3c34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a3c14_0a3c30_2_fields(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 5));
    const unsigned computed_value_2 = (incoming_value_3 + computed_value_1);
    const unsigned computed_value_3 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xa4388-0xa439c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a4388_0a4398_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 980));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = incoming_value_2;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_4;
    window_field<unsigned>(&scratch, 12) = incoming_value_5;
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0xa513c-0xa515c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0a513c_0a5158_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a5164);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 572) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 576) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (computed_value_0 + 0x70u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_3;
}
