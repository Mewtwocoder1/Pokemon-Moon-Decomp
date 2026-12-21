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

struct BattleModeTwoParticipant;
struct BattleStatPanel;
struct BattleTargetListEvent;
struct ChoiceEligibility;
struct ChoiceLoadState;
struct ChoiceOptionList;
struct Color;
struct EffectParticipant;
struct EffectTargets;
struct Light;
struct Matrix3;
struct ModelCommandView;
struct MoveChoiceLayout;
struct Participant;
struct Queue;
struct ResolutionActor;
struct ResolutionMove;
struct ResolutionState;
struct ResolveActor;
struct ResolveMoveRecord;
struct SceneBounds;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct SceneStatDisplay;
struct StageTransferParticipant;
struct Vector;
extern "C" bool cro_target_Battle_inputallowed_028158(ChoiceLoadState *, unsigned, ChoiceOptionList *, ChoiceEligibility *);
extern "C" const unsigned char * cro_target_Battle_name_000d30(void *);
extern "C" float cro_target_Battle_panoffset_039718(void *, int);
extern "C" int cro_target_Battle_recorded_087268(void *, unsigned);
extern "C" int cro_target_Battle_soundid_06d118(void *, int, int);
extern "C" int cro_target_Battle_view_06e940(void *, void *, void *, unsigned, void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" unsigned cro_target_Battle_getsceneorientation_000470(unsigned);
extern "C" unsigned cro_target_Battle_querynotice_0e05c0(void *, void **);
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_selecttarget_090a10(void *, void *, Participant *, unsigned, void *);
extern "C" unsigned cro_target_Battle_skillegg_0015e0(const void *, unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_testparticipantformflag_07d61c(BattleModeTwoParticipant *);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_constructactorbase_000808(void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_partspane_000500(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void * cro_target_Battle_statdetailportraitctor_001b68(void *, BattleStatPanel *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_activatelayout_061160(MoveChoiceLayout *, unsigned);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_bind_0011a8(void *, void *);
extern "C" void cro_target_Battle_bind_0011b0(void *, void *);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_colorchannel_0f76d4(void *, Color *, Color *, int, void *);
extern "C" void cro_target_Battle_effect_08c4b8(void *, unsigned);
extern "C" void cro_target_Battle_endmessage_0ad310(void *);
extern "C" void cro_target_Battle_enqueue_078500(Queue *, void **);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_impact_07e590(ResolutionState *, ResolutionActor *, ResolutionActor *, const ResolutionMove *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_initializemanager_000788(void *, void *, void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_playvoice_000ab0(Byte, unsigned short, Byte, unsigned, int);
extern "C" void cro_target_Battle_positionlevel_067f74(void *, void *, ModelCommandView *, void *, unsigned, float);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_readcreaturepowerstats_072448(void *, Half *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_request_000728(void *, void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_sceneheapinit_0006f8(void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setcoreform_000320(void *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setname_000d28(void *, const char *);
extern "C" void cro_target_Battle_setsortargument_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_stagecamera_073490(void *, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_stopgraphics_000a38();
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_updatetargetlistroster_081710(BattleTargetListEvent *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_viewstate_000708(void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_00f9bc[];
extern "C" unsigned char cro_address_Battle_0367a0[];
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_053cf4[];
extern "C" unsigned char cro_address_Battle_07276c[];
extern "C" unsigned char cro_address_Battle_098660[];
extern "C" unsigned char cro_address_Battle_09e650[];
extern "C" unsigned char cro_address_Battle_09e654[];
extern "C" unsigned char cro_address_Battle_0a06f0[];
extern "C" unsigned char cro_address_Battle_0a06f4[];
extern "C" unsigned char cro_address_Battle_0a1cc8[];
extern "C" unsigned char cro_address_Battle_0a2664[];
extern "C" unsigned char cro_address_Battle_0a8a54[];
extern "C" unsigned char cro_address_Battle_0a9bf0[];
extern "C" unsigned char cro_address_Battle_0a9bfc[];
extern "C" unsigned char cro_address_Battle_0e2940[];
extern "C" unsigned char cro_address_Battle_0e2954[];
extern "C" unsigned char cro_address_Battle_0e2958[];
extern "C" unsigned char cro_address_Battle_0e295c[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFramee0 { unsigned words[56]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x4d9c-0x4dcc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_004d9c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x10u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = 0xa5u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<Participant *>(computed_value_1), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40))));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = 0xa5u;
    const unsigned computed_value_10 = computed_value_2;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x7c80-0x7c90. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_007c80_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (computed_value_0 == incoming_value_1) ? ((incoming_value_0 + 0x4u)) : (incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 != incoming_value_1) ? (0x1u) : (computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x9804-0x981c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_009804_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (computed_value_0 > incoming_value_2) ? ((incoming_value_1 & 0xffu)) : (incoming_value_3);
    const unsigned computed_value_2 = (computed_value_0 > incoming_value_2) ? (computed_value_0) : (incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0xf908-0xf920. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_00f908_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_00f9bc);
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_3 = ((computed_value_2 & 0x1u) == 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0))) : (incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_2 + static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x10088-0x10094. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_010088_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2664))) : (incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_0 == 0x1u) ? ((computed_value_0 + incoming_value_3)) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x160d0-0x16100. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0160d0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_updatetargetlistroster_081710(reinterpret_cast<BattleTargetListEvent *>(computed_value_0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3626) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x60u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_5 = (computed_value_2 + 0x2au);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_4 + 0x2bu);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x1bfdc-0x1bff4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_01bfdc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 7));
    cro_target_Battle_recorded_087268(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x2064c-0x206e0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_02064c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = 0x6u;
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_7 = (computed_value_6 + 0x7u);
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_8)));
    const unsigned computed_value_10 = computed_value_9;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_11 = computed_value_3;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 25));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = computed_value_10;
    const unsigned computed_value_18 = 0x19u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = computed_value_7;
    const unsigned computed_value_20 = 0x1cu;
    cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_21 = 0x11u;
    const unsigned computed_value_22 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = 0x1cu;
    const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_23)));
    const unsigned computed_value_25 = computed_value_24;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_27 = (computed_value_25 & 0xffu);
    const unsigned computed_value_28 = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 0) = static_cast<unsigned>(computed_value_28);
    scalar_results[0] = computed_value_27;
    frame=scratch;
}

// CRO file offsets 0x23344-0x2340c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_023344_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 160));
    const unsigned computed_value_5 = 0x0u;
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_4), reinterpret_cast<EffectParticipant *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    const unsigned computed_value_8 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 25));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned short>(&scratch, 64) = static_cast<unsigned short>(computed_value_13);
    window_field<volatile unsigned char>(&scratch, 68) = static_cast<unsigned char>(computed_value_15);
    window_field<volatile unsigned char>(&scratch, 69) = static_cast<unsigned char>(computed_value_14);
    window_field<volatile unsigned char>(&scratch, 70) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned short>(&scratch, 66) = static_cast<unsigned short>(computed_value_9);
    window_field<volatile unsigned char>(&scratch, 71) = static_cast<unsigned char>(computed_value_7);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(computed_value_17), reinterpret_cast<const ResolveMoveRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_19;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_20;
    window_field<volatile unsigned>(&scratch, 12) = computed_value_21;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_9;
    const unsigned computed_value_22 = 0x34u;
    const unsigned computed_value_23 = computed_value_18;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_24), static_cast<uint32_t>(computed_value_25));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_28 = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_28));
    const unsigned computed_value_30 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_30), 30));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    scalar_results[0] = computed_value_32;
    scalar_results[1] = computed_value_31;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x237c8-0x23808. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0237c8_3_volatile(unsigned, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 35));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 30));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_5 = (computed_value_2 != 0x0u) ? (0x1u) : (incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 20));
    const unsigned computed_value_7 = (computed_value_2 == 0x0u) ? (0x0u) : (computed_value_5);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_4;
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_10 = incoming_value_6;
    cro_target_Battle_impact_07e590(reinterpret_cast<ResolutionState *>(computed_value_10), reinterpret_cast<ResolutionActor *>(computed_value_8), reinterpret_cast<ResolutionActor *>(computed_value_9), reinterpret_cast<const ResolutionMove *>(computed_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_11 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x23b4c-0x23bd4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_023b4c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x1bcu);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_8 = (computed_value_7 & ~0x3u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<volatile float>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_11 = window_float_bits(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 45));
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = 0x4u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_10), 2) = static_cast<unsigned char>(computed_value_17);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_10), 3) = static_cast<unsigned char>(computed_value_18);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5));
    const unsigned computed_value_21 = (computed_value_20 & ~0x3u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_10), 5) = static_cast<unsigned char>(computed_value_21);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_3;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x24578-0x2459c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_024578_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    cro_target_Battle_endmessage_0ad310(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x26bb4-0x26be4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_026bb4_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 132) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 133) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 134) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 135) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x27b48-0x27b58. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_027b48_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (computed_value_0 != 0x4u) ? (0x0u) : (computed_value_0);
    if (computed_value_0 != 0x4u) window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x2aff0-0x2aff8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_02aff0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 == 0x4u) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 0))) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x30bcc-0x30c1c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_030bcc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = 0x0u;
    cro_target_Battle_viewstate_000708(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 88));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_15 = 0xb8u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_15), reinterpret_cast<void *>(computed_value_14)));
    const unsigned computed_value_17 = (computed_value_16 == 0x0u) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_17;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_12;
    scalar_results[6] = computed_value_13;
}

// CRO file offsets 0x326c8-0x326e8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0326c8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructactorbase_000808(reinterpret_cast<void *>(incoming_value_0)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 148) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 156) = static_cast<unsigned char>(incoming_value_4);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 160) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 164) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 168) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 172) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x32ea0-0x32eb0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_032ea0_2_fields(float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = 7.5f;
    const float computed_value_2 = 40.0f;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_2;
}

// CRO file offsets 0x33114-0x33124. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033114_2_fields(float *float_results, float incoming_float_2, float, float incoming_float_1, float, float incoming_float_0)
{
    const float computed_value_0 = (incoming_float_0 <= incoming_float_1) ? (incoming_float_1) : (incoming_float_2);
    const float computed_value_1 = (!(incoming_float_0 <= incoming_float_1)) ? (incoming_float_0) : (computed_value_0);
    float_results[0] = computed_value_1;
}

// CRO file offsets 0x33154-0x33188. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033154_2_fields(float *float_results, float incoming_float_0, float, float, float incoming_float_4, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_3, float incoming_float_2)
{
    const float computed_value_0 = 20.0f;
    const float computed_value_1 = -0.05000000074505806f;
    const float computed_value_2 = -30.0f;
    const float computed_value_3 = incoming_float_0;
    const float computed_value_4 = incoming_float_0 - incoming_float_1;
    const float computed_value_5 = computed_value_0 - computed_value_4;
    const float computed_value_6 = computed_value_5 * computed_value_1;
    const float computed_value_7 = incoming_float_2 * computed_value_2;
    const float computed_value_8 = incoming_float_3;
    const float computed_value_9 = computed_value_6 * incoming_float_4;
    const float computed_value_10 = (computed_value_7 >= incoming_float_5) ? (incoming_float_5) : (computed_value_7);
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_3;
}

// CRO file offsets 0x3318c-0x33198. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03318c_2_fields(float *float_results, float incoming_float_0, float, float incoming_float_1)
{
    const float computed_value_0 = (incoming_float_0 <= incoming_float_1) ? (incoming_float_1) : (incoming_float_0);
    float_results[0] = computed_value_0;
}

// CRO file offsets 0x33200-0x3327c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033200_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_0, float incoming_float_5, float incoming_float_4, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - (incoming_value_0 << 4));
    const float computed_value_1 = incoming_float_0;
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 1));
    const float computed_value_4 = window_float_from_bits(computed_value_3);
    const float computed_value_5 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_4)));
    const float computed_value_6 = computed_value_5 * incoming_float_1;
    const float computed_value_7 = computed_value_6 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_7);
    const float computed_value_8 = window_float_from_bits(computed_value_3);
    const float computed_value_9 = window_field<float>(&scratch, 0);
    const float computed_value_10 = window_field<float>(&scratch, 4);
    const float computed_value_12 = incoming_float_4 * computed_value_9;
    const float computed_value_13 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_14 = incoming_float_4 * computed_value_10;
    const float computed_value_15 = computed_value_12 + computed_value_1 * computed_value_10;
    const float computed_value_16 = computed_value_13 * incoming_float_1;
    const float computed_value_17 = computed_value_14 - computed_value_1 * computed_value_9;
    const float computed_value_18 = computed_value_16 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_18);
    float_results[0] = computed_value_15;
    float_results[1] = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x33c08-0x33c3c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033c08_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 516));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x33c50-0x33c84. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033c50_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 516));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x33c98-0x33ccc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033c98_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x33d34-0x33d68. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033d34_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x33ddc-0x33e10. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033ddc_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x33e24-0x33e58. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_033e24_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x3407c-0x340a0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03407c_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 40));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x341f0-0x34224. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0341f0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 524));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x365fc-0x36690. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0365fc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_5, float incoming_float_0, float incoming_float_3, float incoming_float_7, float incoming_float_4, float incoming_float_6)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x0u);
    const float computed_value_1 = 20.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_1;
    const float computed_value_2 = -25.0f;
    const float computed_value_3 = 40.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = computed_value_3;
    const float computed_value_4 = -10.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_2;
    const float computed_value_5 = -30.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = incoming_float_2;
    const float computed_value_6 = 100.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = incoming_float_2;
    const float computed_value_7 = -80.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88) = incoming_float_2;
    const float computed_value_8 = -70.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 96) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 100) = incoming_float_1;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_0367a0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 104) = incoming_float_7;
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0x3b8a8-0x3b8f0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03b8a8_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    cro_target_Battle_stopgraphics_000a38();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_1 = 0x0u;
    cro_target_Battle_stagecamera_073490(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 460) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 352));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 236));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 236));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 236));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_12)(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_14 = 0x0u;
    scalar_results[0] = computed_value_14;
}

// CRO file offsets 0x3c238-0x3c264. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03c238_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1u);
    const unsigned computed_value_2 = (computed_value_0 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_2));
    const unsigned computed_value_4 = incoming_value_3;
    cro_target_Battle_playvoice_000ab0(static_cast<Byte>(computed_value_1), static_cast<unsigned short>(computed_value_3), static_cast<Byte>(computed_value_2), static_cast<unsigned>(computed_value_4), static_cast<int>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_5 = (incoming_value_4 + (incoming_value_1 >> 1));
    const unsigned computed_value_6 = 0x1u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 696) = static_cast<unsigned char>(computed_value_6);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 692) = static_cast<unsigned char>(incoming_value_6);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x3e8f8-0x3e9f8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03e8f8_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2)));
    window_field<unsigned>(&scratch, 0) = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_4 = 0x16u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 6));
    const unsigned computed_value_6 = computed_value_2;
    const unsigned computed_value_7 = incoming_value_0;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4), static_cast<int>(computed_value_5), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = 0xefu;
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    window_field<unsigned>(&scratch, 0) = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_14 = 0x16u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_13), 8));
    const unsigned computed_value_16 = computed_value_12;
    const unsigned computed_value_17 = incoming_value_0;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_17), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_14), static_cast<int>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_18 = incoming_value_5;
    const unsigned computed_value_19 = 0xf6u;
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_19), reinterpret_cast<void *>(computed_value_18)));
    window_field<unsigned>(&scratch, 0) = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_24 = 0x16u;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 10));
    const unsigned computed_value_26 = computed_value_22;
    const unsigned computed_value_27 = incoming_value_0;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_27), reinterpret_cast<void *>(computed_value_26), static_cast<unsigned>(computed_value_24), static_cast<int>(computed_value_25), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_28 = incoming_value_5;
    const unsigned computed_value_29 = 0xfdu;
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_32 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_30), reinterpret_cast<void *>(computed_value_31), static_cast<unsigned>(computed_value_29), reinterpret_cast<void *>(computed_value_28)));
    window_field<unsigned>(&scratch, 0) = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_34 = computed_value_32;
    const unsigned computed_value_35 = incoming_value_0;
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_33), 12));
    const unsigned computed_value_37 = 0x16u;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_35), reinterpret_cast<void *>(computed_value_34), static_cast<unsigned>(computed_value_37), static_cast<int>(computed_value_36), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_38 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    cro_target_Battle_readcreaturepowerstats_072448(reinterpret_cast<void *>(computed_value_38), reinterpret_cast<Half *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_39 = incoming_value_5;
    const unsigned computed_value_40 = 0xdbu;
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_42 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_43 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_41), reinterpret_cast<void *>(computed_value_42), static_cast<unsigned>(computed_value_40), reinterpret_cast<void *>(computed_value_39)));
    const unsigned computed_value_44 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_45 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 14));
    const unsigned computed_value_46 = 0x1u;
    const unsigned computed_value_47 = 0x3u;
    const unsigned computed_value_48 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_44), 2));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_46);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_49 = (computed_value_45 - computed_value_48);
    const unsigned computed_value_50 = computed_value_43;
    const unsigned computed_value_51 = 0x17u;
    const unsigned computed_value_52 = incoming_value_0;
    scalar_results[0] = computed_value_52;
    scalar_results[1] = computed_value_50;
    scalar_results[2] = computed_value_51;
    scalar_results[3] = computed_value_49;
    scalar_results[4] = computed_value_46;
    scalar_results[5] = computed_value_47;
    frame=scratch;
}

// CRO file offsets 0x3e9f8-0x3eaf8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03e9f8_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_5, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3), static_cast<int>(incoming_value_4), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_0 = incoming_value_5;
    const unsigned computed_value_1 = 0xe5u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_8 = (computed_value_6 - computed_value_7);
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = 0x17u;
    const unsigned computed_value_11 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10), static_cast<int>(computed_value_8), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_12 = incoming_value_5;
    const unsigned computed_value_13 = 0xecu;
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 18));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_17), 6));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_20 = (computed_value_18 - computed_value_19);
    const unsigned computed_value_21 = computed_value_16;
    const unsigned computed_value_22 = 0x17u;
    const unsigned computed_value_23 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_23), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22), static_cast<int>(computed_value_20), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_24 = incoming_value_5;
    const unsigned computed_value_25 = 0xf3u;
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_25), reinterpret_cast<void *>(computed_value_24)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 20));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 8));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_32 = (computed_value_30 - computed_value_31);
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = 0x17u;
    const unsigned computed_value_35 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_35), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_34), static_cast<int>(computed_value_32), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_36 = incoming_value_5;
    const unsigned computed_value_37 = 0xfau;
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_38), reinterpret_cast<void *>(computed_value_39), static_cast<unsigned>(computed_value_37), reinterpret_cast<void *>(computed_value_36)));
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_42 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_41), 10));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_44 = (computed_value_42 - computed_value_43);
    const unsigned computed_value_45 = computed_value_40;
    const unsigned computed_value_46 = 0x17u;
    const unsigned computed_value_47 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_47), reinterpret_cast<void *>(computed_value_45), static_cast<unsigned>(computed_value_46), static_cast<int>(computed_value_44), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_48 = incoming_value_5;
    const unsigned computed_value_49 = (incoming_value_7 | (incoming_value_7 << 8));
    scalar_results[0] = computed_value_49;
    scalar_results[1] = computed_value_48;
    frame=scratch;
}

// CRO file offsets 0x3f740-0x3f79c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_03f740_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame54 &frame, unsigned *scalar_results, float incoming_float_3, float incoming_float_1, float incoming_float_4, float incoming_float_2, float incoming_float_0, float incoming_float_5, float incoming_float_6, float, float, float, float, float, float, float, float, float, float incoming_float_7)
{
    VfpWindowFrame54 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = incoming_float_2 + incoming_float_3;
    const float computed_value_5 = incoming_float_4 + incoming_float_5;
    const float computed_value_6 = incoming_float_6 + incoming_float_7;
    const float computed_value_7 = window_field<float>(&scratch, 44);
    const float computed_value_8 = computed_value_1 + incoming_float_1;
    const float computed_value_9 = computed_value_2 + incoming_float_3;
    const float computed_value_10 = computed_value_3 + incoming_float_5;
    const float computed_value_11 = computed_value_7 + incoming_float_7;
    window_field<float>(&scratch, 16) = computed_value_0;
    window_field<float>(&scratch, 20) = computed_value_4;
    window_field<float>(&scratch, 24) = computed_value_5;
    window_field<float>(&scratch, 28) = computed_value_6;
    window_field<float>(&scratch, 32) = computed_value_8;
    window_field<float>(&scratch, 36) = computed_value_9;
    window_field<float>(&scratch, 40) = computed_value_10;
    window_field<float>(&scratch, 44) = computed_value_11;
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_checkcamerabounds_071ab4(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<const SceneBounds *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16))));
    const unsigned computed_value_14 = (computed_value_13 == 0x0u) ? (0x1u) : (incoming_value_2);
    scalar_results[0] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x40840-0x4089c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_040840_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 308) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 248) = static_cast<unsigned char>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Light *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Light *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = (computed_value_6 + (computed_value_5 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_10)(reinterpret_cast<void *>(computed_value_6), computed_value_7);
    const unsigned computed_value_12 = 0x0u;
    scalar_results[0] = computed_value_12;
}

// CRO file offsets 0x408bc-0x408e4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0408bc_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 920) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_0 + 0xb4u);
    cro_target_Battle_setname_000d28(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const char *>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 920));
    const unsigned computed_value_2 = (computed_value_1 + 0xb4u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_name_000d30(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = incoming_value_3;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x40904-0x40974. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_040904_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 920));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 308) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 920));
    const float computed_value_3 = computed_value_0 + incoming_float_0 * incoming_float_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 248) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 920));
    const unsigned computed_value_5 = (computed_value_4 + 0x20u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_5), 8) = incoming_float_0;
    const float computed_value_6 = computed_value_3 + incoming_float_0 * incoming_float_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 920));
    const unsigned computed_value_8 = (computed_value_7 + 0x108u);
    const float computed_value_9 = sqrtf(computed_value_6);
    const float computed_value_10 = incoming_float_1 / computed_value_9;
    const float computed_value_11 = -(incoming_float_0 * computed_value_10);
    const float computed_value_12 = -(incoming_float_0 * computed_value_10);
    const float computed_value_13 = -(incoming_float_0 * computed_value_10);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_13;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_11;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_12;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 920));
    const unsigned computed_value_15 = (computed_value_14 + 0x114u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 0) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 4) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 8) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 12) = incoming_float_1;
    const unsigned computed_value_16 = (incoming_value_3 + 0x2u);
    scalar_results[0] = computed_value_16;
}

// CRO file offsets 0x43a0c-0x43a18. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_043a0c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 < 0x13u) ? ((incoming_value_1 + (incoming_value_0 << 2))) : (incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_0 < 0x13u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4))) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x49f90-0x49fa0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_049f90_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 38))) : (incoming_value_0);
    if (incoming_value_0 == 0x0u) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x49fa4-0x49fb4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_049fa4_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 40))) : (incoming_value_0);
    if (incoming_value_0 == 0x0u) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 38) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x49fb8-0x49fc8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_049fb8_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 42))) : (incoming_value_0);
    if (incoming_value_0 == 0x0u) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x4b33c-0x4b3b0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_04b33c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 52));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 52));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_6;
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_11 = 0x1u;
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x4cc28-0x4cca4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_04cc28_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float *float_results, float incoming_float_1, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 4);
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 2));
    const float computed_value_3 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const float computed_value_6 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 8);
    const float computed_value_8 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_7)));
    const float computed_value_9 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_10 = computed_value_3 * incoming_float_1;
    const float computed_value_11 = computed_value_8 * incoming_float_1;
    const float computed_value_12 = computed_value_9 * incoming_float_1;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const unsigned computed_value_14 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 156) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_16 = incoming_value_0;
    const float computed_value_17 = cro_target_Battle_panoffset_039718(reinterpret_cast<void *>(computed_value_16), static_cast<int>(computed_value_15));
    const float computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_20 = 0x0u;
    const unsigned computed_value_21 = incoming_value_0;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_21), static_cast<int>(computed_value_19), static_cast<int>(computed_value_20)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 292));
    const unsigned computed_value_25 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_25));
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x4e840-0x4e8e8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_04e840_3_volatile(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 524) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 528) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 532) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 536) = static_cast<unsigned>(computed_value_3);
    window_field<volatile float>(&scratch, 216) = incoming_float_0;
    window_field<volatile float>(&scratch, 220) = incoming_float_0;
    window_field<volatile float>(&scratch, 224) = incoming_float_0;
    window_field<volatile float>(&scratch, 228) = incoming_float_0;
    window_field<volatile float>(&scratch, 232) = incoming_float_0;
    window_field<volatile float>(&scratch, 236) = incoming_float_1;
    window_field<volatile float>(&scratch, 240) = incoming_float_0;
    window_field<volatile float>(&scratch, 244) = incoming_float_2;
    window_field<volatile float>(&scratch, 248) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+216)), reinterpret_cast<Vector *>(incoming_value_2), reinterpret_cast<Vector *>(incoming_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(computed_value_14);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4eecc-0x4efcc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_04eecc_2_fields(VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = 40.7436637878418f;
    const float computed_value_1 = 0.02454369328916073f;
    const float computed_value_2 = -(computed_value_0 * incoming_float_0);
    const float computed_value_3 = computed_value_2 * computed_value_1;
    const float computed_value_4 = computed_value_3 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_4);
    const float computed_value_5 = incoming_float_1;
    const float computed_value_6 = incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_1;
    const float computed_value_9 = incoming_float_2 - computed_value_7;
    const float computed_value_10 = computed_value_5 * computed_value_5;
    const float computed_value_11 = computed_value_7;
    const float computed_value_12 = computed_value_10 + incoming_float_3 * incoming_float_3;
    const float computed_value_13 = computed_value_12 + computed_value_6 * computed_value_6;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_2 / computed_value_14;
    const float computed_value_16 = computed_value_7;
    const float computed_value_17 = computed_value_5 * computed_value_15;
    const float computed_value_18 = incoming_float_3 * computed_value_15;
    const float computed_value_19 = computed_value_6 * computed_value_15;
    const float computed_value_20 = window_field<float>(&scratch, 0);
    const float computed_value_21 = incoming_float_1;
    const float computed_value_22 = computed_value_9 * computed_value_17;
    const float computed_value_23 = computed_value_9 * computed_value_18;
    const float computed_value_24 = computed_value_17 * computed_value_17;
    const float computed_value_25 = computed_value_18 * computed_value_18;
    const float computed_value_26 = computed_value_22 * computed_value_18;
    const float computed_value_27 = computed_value_23 * computed_value_19;
    const float computed_value_28 = computed_value_22 * computed_value_19;
    const float computed_value_29 = computed_value_19 * computed_value_19;
    const float computed_value_30 = computed_value_11 + computed_value_9 * computed_value_24;
    const float computed_value_31 = computed_value_16 + computed_value_9 * computed_value_25;
    const float computed_value_32 = computed_value_26;
    const float computed_value_33 = computed_value_27;
    const float computed_value_34 = computed_value_28;
    const float computed_value_35 = computed_value_27 + computed_value_20 * computed_value_17;
    const float computed_value_36 = computed_value_7 + computed_value_9 * computed_value_29;
    const float computed_value_37 = computed_value_26 + computed_value_20 * computed_value_19;
    const float computed_value_38 = computed_value_32 - computed_value_20 * computed_value_19;
    const float computed_value_39 = computed_value_33 - computed_value_20 * computed_value_17;
    const float computed_value_40 = computed_value_34 + computed_value_20 * computed_value_18;
    const float computed_value_41 = computed_value_28 - computed_value_20 * computed_value_18;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)));
    const unsigned computed_value_43 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_44 = 0x3u;
    const unsigned computed_value_45 = 0x10u;
    const unsigned computed_value_46 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_43), static_cast<int>(computed_value_45), static_cast<int>(computed_value_44)));
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 0) = computed_value_30;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 4) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 8) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 12) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 16) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 20) = computed_value_31;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 24) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 28) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 32) = computed_value_41;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 36) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 40) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 44) = incoming_float_1;
    scalar_results[0] = computed_value_46;
    frame=scratch;
}

// CRO file offsets 0x53a60-0x53a94. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_053a60_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame48 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame48 scratch=frame;
    window_field<float>(&scratch, 32) = incoming_float_0;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    window_field<float>(&scratch, 52) = incoming_float_0;
    window_field<float>(&scratch, 56) = incoming_float_0;
    window_field<float>(&scratch, 60) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x50u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x53a98-0x53b08. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_053a98_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame48 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame48 scratch=frame;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0xcu);
    const unsigned computed_value_1 = incoming_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    const unsigned computed_value_2 = (incoming_value_0 + 0x1cu);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
    const unsigned computed_value_3 = (incoming_value_0 + 0x2cu);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 40) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_1;
    const unsigned computed_value_4 = 0xcu;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 60) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 64) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 72) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 76) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_6 = computed_value_1;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_4), reinterpret_cast<void *>(incoming_value_3));
    const unsigned computed_value_7 = computed_value_1;
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x5768c-0x576d4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_05768c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame18 &frame, unsigned *scalar_results)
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
    const unsigned computed_value_11 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x57ab8-0x57ad0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_057ab8_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 340));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4))) : (incoming_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x5ae1c-0x5ae7c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_05ae1c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = computed_value_0;
    window_field<unsigned>(&scratch, 48) = computed_value_0;
    window_field<unsigned>(&scratch, 52) = computed_value_1;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = (computed_value_0 >> 0x10u);
    const unsigned computed_value_5 = (computed_value_0 + 0x324u);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = 0x3u;
    window_field<unsigned>(&scratch, 60) = computed_value_6;
    window_field<unsigned>(&scratch, 64) = computed_value_2;
    window_field<unsigned>(&scratch, 68) = computed_value_3;
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned short>(&scratch, 80) = static_cast<unsigned short>(computed_value_4);
    window_field<unsigned short>(&scratch, 76) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(&scratch, 72) = static_cast<unsigned short>(computed_value_5);
    window_field<unsigned short>(&scratch, 78) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(&scratch, 83) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = computed_value_4;
    window_field<unsigned char>(&scratch, 74) = static_cast<unsigned char>(computed_value_7);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(&scratch, 100) = static_cast<unsigned char>(computed_value_7);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x62608-0x62614. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_062608_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) < static_cast<int>(incoming_value_1)) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0))) : (incoming_value_3);
    const unsigned computed_value_1 = (static_cast<int>(incoming_value_0) < static_cast<int>(incoming_value_1)) ? (0x4u) : (incoming_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x66320-0x66378. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_066320_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    window_field<float>(&scratch, 8) = computed_value_0;
    window_field<float>(&scratch, 16) = computed_value_1;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<unsigned>(&scratch, 40) = computed_value_4;
    window_field<unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x66320-0x66378. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_066320_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    window_field<volatile float>(&scratch, 8) = computed_value_0;
    window_field<volatile float>(&scratch, 16) = computed_value_1;
    window_field<volatile float>(&scratch, 24) = computed_value_2;
    window_field<volatile float>(&scratch, 32) = computed_value_3;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x665b4-0x665cc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0665b4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 105));
    const unsigned computed_value_1 = (computed_value_0 != incoming_value_1) ? (static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 106))) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x697d0-0x697f8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0697d0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame24 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame24 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 12);
    const float computed_value_1 = computed_value_0 + incoming_float_0;
    window_field<float>(&scratch, 12) = computed_value_1;
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = computed_value_2 + incoming_float_1;
    window_field<float>(&scratch, 16) = computed_value_3;
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = computed_value_4 + incoming_float_2;
    window_field<float>(&scratch, 20) = computed_value_5;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x6c054-0x6c0d8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_06c054_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(incoming_value_0)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_2 << 3));
    const unsigned computed_value_4 = (computed_value_3 + 0xecu);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 ^ 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned char>(computed_value_7);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_3;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_14 = incoming_value_4;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 108));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = (computed_value_4 + 0x3u);
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_view_06e940(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_16)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(computed_value_18);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_20 = incoming_value_3;
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    cro_target_Battle_inputallowed_028158(reinterpret_cast<ChoiceLoadState *>(computed_value_21), static_cast<unsigned>(computed_value_22), reinterpret_cast<ChoiceOptionList *>(computed_value_20), reinterpret_cast<ChoiceEligibility *>(computed_value_23));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x6f28c-0x6f29c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_06f28c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1056));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 218));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x72644-0x72744. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_072644_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = computed_value_0 - computed_value_1;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_7 = computed_value_2 - computed_value_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = 0x10u;
    const float computed_value_14 = computed_value_4 * computed_value_4;
    const float computed_value_15 = computed_value_14 + computed_value_9 * computed_value_9;
    const float computed_value_16 = computed_value_15 + computed_value_7 * computed_value_7;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_0 / computed_value_17;
    const float computed_value_19 = computed_value_9 * computed_value_18;
    const float computed_value_20 = computed_value_4 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const float computed_value_22 = computed_value_19 * computed_value_8;
    const float computed_value_23 = computed_value_20 * computed_value_10;
    const float computed_value_24 = computed_value_21 * computed_value_11;
    const float computed_value_25 = -computed_value_20;
    const float computed_value_26 = -computed_value_19;
    const float computed_value_27 = -computed_value_21;
    const float computed_value_28 = computed_value_22 - computed_value_10 * computed_value_21;
    const float computed_value_29 = computed_value_23 - computed_value_11 * computed_value_19;
    const float computed_value_30 = computed_value_24 - computed_value_8 * computed_value_20;
    const float computed_value_31 = computed_value_28 * computed_value_28;
    const float computed_value_32 = computed_value_31 + computed_value_30 * computed_value_30;
    const float computed_value_33 = computed_value_32 + computed_value_29 * computed_value_29;
    const float computed_value_34 = sqrtf(computed_value_33);
    const float computed_value_35 = incoming_float_0 / computed_value_34;
    const float computed_value_36 = computed_value_28 * computed_value_35;
    const float computed_value_37 = computed_value_29 * computed_value_35;
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_39 = computed_value_30 * computed_value_35;
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_42 = computed_value_38 * computed_value_36;
    const float computed_value_43 = computed_value_37 * computed_value_20;
    const float computed_value_44 = computed_value_36 * computed_value_19;
    const float computed_value_45 = computed_value_39 * computed_value_21;
    const float computed_value_46 = computed_value_42 + computed_value_40 * computed_value_39;
    const float computed_value_47 = computed_value_43 - computed_value_21 * computed_value_36;
    const float computed_value_48 = computed_value_44 - computed_value_20 * computed_value_39;
    const float computed_value_49 = computed_value_45 - computed_value_19 * computed_value_37;
    const float computed_value_50 = computed_value_46 + computed_value_41 * computed_value_37;
    const float computed_value_51 = -computed_value_50;
    const float computed_value_52 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_53 = computed_value_52 * computed_value_49;
    const float computed_value_54 = computed_value_53 + computed_value_40 * computed_value_47;
    const float computed_value_55 = computed_value_54 + computed_value_41 * computed_value_48;
    const float computed_value_56 = -computed_value_55;
    const float computed_value_57 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_58 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_59 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_60 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_61 = computed_value_57 * computed_value_20;
    const float computed_value_62 = computed_value_61 + computed_value_58 * computed_value_19;
    const float computed_value_63 = computed_value_62 + computed_value_59 * computed_value_21;
    const unsigned computed_value_64 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const void *>(computed_value_60), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_64), 12) = computed_value_51;
    scalar_results[0] = computed_value_64;
    float_results[0] = computed_value_36;
    float_results[1] = computed_value_39;
    float_results[2] = computed_value_37;
    float_results[3] = computed_value_49;
    float_results[4] = computed_value_47;
    float_results[5] = computed_value_48;
    float_results[6] = computed_value_63;
    float_results[7] = computed_value_25;
    float_results[8] = computed_value_26;
    float_results[9] = computed_value_27;
    float_results[10] = computed_value_56;
}

// CRO file offsets 0x728a4-0x72908. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0728a4_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame3c &frame, float *float_results, float, float incoming_float_7, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_3, float incoming_float_1, float, float, float, float, float incoming_float_8)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    window_field<volatile float>(&scratch, 40) = incoming_float_2;
    window_field<volatile float>(&scratch, 52) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_5;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_6;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_7;
    const unsigned computed_value_3 = (incoming_value_2 + 0x8u);
    const unsigned computed_value_6 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_9 = (!(incoming_float_6 < incoming_float_7)) ? (computed_value_3) : (computed_value_6);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_9), 0);
    float_results[0] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x78c9c-0x78ca8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_078c9c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, float *float_results, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = (((incoming_value_0 == 0x3u) || (incoming_value_0 == 0x1u))) ? (window_field<float>(&scratch, 48)) : (incoming_float_0);
    float_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x7b3d8-0x7b3e4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07b3d8_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == incoming_value_1) ? (0x10u) : (incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 == incoming_value_1) ? ((computed_value_0 + (incoming_value_2 << 1))) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x7bc6c-0x7bc88. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07bc6c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x2u);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x2u) != 0u) ? (0x6u) : (computed_value_0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 370));
    const unsigned computed_value_5 = (computed_value_1 <= 0x29u) ? (0x0u) : (incoming_value_1);
    const unsigned computed_value_6 = (computed_value_1 <= 0x29u) ? ((0x2au - computed_value_1)) : (incoming_value_3);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_4;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
}

// CRO file offsets 0x7c788-0x7c790. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07c788_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 <= incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12))) : (incoming_value_3);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x7c988-0x7c990. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07c988_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 <= incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12))) : (incoming_value_3);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x7da7c-0x7da90. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07da7c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = 0x24u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = 0x7eu;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x7fa78-0x7fb34. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07fa78_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x124u);
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = incoming_value_4;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = incoming_value_5;
    const unsigned computed_value_18 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = 0x8u;
    const unsigned computed_value_20 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_21 = computed_value_8;
    const unsigned computed_value_22 = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_23 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_24 = (computed_value_23 + 0x298u);
    const unsigned computed_value_25 = computed_value_3;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_27 = incoming_value_5;
    const unsigned computed_value_28 = incoming_value_1;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_28), static_cast<unsigned>(computed_value_27), reinterpret_cast<SceneDamageParticipant *>(computed_value_25), reinterpret_cast<SceneDamageMove *>(computed_value_26));
    const unsigned computed_value_29 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 164));
    const unsigned computed_value_32 = computed_value_3;
    window_field<unsigned>(&scratch, 0) = computed_value_30;
    window_field<unsigned>(&scratch, 4) = computed_value_31;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_34 = incoming_value_1;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_33), 5));
    const unsigned computed_value_36 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_37 = (computed_value_36 + 0xc4u);
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_34;
    scalar_results[2] = computed_value_32;
    scalar_results[3] = computed_value_35;
    scalar_results[4] = computed_value_24;
    scalar_results[5] = computed_value_29;
    scalar_results[6] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x7fa78-0x7fb34. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_07fa78_3_volatile(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x124u);
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = incoming_value_4;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = incoming_value_5;
    const unsigned computed_value_18 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = 0x8u;
    const unsigned computed_value_20 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_21 = computed_value_8;
    const unsigned computed_value_22 = computed_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_22), 0) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_23 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_24 = (computed_value_23 + 0x298u);
    const unsigned computed_value_25 = computed_value_3;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_27 = incoming_value_5;
    const unsigned computed_value_28 = incoming_value_1;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_28), static_cast<unsigned>(computed_value_27), reinterpret_cast<SceneDamageParticipant *>(computed_value_25), reinterpret_cast<SceneDamageMove *>(computed_value_26));
    const unsigned computed_value_29 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 164));
    const unsigned computed_value_32 = computed_value_3;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_30;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_31;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_34 = incoming_value_1;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_33), 5));
    const unsigned computed_value_36 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_37 = (computed_value_36 + 0xc4u);
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_34;
    scalar_results[2] = computed_value_32;
    scalar_results[3] = computed_value_35;
    scalar_results[4] = computed_value_24;
    scalar_results[5] = computed_value_29;
    scalar_results[6] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x806a4-0x806b0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0806a4_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1u);
    const unsigned computed_value_1 = 0x0u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x81148-0x81174. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_081148_2_fields(unsigned incoming_value_0, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xe10u);
    window_field<unsigned char>(&scratch, 40) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3588));
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3u);
    const unsigned computed_value_6 = (computed_value_2 + 0x2u);
    const unsigned computed_value_7 = (computed_value_2 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x81148-0x81174. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_081148_3_volatile(unsigned incoming_value_0, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xe10u);
    window_field<volatile unsigned char>(&scratch, 40) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3588));
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3u);
    const unsigned computed_value_6 = (computed_value_2 + 0x2u);
    const unsigned computed_value_7 = (computed_value_2 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x891a0-0x891d0. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0891a0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame80 &frame, unsigned *scalar_results)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = 0x12u;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 464));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x8a338-0x8a35c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_08a338_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112));
    const unsigned computed_value_2 = (computed_value_0 + 0xa6u);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_querynotice_0e05c0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = computed_value_5;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x8c874-0x8c880. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_08c874_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668));
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x8ecac-0x8ecb8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_08ecac_3_volatile(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x2u) ? ((incoming_value_1 + incoming_value_2)) : (incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_0 == 0x2u) ? ((computed_value_0 & 0x3u)) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x8f340-0x8f414. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_08f340_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_3 = (computed_value_2 + 0x57u);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758));
    const unsigned computed_value_5 = 0x1fu;
    const unsigned computed_value_6 = 0x1u;
    if (computed_value_4 != 0x1fu) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(computed_value_5);
    if (computed_value_4 != 0x1fu) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_8 = (computed_value_7 & ~0x40u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = incoming_value_0;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242) = static_cast<unsigned short>(incoming_value_1);
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0x6u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 491) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 493) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 495) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_13 = (computed_value_12 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_setcoreform_000320(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_16 = 0xdu;
    const unsigned computed_value_17 = incoming_value_0;
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = 0xeu;
    const unsigned computed_value_21 = incoming_value_0;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20)));
    const unsigned computed_value_23 = computed_value_22;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_25 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_24)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 14) = static_cast<unsigned short>(computed_value_25);
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_23;
    scalar_results[2] = computed_value_19;
    scalar_results[3] = computed_value_6;
}

// CRO file offsets 0x94e18-0x94e40. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_094e18_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 224));
    const float computed_value_2 = window_field<float>(&scratch, 8);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    cro_target_Battle_positionlevel_067f74(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<ModelCommandView *>(computed_value_3), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2), computed_value_2);
    const unsigned computed_value_6 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x9849c-0x9852c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_09849c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame44 &frame, unsigned *scalar_results)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_098660);
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0x4u);
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0x14u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_1 + 0xcu);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 32) = computed_value_12;
    window_field<unsigned>(&scratch, 36) = computed_value_13;
    window_field<unsigned>(&scratch, 40) = computed_value_14;
    window_field<unsigned>(&scratch, 44) = computed_value_15;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    window_field<unsigned>(&scratch, 4) = computed_value_5;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32);
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    const unsigned computed_value_17 = 0x20u;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = incoming_value_0;
    scalar_results[0] = computed_value_20;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_19;
    scalar_results[3] = computed_value_17;
    scalar_results[4] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x98a18-0x98a3c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_098a18_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_1 = (incoming_value_1 + 0x6cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x80u);
    const unsigned computed_value_3 = (computed_value_1 + 0x24u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_3;
    const unsigned computed_value_4 = incoming_value_0;
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x9e470-0x9e570. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_09e470_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_09e650);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_09e654);
    const unsigned computed_value_6 = 0x80u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_7);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const void *>(computed_value_5), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1120));
    const unsigned computed_value_9 = (incoming_value_0 + 0x460u);
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = 0x1eu;
    const unsigned computed_value_12 = computed_value_3;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_11), reinterpret_cast<void *>(computed_value_10)));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = computed_value_3;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_15)));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_20 = incoming_value_1;
    const unsigned computed_value_21 = 0x1au;
    const unsigned computed_value_22 = computed_value_3;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_22), reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_21), reinterpret_cast<void *>(computed_value_20)));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1124));
    const unsigned computed_value_26 = (computed_value_24 + 0x64u);
    const unsigned computed_value_27 = incoming_value_1;
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_3;
    const unsigned computed_value_30 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_29), reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_28), reinterpret_cast<void *>(computed_value_27)));
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0));
    const unsigned computed_value_32 = incoming_value_1;
    const unsigned computed_value_33 = 0x20u;
    const unsigned computed_value_34 = computed_value_3;
    const unsigned computed_value_35 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_34), reinterpret_cast<void *>(computed_value_31), static_cast<unsigned>(computed_value_33), reinterpret_cast<void *>(computed_value_32)));
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_35);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0));
    const unsigned computed_value_37 = incoming_value_1;
    const unsigned computed_value_38 = 0x1au;
    const unsigned computed_value_39 = computed_value_3;
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_39), reinterpret_cast<void *>(computed_value_36), static_cast<unsigned>(computed_value_38), reinterpret_cast<void *>(computed_value_37)));
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_40);
    const unsigned computed_value_41 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_42 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1128));
    const unsigned computed_value_43 = (computed_value_41 + 0x68u);
    const unsigned computed_value_44 = incoming_value_1;
    const unsigned computed_value_45 = 0x1eu;
    const unsigned computed_value_46 = computed_value_3;
    const unsigned computed_value_47 = reinterpret_cast<unsigned>(cro_target_Battle_partspane_000500(reinterpret_cast<void *>(computed_value_46), reinterpret_cast<void *>(computed_value_42), static_cast<unsigned>(computed_value_45), reinterpret_cast<void *>(computed_value_44)));
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_47);
    const unsigned computed_value_48 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 0));
    const unsigned computed_value_49 = incoming_value_1;
    const unsigned computed_value_50 = 0x20u;
    const unsigned computed_value_51 = computed_value_3;
    const unsigned computed_value_52 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_51), reinterpret_cast<void *>(computed_value_48), static_cast<unsigned>(computed_value_50), reinterpret_cast<void *>(computed_value_49)));
    window_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_52);
    scalar_results[0] = computed_value_43;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa0228-0xa0328. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a0228_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06f0);
    const unsigned computed_value_1 = 0x98u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 284));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a06f4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 36));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 36));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 306));
    const unsigned computed_value_17 = 0x50019u;
    const unsigned computed_value_18 = (computed_value_17 - 0x13u);
    const unsigned computed_value_19 = (computed_value_16 == 0x0u) ? (computed_value_17) : (incoming_value_1);
    const unsigned computed_value_20 = (computed_value_16 != 0x0u) ? (computed_value_18) : (computed_value_19);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 306));
    const unsigned computed_value_23 = (computed_value_22 == 0x0u) ? (computed_value_17) : (computed_value_6);
    const unsigned computed_value_24 = (computed_value_22 != 0x0u) ? (computed_value_18) : (computed_value_23);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 306));
    const unsigned computed_value_27 = (computed_value_26 == 0x0u) ? (computed_value_17) : (computed_value_9);
    const unsigned computed_value_28 = (computed_value_26 != 0x0u) ? (computed_value_18) : (computed_value_27);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 306));
    const unsigned computed_value_31 = (computed_value_30 == 0x0u) ? (computed_value_17) : (computed_value_12);
    const unsigned computed_value_32 = (computed_value_30 != 0x0u) ? (computed_value_18) : (computed_value_31);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 36));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_34);
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_35);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 36));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_37);
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_33;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_36;
    scalar_results[5] = computed_value_30;
    scalar_results[6] = computed_value_26;
    scalar_results[7] = computed_value_22;
    frame=scratch;
}

// CRO file offsets 0xa1a50-0xa1afc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a1a50_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = 0x36u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    const unsigned computed_value_5 = (computed_value_3 + 0x58u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = 0x8u;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_10 = (computed_value_3 + 0x60u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    window_field<volatile unsigned>(&scratch, 52) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 56) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_14;
    const unsigned computed_value_15 = 0x1u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 136));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 132));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_17);
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 12) = computed_value_15;
    const unsigned computed_value_18 = 0x20u;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 144));
    const unsigned computed_value_20 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_8), reinterpret_cast<ScenePanelContext *>(computed_value_19), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_18), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_21 = incoming_value_1;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_21)));
    const unsigned computed_value_23 = computed_value_22;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_23;
    frame=scratch;
}

// CRO file offsets 0xa24a4-0xa24d4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a24a4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_1 = (computed_value_0 + 0x314u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 0) = computed_value_2;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    window_field<unsigned>(&scratch, 8) = computed_value_4;
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    window_field<unsigned>(&scratch, 16) = computed_value_6;
    window_field<unsigned>(&scratch, 20) = computed_value_7;
    window_field<unsigned>(&scratch, 24) = computed_value_8;
    window_field<unsigned>(&scratch, 28) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 824));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 820));
    window_field<unsigned>(&scratch, 32) = computed_value_11;
    window_field<unsigned>(&scratch, 36) = computed_value_10;
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_skilldialogmanager_0010c8(reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0x0u;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0xa461c-0xa4638. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a461c_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<BattleStatPanel *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8))));
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa71a4-0xa71bc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a71a4_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    window_field<volatile unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa7938-0xa7964. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a7938_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x2u;
    const unsigned computed_value_7 = computed_value_2;
    cro_target_Battle_skillegg_0015e0(reinterpret_cast<const void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xa890c-0xa8940. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a890c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a8a54);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = 0x4u;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12));
    const unsigned computed_value_7 = 0x0u;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_4;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0xa9a3c-0xa9aa4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a9a3c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5e1u;
    const unsigned computed_value_1 = 0x177cu;
    const unsigned computed_value_2 = (incoming_value_0 * computed_value_0);
    const unsigned computed_value_3 = (computed_value_1 - 0x4u);
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0x1800u);
    const unsigned computed_value_6 = (computed_value_4 + 0x3000u);
    const unsigned computed_value_7 = (computed_value_6 + 0x22cu);
    const unsigned computed_value_8 = (computed_value_5 + 0x2b8u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), computed_value_8) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_9 = (computed_value_8 + 0x1700u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), computed_value_8) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_10 = (computed_value_8 + 0x1780u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_9), 112) = static_cast<unsigned short>(incoming_value_2);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_9), 114) = static_cast<unsigned short>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_12 = incoming_value_5;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_14 = (incoming_value_1 + (incoming_value_0 << 2));
    const unsigned computed_value_15 = (computed_value_14 + 0x7800u);
    const unsigned computed_value_16 = (computed_value_15 + 0x158u);
    const unsigned computed_value_17 = (incoming_value_0 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_13);
    scalar_results[0] = computed_value_17;
}

// CRO file offsets 0xa9ae0-0xa9afc. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a9ae0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bf0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0xa9b4c-0xa9b64. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0a9b4c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bfc);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_0 - 0x4u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb0be8-0xb0c1c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b0be8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 124));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_5 = (computed_value_4 + 0x138u);
    window_field<unsigned>(&scratch, 136) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_7 = (computed_value_6 + 0x134u);
    window_field<unsigned>(&scratch, 140) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xb1338-0xb1438. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b1338_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 1332) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_8), computed_value_7);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 164));
    const unsigned computed_value_14 = 0x1u;
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11), computed_value_14);
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_getsceneorientation_000470(static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    cro_target_Battle_activatelayout_061160(reinterpret_cast<MoveChoiceLayout *>(computed_value_19), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_21 = 0x5au;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_21)));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_24 = 0x56u;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_24)));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = 0x5u;
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_27);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_28 = 0xc7u;
    const unsigned computed_value_29 = 0xc8u;
    const unsigned computed_value_30 = 0xd2u;
    const unsigned computed_value_31 = 0xf3u;
    const unsigned computed_value_32 = 0xd1u;
    const unsigned computed_value_33 = 0xd3u;
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_28);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_29);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_34 = 0xd0u;
    const unsigned computed_value_35 = 0xc6u;
    const unsigned computed_value_36 = 0xf2u;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_32);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_33);
    const unsigned computed_value_37 = 0xbu;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_34);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_35);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_36);
    const unsigned computed_value_38 = 0xf4u;
    const unsigned computed_value_39 = 0xf5u;
    const unsigned computed_value_40 = 0xcdu;
    const unsigned computed_value_41 = 0xceu;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_37);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_31);
    window_field<volatile unsigned>(&scratch, 68) = computed_value_38;
    window_field<volatile unsigned>(&scratch, 72) = computed_value_39;
    window_field<volatile unsigned>(&scratch, 76) = computed_value_40;
    window_field<volatile unsigned>(&scratch, 80) = computed_value_41;
    const unsigned computed_value_42 = (computed_value_31 + 0x4fu);
    const unsigned computed_value_43 = (computed_value_31 + 0x50u);
    const unsigned computed_value_45 = (computed_value_31 + 0x57u);
    scalar_results[0] = computed_value_45;
    scalar_results[1] = computed_value_40;
    scalar_results[2] = computed_value_42;
    scalar_results[3] = computed_value_43;
    frame=scratch;
}

// CRO file offsets 0xb250c-0xb25d8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b250c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x80u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 184) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 196) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 200) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = (incoming_value_1 - 0x2e4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 988) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 989) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_4 = (computed_value_3 + 0x3dcu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 990) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 992) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 998) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 999) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1092) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1088) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1096) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 1084) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1112) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1104) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1116) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 1120) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1100) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1148) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = (computed_value_3 + 0x400u);
    const unsigned computed_value_6 = (computed_value_3 + 0x400u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1144) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_7 = (computed_value_5 + 0x64u);
    const unsigned computed_value_8 = (computed_value_6 + 0x74u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1152) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0xb281c-0xb28f4. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b281c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1316) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = (incoming_value_1 + 0x400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x124u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 324));
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 324));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_11 = (incoming_value_1 + 0x400u);
    const unsigned computed_value_12 = (computed_value_11 + 0x11cu);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_16 = computed_value_10;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_17 = (incoming_value_1 + 0x400u);
    window_field<unsigned>(&scratch, 0) = computed_value_14;
    window_field<unsigned>(&scratch, 4) = computed_value_15;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1304));
    const unsigned computed_value_19 = computed_value_6;
    const unsigned computed_value_20 = (computed_value_17 + 0xf4u);
    cro_target_Battle_initializemanager_000788(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 308));
    const unsigned computed_value_24 = reinterpret_cast<unsigned (*)(void *)>(computed_value_23)(reinterpret_cast<void *>(computed_value_21));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 308));
    const unsigned computed_value_29 = reinterpret_cast<unsigned (*)(void *)>(computed_value_28)(reinterpret_cast<void *>(computed_value_26));
    const unsigned computed_value_30 = 0x100000u;
    const unsigned computed_value_31 = computed_value_29;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_32 = 0xa000u;
    const unsigned computed_value_33 = computed_value_25;
    const unsigned computed_value_34 = (incoming_value_1 + 0x4d0u);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<void *>(computed_value_34), reinterpret_cast<void *>(computed_value_31), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_32), static_cast<unsigned>(computed_value_30));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_35), 0));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 308));
    const unsigned computed_value_38 = reinterpret_cast<unsigned (*)(void *)>(computed_value_37)(reinterpret_cast<void *>(computed_value_35));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1244) = static_cast<unsigned>(computed_value_38);
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 0));
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_40), 308));
    const unsigned computed_value_42 = reinterpret_cast<unsigned (*)(void *)>(computed_value_41)(reinterpret_cast<void *>(computed_value_39));
    const unsigned computed_value_43 = computed_value_42;
    const unsigned computed_value_44 = 0x140u;
    const unsigned computed_value_45 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_44), reinterpret_cast<void *>(computed_value_43)));
    scalar_results[0] = computed_value_45;
    frame=scratch;
}

// CRO file offsets 0xb3580-0xb35a8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b3580_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = (incoming_value_2 != 0u) ? (incoming_value_3) : (computed_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb3bf0-0xb3c18. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b3bf0_2_fields(unsigned incoming_value_4, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (incoming_value_0 + 0x24u);
    const unsigned computed_value_2 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4))) : (incoming_value_1);
    const unsigned computed_value_3 = (((computed_value_0 != 0x0u) ? (computed_value_2 <= incoming_value_2) : (computed_value_0 <= 0x0u))) ? ((computed_value_1 + 0x8u)) : (computed_value_1);
    const unsigned computed_value_4 = (((computed_value_0 != 0x0u) ? (computed_value_2 > incoming_value_2) : (computed_value_0 > 0x0u))) ? ((computed_value_0 + incoming_value_2)) : (computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_2 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0xb3e14-0xb3e48. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0b3e14_3_volatile(unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_1 + 0x24u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4))) : (incoming_value_3);
    const unsigned computed_value_4 = (((computed_value_2 != 0x0u) ? (computed_value_3 <= incoming_value_2) : (computed_value_2 <= 0x0u))) ? ((computed_value_1 + 0x8u)) : (computed_value_1);
    const unsigned computed_value_5 = (((computed_value_2 != 0x0u) ? (computed_value_3 > incoming_value_2) : (computed_value_2 > 0x0u))) ? ((computed_value_2 + incoming_value_2)) : (computed_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2));
    const unsigned computed_value_7 = (computed_value_6 != 0x1fu) ? (0x0u) : (incoming_value_2);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0xc71a0-0xc71ac. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0c71a0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x75u) ? (0xcu) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x75u) ? (0x2u) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xd1864-0xd1884. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0d1864_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 15));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xdbf6c-0xdbf8c. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0dbf6c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 58));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 56));
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_6 = incoming_value_2;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xe0304-0xe0310. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0e0304_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 8));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xe10b0-0xe10b8. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0e10b0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x1u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_1))) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xe26a4-0xe2774. Preserve actual incoming values in their original ABI order.
extern "C" void battle_abi_live_value_at_0e26a4_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_4 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 256) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0e2954);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_4 + 0x118u);
    const unsigned computed_value_3 = (incoming_value_4 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = (computed_value_1 + 0x1cu);
    const unsigned computed_value_5 = (computed_value_4 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_2 + 0x30u);
    const unsigned computed_value_8 = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 344) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 348) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 352) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 356) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_9 = (incoming_value_1 + 0x16cu);
    const unsigned computed_value_10 = (computed_value_9 + 0x4u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_11 = (computed_value_9 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_12 = (computed_value_9 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0e2958);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_0e295c);
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_0e2940);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_12;
}
