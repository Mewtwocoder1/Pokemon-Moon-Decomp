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

struct BattleRenderLink;
struct BattleRenderTarget;
struct FollowActor;
struct FollowRosterRow;
struct FollowState;
struct ModelMove;
struct Participant;
struct Quaternion;
struct SceneCommandModel;
struct ScenePanelContext;
struct SceneSelectionPanel;
struct Vector;
struct Vector3;
extern "C" BattleRenderLink * cro_target_Battle_constructrenderlink_04f3ec(void *, BattleRenderTarget *, float, float);
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" int cro_target_Battle_eligible_0011a0(int);
extern "C" int cro_target_Battle_ready_0884e4();
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_08227c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_readitemparameter_0914b8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_rosterpreview_02cd84(void *, unsigned, FollowState *, void *, FollowActor *, FollowRosterRow *);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_statcolor_0003d8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_destroytransition_000c58(void *);
extern "C" void * cro_target_Battle_model_000ff8(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectionpanelhelperctor_0019f8(void *, ScenePanelContext *, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void cro_target_Battle_applyitem_0914f0(Participant *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_bind_001000(void *, void *);
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_cleartransition_000c50(void *);
extern "C" void cro_target_Battle_copy_000318(void *, void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_finishselection_0914d0(void *);
extern "C" void cro_target_Battle_movement_049d6c(void *, void *, void *, void *, Vector *, int);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_pack_000310(void *, void *);
extern "C" void cro_target_Battle_resetreport_084380(void *);
extern "C" void cro_target_Battle_resolve_073bb0(void *, ModelMove *, Vector *, Vector *, Vector *, int);
extern "C" void cro_target_Battle_rotatevector_072b1c(Vector3 *, const Quaternion *, const Vector3 *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionpanelattachcontrol_001ad8(SceneSelectionPanel *, void *, unsigned);
extern "C" void cro_target_Battle_selectionpanelrenderflags_0014b8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setmodelstate_06d254(SceneCommandModel *, int);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setsortargument_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_stoptransition_000c48(void *);
extern "C" void cro_target_Battle_tagpart_000ba0(void *, int, int);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" unsigned char cro_address_Battle_0609b0[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x271c-0x2748. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_00271c_002744_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    cro_target_Battle_finishselection_0914d0(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = 0x10u;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_readitemparameter_0914b8(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    if (!(computed_value_2 != 0x4u)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2721));
        const unsigned computed_value_4 = (computed_value_3 | 0x4u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2721) = static_cast<unsigned char>(computed_value_4);
    }
}

// CRO file offsets 0x2708-0x2748. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_002708_002744_2_fields(unsigned, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_applyitem_0914f0(reinterpret_cast<Participant *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 2816));
    cro_target_Battle_finishselection_0914d0(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = 0x10u;
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_readitemparameter_0914b8(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    if (!(computed_value_6 != 0x4u)) {
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2721));
        const unsigned computed_value_8 = (computed_value_7 | 0x4u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2721) = static_cast<unsigned char>(computed_value_8);
    }
}

// CRO file offsets 0x2708-0x2748. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_002708_002744_3_volatile(unsigned, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_applyitem_0914f0(reinterpret_cast<Participant *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 2816));
    cro_target_Battle_finishselection_0914d0(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = 0x10u;
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_readitemparameter_0914b8(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    if (!(computed_value_6 != 0x4u)) {
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2721));
        const unsigned computed_value_8 = (computed_value_7 | 0x4u);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2721) = static_cast<unsigned char>(computed_value_8);
    }
}

// CRO file offsets 0x4e34-0x4e54. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_004e34_004e50_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    unsigned loop_value_2 = incoming_value_2;
    unsigned loop_value_3 = incoming_value_3;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_0), 1));
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_0), 2));
        const unsigned computed_value_2 = (loop_value_0 + 0x2u);
        const unsigned computed_value_3 = (loop_value_1 - 0x1u);
        const unsigned computed_value_4 = (loop_value_2 + computed_value_0);
        const unsigned computed_value_5 = (loop_value_3 + computed_value_1);
        const unsigned computed_value_6 = (computed_value_4 & 0xffu);
        const unsigned computed_value_7 = (computed_value_5 & 0xffu);
        repeat_loop = loop_value_1 != 0x1u;
        loop_value_0 = computed_value_2;
        loop_value_1 = computed_value_3;
        loop_value_2 = computed_value_6;
        loop_value_3 = computed_value_7;
    } while (repeat_loop);
    scalar_results[0] = loop_value_2;
    scalar_results[1] = loop_value_3;
}

// CRO file offsets 0x5b94-0x5bb4. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_005b94_005bb0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    unsigned loop_value_2 = incoming_value_2;
    unsigned loop_value_3 = incoming_value_3;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_1), 1));
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_1), 2));
        const unsigned computed_value_2 = (loop_value_1 + 0x2u);
        const unsigned computed_value_3 = (loop_value_2 - 0x1u);
        const unsigned computed_value_4 = (loop_value_0 + computed_value_0);
        const unsigned computed_value_5 = (loop_value_3 + computed_value_1);
        const unsigned computed_value_6 = (computed_value_4 & 0xffu);
        const unsigned computed_value_7 = (computed_value_5 & 0xffu);
        repeat_loop = loop_value_2 != 0x1u;
        loop_value_0 = computed_value_6;
        loop_value_1 = computed_value_2;
        loop_value_2 = computed_value_3;
        loop_value_3 = computed_value_7;
    } while (repeat_loop);
    scalar_results[0] = loop_value_0;
    scalar_results[1] = loop_value_3;
}

// CRO file offsets 0x8b5c-0x8b7c. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_008b5c_008b78_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    unsigned loop_value_2 = incoming_value_2;
    unsigned loop_value_3 = incoming_value_3;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_1), 1));
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(loop_value_1), 2));
        const unsigned computed_value_2 = (loop_value_1 + 0x2u);
        const unsigned computed_value_3 = (loop_value_2 - 0x1u);
        const unsigned computed_value_4 = (loop_value_0 + computed_value_0);
        const unsigned computed_value_5 = (loop_value_3 + computed_value_1);
        const unsigned computed_value_6 = (computed_value_4 & 0xffu);
        const unsigned computed_value_7 = (computed_value_5 & 0xffu);
        repeat_loop = loop_value_2 != 0x1u;
        loop_value_0 = computed_value_6;
        loop_value_1 = computed_value_2;
        loop_value_2 = computed_value_3;
        loop_value_3 = computed_value_7;
    } while (repeat_loop);
    scalar_results[0] = loop_value_0;
    scalar_results[1] = loop_value_3;
}

// CRO file offsets 0x9820-0x9844. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_009820_009840_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    if (!(incoming_value_0 == incoming_value_1)) {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_0));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_1) = static_cast<unsigned char>(computed_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_0) = static_cast<unsigned char>(incoming_value_3);
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_0));
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1) = static_cast<unsigned char>(computed_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_0) = static_cast<unsigned char>(computed_value_2);
    }
}

// CRO file offsets 0x1004c-0x10080. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_01004c_01007c_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3244));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3245));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x2u) : (computed_value_2);
    const unsigned computed_value_4 = (computed_value_1 != 0x0u) ? ((computed_value_3 << 0x1u)) : (computed_value_3);
    unsigned joined_value_0 = computed_value_4;
    unsigned joined_value_1 = incoming_value_1;
    if (!(computed_value_4 <= 0x1u)) {
        const unsigned computed_value_5 = (incoming_value_1 * computed_value_4);
        const unsigned computed_value_6 = 0x1869fu;
        const unsigned computed_value_7 = (computed_value_5 > computed_value_6) ? (computed_value_6) : (computed_value_5);
        joined_value_0 = computed_value_6;
        joined_value_1 = computed_value_7;
    }
    scalar_results[0] = joined_value_0;
    scalar_results[1] = joined_value_1;
}

// CRO file offsets 0x119bc-0x11a28. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0119bc_011a24_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_ready_0884e4());
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = (incoming_value_0 + 0x800u);
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2691));
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2628));
        const unsigned computed_value_4 = (computed_value_1 + 0x244u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned char>(computed_value_2);
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
        const unsigned computed_value_6 = (computed_value_5 + 0x4u);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
        const unsigned computed_value_8 = (incoming_value_2 + (computed_value_7 << 2));
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 124));
        const unsigned computed_value_10 = computed_value_6;
        const unsigned computed_value_11 = computed_value_9;
        cro_target_Battle_pack_000310(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_10));
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
        const unsigned computed_value_13 = (computed_value_12 + 0x4u);
        const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
        const unsigned computed_value_15 = (incoming_value_2 + (computed_value_14 << 2));
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 124));
        const unsigned computed_value_17 = computed_value_13;
        const unsigned computed_value_18 = computed_value_16;
        cro_target_Battle_copy_000318(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_17));
    }
}

// CRO file offsets 0x16044-0x160a8. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_016044_0160a4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(incoming_value_0)));
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3708));
        window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
        const unsigned computed_value_3 = 0x1u;
        const unsigned computed_value_4 = (computed_value_2 << 0x16u);
        const unsigned computed_value_5 = (computed_value_2 << 0x19u);
        const unsigned computed_value_6 = (computed_value_4 >> 0x1du);
        const unsigned computed_value_7 = (computed_value_5 >> 0x1du);
        const unsigned computed_value_8 = computed_value_7;
        window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
        const unsigned computed_value_10 = computed_value_6;
        const unsigned computed_value_11 = incoming_value_3;
        cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_10));
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
        const unsigned computed_value_13 = 0x53u;
        const unsigned computed_value_14 = window_field<unsigned>(&scratch, 8);
        const unsigned computed_value_15 = window_field<unsigned>(&scratch, 12);
        window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
        const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14), static_cast<uint32_t>(computed_value_15)));
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3709) = static_cast<unsigned char>(incoming_value_4);
    }
    frame=scratch;
}

// CRO file offsets 0x20618-0x206e0. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_020618_0206dc_3_volatile(unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_four_08227c(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_6 = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = (computed_value_7 & 0xfu);
    unsigned joined_value_0 = computed_value_8;
    if (!(computed_value_9 != 0x1u)) {
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
        const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_10)));
        const unsigned computed_value_12 = computed_value_11;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
        const unsigned computed_value_14 = 0x6u;
        const unsigned computed_value_15 = incoming_value_4;
        const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14)));
        const unsigned computed_value_17 = (computed_value_16 + 0x7u);
        const unsigned computed_value_18 = incoming_value_4;
        const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_18)));
        const unsigned computed_value_20 = computed_value_19;
        cro_target_Battle_eventbegin_08633c();
        const unsigned computed_value_21 = computed_value_13;
        const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_21), 25));
        const unsigned computed_value_23 = computed_value_22;
        const unsigned computed_value_24 = 0x3u;
        cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_24), static_cast<unsigned>(computed_value_23));
        const unsigned computed_value_25 = incoming_value_4;
        const unsigned computed_value_26 = 0x12u;
        cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_26), static_cast<unsigned>(computed_value_25));
        const unsigned computed_value_27 = computed_value_20;
        const unsigned computed_value_28 = 0x19u;
        cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_28), static_cast<unsigned>(computed_value_27));
        const unsigned computed_value_29 = computed_value_17;
        const unsigned computed_value_30 = 0x1cu;
        cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_30), static_cast<unsigned>(computed_value_29));
        const unsigned computed_value_31 = 0x11u;
        const unsigned computed_value_32 = incoming_value_1;
        cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_32), static_cast<unsigned>(computed_value_31));
        const unsigned computed_value_33 = 0x1cu;
        const unsigned computed_value_34 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_33)));
        const unsigned computed_value_35 = computed_value_34;
        cro_target_Battle_eventend_0861c4();
        const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
        const unsigned computed_value_37 = (computed_value_35 & 0xffu);
        const unsigned computed_value_38 = computed_value_12;
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_36), 0) = static_cast<unsigned>(computed_value_38);
        joined_value_0 = computed_value_37;
    }
    scalar_results[0] = joined_value_0;
    frame=scratch;
}

// CRO file offsets 0x20f38-0x20f98. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_020f38_020f94_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0xdu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xeu;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_statcolor_0003d8(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    if (!(computed_value_8 != 0x2u)) {
        const unsigned computed_value_9 = incoming_value_0;
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
        const unsigned computed_value_11 = 0x103u;
        const unsigned computed_value_12 = computed_value_10;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
        const unsigned computed_value_14 = 0x1u;
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
        window_field<unsigned>(&scratch, 4) = computed_value_11;
        window_field<unsigned>(&scratch, 8) = computed_value_12;
        window_field<unsigned>(&scratch, 12) = incoming_value_2;
        const unsigned computed_value_15 = 0x71u;
        const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_15), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_14)));
    }
    frame=scratch;
}

// CRO file offsets 0x20f38-0x20f98. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_020f38_020f94_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0xdu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xeu;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_statcolor_0003d8(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    if (!(computed_value_8 != 0x2u)) {
        const unsigned computed_value_9 = incoming_value_0;
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
        const unsigned computed_value_11 = 0x103u;
        const unsigned computed_value_12 = computed_value_10;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
        const unsigned computed_value_14 = 0x1u;
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
        window_field<volatile unsigned>(&scratch, 4) = computed_value_11;
        window_field<volatile unsigned>(&scratch, 8) = computed_value_12;
        window_field<volatile unsigned>(&scratch, 12) = incoming_value_2;
        const unsigned computed_value_15 = 0x71u;
        const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_15), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_14)));
    }
    frame=scratch;
}

// CRO file offsets 0x22708-0x227d4. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_022708_0227d0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = (computed_value_1 + 0xc4u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    cro_target_Battle_rosterpreview_02cd84(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_0), reinterpret_cast<FollowState *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<FollowActor *>(incoming_value_3), reinterpret_cast<FollowRosterRow *>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_6 = 0x0u;
    unsigned loop_value_0 = computed_value_6;
    bool repeat_loop;
    do {
        const unsigned computed_value_7 = (incoming_value_1 + (loop_value_0 << 4));
        const unsigned computed_value_8 = (computed_value_7 + 0x1c00u);
        const unsigned computed_value_9 = (computed_value_7 + 0x1c00u);
        const unsigned computed_value_10 = (computed_value_8 + 0x37cu);
        const unsigned computed_value_11 = (computed_value_9 + 0x31cu);
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0));
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
        const unsigned computed_value_14 = (loop_value_0 + 0x1u);
        const unsigned computed_value_15 = (computed_value_12 + computed_value_13);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(computed_value_15);
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 4));
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 4));
        const unsigned computed_value_18 = (computed_value_16 + computed_value_17);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 4) = static_cast<unsigned char>(computed_value_18);
        const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5));
        const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 5));
        const unsigned computed_value_21 = (computed_value_19 + computed_value_20);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5) = static_cast<unsigned char>(computed_value_21);
        const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 6));
        const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 6));
        const unsigned computed_value_24 = (computed_value_22 + computed_value_23);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 6) = static_cast<unsigned char>(computed_value_24);
        const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 7));
        const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 7));
        const unsigned computed_value_27 = (computed_value_25 + computed_value_26);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 7) = static_cast<unsigned char>(computed_value_27);
        const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 8));
        const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 8));
        const unsigned computed_value_30 = (computed_value_28 + computed_value_29);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 8) = static_cast<unsigned char>(computed_value_30);
        const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 9));
        const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 9));
        const unsigned computed_value_33 = (computed_value_31 + computed_value_32);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 9) = static_cast<unsigned char>(computed_value_33);
        const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 10));
        const unsigned computed_value_35 = (computed_value_34 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 10))) : (computed_value_34);
        if (computed_value_34 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 10) = static_cast<unsigned char>(computed_value_35);
        const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 11));
        if (computed_value_36 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 12) = static_cast<unsigned char>(incoming_value_4);
        repeat_loop = computed_value_14 < 0x6u;
        loop_value_0 = computed_value_14;
    } while (repeat_loop);
    frame=scratch;
}

// CRO file offsets 0x2c03c-0x2c068. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_02c03c_02c064_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = computed_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    unsigned loop_value_0 = computed_value_0;
    unsigned loop_value_1 = computed_value_2;
    bool repeat_loop;
    do {
        window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (loop_value_1 << 2)) = static_cast<unsigned>(computed_value_1);
        const unsigned computed_value_3 = (loop_value_1 + 0x1u);
        const unsigned computed_value_4 = (loop_value_0 + 0x2u);
        window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (computed_value_3 << 2)) = static_cast<unsigned>(computed_value_1);
        const unsigned computed_value_5 = (computed_value_3 + 0x1u);
        repeat_loop = computed_value_4 < incoming_value_1;
        loop_value_0 = computed_value_4;
        loop_value_1 = computed_value_5;
    } while (repeat_loop);
    frame=scratch;
}

// CRO file offsets 0x32d4c-0x32d70. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_032d4c_032d6c_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (incoming_value_2 + (loop_value_1 << 1));
        const unsigned computed_value_1 = (loop_value_1 + 0x1u);
        const unsigned computed_value_2 = (loop_value_0 + 0x2u);
        const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 1));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_3);
        const unsigned computed_value_4 = (computed_value_1 + 0x1u);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned short>(incoming_value_3);
        repeat_loop = computed_value_2 < 0xeu;
        loop_value_0 = computed_value_2;
        loop_value_1 = computed_value_4;
    } while (repeat_loop);
}

// CRO file offsets 0x3dad8-0x3db10. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_03dad8_03db0c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float, float, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24));
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = 0x41800000u;
        const unsigned computed_value_2 = window_float_bits(incoming_float_2);
        const float computed_value_3 = 16.0f;
        const unsigned computed_value_4 = window_float_bits(incoming_float_0);
        const float computed_value_5 = (static_cast<int>(computed_value_2) <= static_cast<int>(computed_value_1)) ? (computed_value_3) : (incoming_float_2);
        const float computed_value_6 = (static_cast<int>(computed_value_4) <= static_cast<int>(computed_value_1)) ? (computed_value_3) : (incoming_float_0);
        window_field<float>(&scratch, 28) = computed_value_5;
        window_field<float>(&scratch, 8) = computed_value_6;
    }
    frame=scratch;
}

// CRO file offsets 0x3dda4-0x3debc. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_03dda4_03deb8_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_1, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 92) = incoming_float_0;
    const float computed_value_0 = window_field<float>(&scratch, 328);
    window_field<float>(&scratch, 96) = computed_value_0;
    const float computed_value_1 = window_field<float>(&scratch, 100);
    const float computed_value_2 = (computed_value_1 == incoming_float_1) ? (window_field<float>(&scratch, 104)) : (computed_value_1);
    const float computed_value_3 = (((computed_value_1 == incoming_float_1) ? (((computed_value_1 == incoming_float_1) ? (computed_value_2 == incoming_float_0) : (computed_value_1 == incoming_float_1))) : (computed_value_1 == incoming_float_1))) ? (window_field<float>(&scratch, 108)) : (computed_value_2);
    float joined_value_0 = incoming_float_2;
    float joined_value_1 = incoming_float_3;
    if (!(((((computed_value_1 == incoming_float_1) ? (((computed_value_1 == incoming_float_1) ? (computed_value_2 == incoming_float_0) : (computed_value_1 == incoming_float_1))) : (computed_value_1 == incoming_float_1))) ? (((((computed_value_1 == incoming_float_1) ? (((computed_value_1 == incoming_float_1) ? (computed_value_2 == incoming_float_0) : (computed_value_1 == incoming_float_1))) : (computed_value_1 == incoming_float_1))) ? (computed_value_3 == computed_value_0) : (((computed_value_1 == incoming_float_1) ? (computed_value_2 == incoming_float_0) : (computed_value_1 == incoming_float_1))))) : (((computed_value_1 == incoming_float_1) ? (((computed_value_1 == incoming_float_1) ? (computed_value_2 == incoming_float_0) : (computed_value_1 == incoming_float_1))) : (computed_value_1 == incoming_float_1)))))) {
        const float computed_value_4 = incoming_float_0 * incoming_float_4;
        const float computed_value_5 = computed_value_0 * incoming_float_2;
        const float computed_value_6 = incoming_float_1 * incoming_float_2;
        window_field<float>(&scratch, 124) = incoming_float_2;
        window_field<float>(&scratch, 128) = incoming_float_2;
        window_field<float>(&scratch, 132) = incoming_float_4;
        const float computed_value_7 = computed_value_4 - incoming_float_2 * computed_value_0;
        const float computed_value_8 = computed_value_5 - incoming_float_4 * incoming_float_1;
        const float computed_value_9 = computed_value_6 - incoming_float_2 * incoming_float_0;
        window_field<float>(&scratch, 100) = computed_value_7;
        window_field<float>(&scratch, 104) = computed_value_8;
        window_field<float>(&scratch, 108) = computed_value_9;
        cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
        window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_10);
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
        window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_11);
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
        window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_12);
        window_field<float>(&scratch, 124) = incoming_float_2;
        window_field<float>(&scratch, 128) = incoming_float_2;
        window_field<float>(&scratch, 132) = incoming_float_4;
        const float computed_value_13 = window_field<float>(&scratch, 88);
        const float computed_value_14 = computed_value_13 * incoming_float_2;
        const float computed_value_15 = window_field<float>(&scratch, 92);
        const float computed_value_16 = window_field<float>(&scratch, 96);
        const float computed_value_17 = computed_value_14 + computed_value_15 * incoming_float_2;
        const float computed_value_18 = computed_value_17 + computed_value_16 * incoming_float_4;
        const float computed_value_19 = cro_target_Battle_acos_000af8(computed_value_18);
        const float computed_value_20 = computed_value_19;
        cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
        const float computed_value_21 = computed_value_20;
        const float computed_value_22 = computed_value_21 * incoming_float_5;
        const float computed_value_23 = computed_value_22;
        const float computed_value_24 = cro_target_Battle_rotationcosine_000b00(computed_value_23);
        const float computed_value_25 = computed_value_24;
        const float computed_value_26 = computed_value_22;
        const float computed_value_27 = cro_target_Battle_sin_000b08(computed_value_26);
        const float computed_value_28 = window_field<float>(&scratch, 208);
        const float computed_value_29 = window_field<float>(&scratch, 212);
        const float computed_value_30 = window_field<float>(&scratch, 216);
        const float computed_value_31 = computed_value_28 * computed_value_27;
        const float computed_value_32 = computed_value_29 * computed_value_27;
        const float computed_value_33 = computed_value_30 * computed_value_27;
        window_field<float>(&scratch, 344) = computed_value_33;
        window_field<float>(&scratch, 348) = computed_value_25;
        window_field<float>(&scratch, 336) = computed_value_31;
        window_field<float>(&scratch, 340) = computed_value_32;
        cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+336)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)));
        const float computed_value_34 = window_field<float>(&scratch, 124);
        const float computed_value_35 = window_field<float>(&scratch, 128);
        joined_value_0 = computed_value_34;
        joined_value_1 = computed_value_35;
    }
    float_results[0] = joined_value_0;
    float_results[1] = joined_value_1;
    frame=scratch;
}

// CRO file offsets 0x3f300-0x3f324. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_03f300_03f320_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 780));
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 736));
        const unsigned computed_value_2 = (computed_value_0 + 0x2u);
        const unsigned computed_value_3 = static_cast<unsigned>(static_cast<short>(computed_value_2));
        const unsigned computed_value_4 = loop_value_0;
        cro_target_Battle_tagpart_000ba0(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_4), static_cast<int>(computed_value_3));
        const unsigned computed_value_5 = (loop_value_0 + 0x1u);
        repeat_loop = static_cast<int>(incoming_value_2) > static_cast<int>(computed_value_5);
        loop_value_0 = computed_value_5;
    } while (repeat_loop);
}

// CRO file offsets 0x3f954-0x3f988. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_03f954_03f984_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    cro_target_Battle_stoptransition_000c48(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    cro_target_Battle_cleartransition_000c50(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_destroytransition_000c58(reinterpret_cast<void *>(computed_value_1)));
        cro_target_Battle_words_000208(reinterpret_cast<void *>(computed_value_2));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1656) = static_cast<unsigned>(incoming_value_2);
    }
}

// CRO file offsets 0x40424-0x40468. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_040424_040464_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame8c &frame, unsigned *scalar_results)
{
    VfpWindowFrame8c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 308));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 308));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_8 = 0x308u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    unsigned joined_value_0 = computed_value_9;
    if (!(computed_value_9 == 0x0u)) {
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1208));
        const float computed_value_11 = 256.0f;
        const float computed_value_12 = 512.0f;
        const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructrenderlink_04f3ec(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<BattleRenderTarget *>(computed_value_10), computed_value_12, computed_value_11));
        joined_value_0 = computed_value_13;
    }
    scalar_results[0] = joined_value_0;
    frame=scratch;
}

// CRO file offsets 0x4c018-0x4c034. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_04c018_04c030_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3)
{
    reinterpret_cast<unsigned (*)(void *)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 6));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_2), 7));
        const unsigned computed_value_3 = incoming_value_3;
        cro_target_Battle_setmodelstate_06d254(reinterpret_cast<SceneCommandModel *>(computed_value_3), static_cast<int>(computed_value_2));
    }
}

// CRO file offsets 0x4d7d4-0x4d808. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_04d7d4_04d804_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 700));
        const unsigned computed_value_3 = (computed_value_2 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 700) = static_cast<unsigned>(computed_value_3);
        const unsigned computed_value_4 = incoming_value_0;
        const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_4)));
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 696));
        cro_target_Battle_bind_001000(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
    }
}

// CRO file offsets 0x5466c-0x54768. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_05466c_054764_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame94 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x1u;
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
        const unsigned computed_value_3 = loop_value_0;
        const unsigned computed_value_4 = incoming_value_1;
        const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_2), static_cast<int>(computed_value_3)));
        const unsigned computed_value_6 = computed_value_5;
        const unsigned computed_value_7 = (incoming_value_1 + (computed_value_6 << 2));
        const unsigned computed_value_8 = 0x64u;
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 240));
        window_field<volatile float>(&scratch, 96) = incoming_float_0;
        window_field<volatile float>(&scratch, 100) = incoming_float_0;
        window_field<volatile float>(&scratch, 104) = incoming_float_0;
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
        window_field<volatile unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_10);
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
        window_field<volatile unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_11);
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
        window_field<volatile unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_12);
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
        window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_13);
        window_field<volatile unsigned>(&scratch, 108) = computed_value_8;
        window_field<volatile unsigned>(&scratch, 112) = computed_value_1;
        window_field<volatile unsigned>(&scratch, 116) = computed_value_0;
        const unsigned computed_value_14 = incoming_value_1;
        window_field<volatile unsigned char>(&scratch, 128) = static_cast<unsigned char>(computed_value_0);
        window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_1);
        window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_0);
        window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(computed_value_6);
        const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_14), static_cast<int>(computed_value_6)));
        window_field<volatile unsigned char>(&scratch, 89) = static_cast<unsigned char>(computed_value_15);
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
        window_field<volatile unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_16);
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
        window_field<volatile unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_17);
        const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
        window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_18);
        window_field<volatile float>(&scratch, 24) = incoming_float_0;
        window_field<volatile float>(&scratch, 28) = incoming_float_0;
        window_field<volatile float>(&scratch, 32) = incoming_float_0;
        window_field<volatile float>(&scratch, 36) = incoming_float_0;
        window_field<volatile float>(&scratch, 40) = incoming_float_0;
        window_field<volatile float>(&scratch, 44) = incoming_float_0;
        window_field<volatile float>(&scratch, 48) = incoming_float_0;
        window_field<volatile float>(&scratch, 52) = incoming_float_0;
        window_field<volatile float>(&scratch, 56) = incoming_float_0;
        const unsigned computed_value_19 = incoming_value_1;
        window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48));
        cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_1));
        window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24);
        window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
        const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
        const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
        const unsigned computed_value_22 = computed_value_9;
        const unsigned computed_value_23 = incoming_value_1;
        cro_target_Battle_movement_049d6c(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_22), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
        const unsigned computed_value_24 = (loop_value_0 + 0x1u);
        repeat_loop = static_cast<int>(computed_value_24) < static_cast<int>(incoming_value_3);
        loop_value_0 = computed_value_24;
    } while (repeat_loop);
    frame=scratch;
}

// CRO file offsets 0x55d34-0x55d78. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_055d34_055d74_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 160));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    unsigned joined_value_0 = incoming_value_2;
    if (!(computed_value_4 == 0x0u)) {
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
        const unsigned computed_value_6 = incoming_value_1;
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 44));
        const unsigned computed_value_8 = incoming_value_0;
        const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_7)(reinterpret_cast<void *>(computed_value_8), computed_value_6);
        const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_9)));
        const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_eligible_0011a0(static_cast<int>(computed_value_10)));
        const unsigned computed_value_12 = (computed_value_11 != 0x0u) ? (0x1u) : (incoming_value_2);
        if (computed_value_11 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned char>(incoming_value_1);
        joined_value_0 = computed_value_12;
    }
    scalar_results[0] = joined_value_0;
}

// CRO file offsets 0x594fc-0x59538. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0594fc_059534_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame28 &frame, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame28 scratch=frame;
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (loop_value_0 << 2)));
        const unsigned computed_value_1 = (loop_value_0 + 0x1u);
        window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 312) = incoming_float_0;
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 316) = static_cast<unsigned>(computed_value_2);
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 320) = static_cast<unsigned>(computed_value_3);
        window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 324) = incoming_float_1;
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 328) = static_cast<unsigned>(computed_value_4);
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 332) = static_cast<unsigned>(computed_value_5);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 336) = static_cast<unsigned char>(incoming_value_3);
        repeat_loop = static_cast<int>(computed_value_1) < static_cast<int>(incoming_value_2);
        loop_value_0 = computed_value_1;
    } while (repeat_loop);
    frame=scratch;
}

// CRO file offsets 0x60920-0x60978. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_060920_060974_2_fields()
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0609b0);
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x28u;
    const unsigned computed_value_4 = 0x4u;
    unsigned loop_value_0 = computed_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_5 = 0x5e1u;
        const unsigned computed_value_6 = (loop_value_0 * computed_value_5);
        const unsigned computed_value_7 = (loop_value_0 + 0x1u);
        const unsigned computed_value_8 = (computed_value_1 + (computed_value_6 << 2));
        const unsigned computed_value_9 = (computed_value_8 + 0x1800u);
        const unsigned computed_value_10 = (computed_value_9 + 0x2b8u);
        const unsigned computed_value_11 = (computed_value_10 + 0x1400u);
        const unsigned computed_value_12 = (computed_value_10 + 0x1400u);
        const unsigned computed_value_13 = (computed_value_11 + 0x374u);
        const unsigned computed_value_14 = (computed_value_12 + 0x378u);
        const unsigned computed_value_15 = (computed_value_10 + 0x1400u);
        const unsigned computed_value_16 = (computed_value_15 + 0x37cu);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 0) = static_cast<unsigned char>(computed_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned char>(computed_value_4);
        repeat_loop = computed_value_7 < 0x4u;
        loop_value_0 = computed_value_7;
    } while (repeat_loop);
}

// CRO file offsets 0x61588-0x615bc. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_061588_0615b8_2_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2e4u);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x2u;
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = 0xffu;
    unsigned loop_value_0 = computed_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_5 = (loop_value_0 + (loop_value_0 << 1));
        const unsigned computed_value_6 = (loop_value_0 + 0x1u);
        const unsigned computed_value_7 = (computed_value_0 + (computed_value_5 << 2));
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 148) = static_cast<unsigned char>(computed_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 140) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 144) = static_cast<unsigned>(computed_value_3);
        repeat_loop = computed_value_6 < computed_value_2;
        loop_value_0 = computed_value_6;
    } while (repeat_loop);
}

// CRO file offsets 0x65e10-0x65e34. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_065e10_065e30_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 21) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 23) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    unsigned loop_value_0 = computed_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_1 = (incoming_value_1 + loop_value_0);
        const unsigned computed_value_2 = (loop_value_0 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 28) = static_cast<unsigned char>(incoming_value_4);
        repeat_loop = computed_value_2 < incoming_value_3;
        loop_value_0 = computed_value_2;
    } while (repeat_loop);
}

// CRO file offsets 0x74ad8-0x74b28. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_074ad8_074b24_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, float incoming_float_0, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_2, float incoming_float_3, float incoming_float_5)
{
    const float computed_value_0 = 360.0f;
    const float computed_value_1 = incoming_float_0 - incoming_float_1;
    const unsigned computed_value_2 = window_float_bits(computed_value_1);
    const float computed_value_3 = (static_cast<int>(computed_value_2) > static_cast<int>(incoming_value_0)) ? (incoming_float_0 - computed_value_0) : (incoming_float_0);
    const unsigned computed_value_4 = 0xc3340000u;
    const float computed_value_5 = computed_value_3 - incoming_float_1;
    const unsigned computed_value_6 = window_float_bits(computed_value_5);
    const float computed_value_7 = (computed_value_6 > computed_value_4) ? (computed_value_3 + computed_value_0) : (computed_value_3);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_7;
    if (!(incoming_value_1 == 0x0u)) {
        const float computed_value_8 = incoming_float_2 * incoming_float_2;
        const float computed_value_9 = incoming_float_3;
        const float computed_value_10 = computed_value_8 + incoming_float_4 * incoming_float_4;
        const float computed_value_11 = sqrtf(computed_value_10);
        const float computed_value_12 = cro_target_Battle_heading_000960(computed_value_9, computed_value_11);
        const float computed_value_13 = -(computed_value_12 * incoming_float_5);
        window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_13;
    }
}

// CRO file offsets 0x7bc8c-0x7bcb0. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_07bc8c_07bcac_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (incoming_value_2 + loop_value_0);
        const unsigned computed_value_1 = 0x0u;
        const unsigned computed_value_2 = (incoming_value_3 + (computed_value_0 << 3));
        const unsigned computed_value_3 = (computed_value_2 + 0x20u);
        const unsigned computed_value_4 = computed_value_1;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_1;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_4;
        const unsigned computed_value_5 = (loop_value_1 - 0x1u);
        const unsigned computed_value_6 = (loop_value_0 + 0x1u);
        repeat_loop = loop_value_1 != 0x1u;
        loop_value_0 = computed_value_6;
        loop_value_1 = computed_value_5;
    } while (repeat_loop);
}

// CRO file offsets 0x81c04-0x81c24. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_081c04_081c20_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (loop_value_0 + (loop_value_0 << 2));
        const unsigned computed_value_1 = (loop_value_0 + 0x1u);
        const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
        const unsigned computed_value_3 = (computed_value_2 + 0xc00u);
        const unsigned computed_value_4 = (computed_value_3 + 0x26cu);
        repeat_loop = ((computed_value_4 != incoming_value_2) ? (incoming_value_3 > computed_value_1) : (computed_value_4 > incoming_value_2));
        loop_value_0 = computed_value_1;
    } while (repeat_loop);
    scalar_results[0] = loop_value_0;
}

// CRO file offsets 0x873c4-0x874f0. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0873c4_0874ec_2_fields(unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x20u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3643) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3656) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 494));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3653));
    const unsigned computed_value_3 = (incoming_value_1 + 0xe00u);
    const unsigned computed_value_4 = (computed_value_0 & (computed_value_1 << 5));
    const unsigned computed_value_5 = (computed_value_2 & ~0x20u);
    const unsigned computed_value_6 = (computed_value_4 | computed_value_5);
    const unsigned computed_value_7 = (computed_value_3 + 0x45u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3653) = static_cast<unsigned char>(computed_value_6);
    if (!(incoming_value_4 == 0x0u)) {
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(incoming_value_3));
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 148));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_8));
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 152));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_9));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 156));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_10));
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 160));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_11));
        const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 164));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_12));
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 168));
        cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(computed_value_13));
        const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3516));
        const unsigned computed_value_15 = 0x0u;
        const unsigned computed_value_16 = 0x4u;
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_14), 0) = static_cast<unsigned short>(computed_value_15);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 2) = static_cast<unsigned char>(computed_value_16);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 3) = static_cast<unsigned char>(computed_value_16);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 4) = static_cast<unsigned char>(computed_value_15);
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 5));
        const unsigned computed_value_18 = (computed_value_17 & ~0x3u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 5) = static_cast<unsigned char>(computed_value_18);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8) = static_cast<unsigned>(computed_value_15);
        const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 4) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 8) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 12) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 16) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20) = static_cast<unsigned>(computed_value_15);
        const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 0) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 4) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 8) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 12) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 16) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 20) = static_cast<unsigned>(computed_value_15);
        const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3520));
        cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_21));
        const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3524));
        const unsigned computed_value_23 = 0x20u;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 8) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_22), 12) = static_cast<unsigned char>(computed_value_15);
        const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3528));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 4) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 8) = static_cast<unsigned>(computed_value_15);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 12) = static_cast<unsigned char>(computed_value_15);
        const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 172));
        cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_23));
        const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 176));
        const unsigned computed_value_27 = 0x20u;
        cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_26), static_cast<unsigned>(computed_value_27));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3643) = static_cast<unsigned char>(computed_value_16);
        const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3656));
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_28), 0) = static_cast<unsigned char>(computed_value_15);
        const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3653));
        const unsigned computed_value_30 = (computed_value_29 | 0x20u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(computed_value_30);
    }
}

// CRO file offsets 0x8f314-0x8f340. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_08f314_08f33c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = ((loop_value_0 << 3) - loop_value_0);
        const unsigned computed_value_1 = (loop_value_0 + 0x1u);
        const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519));
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 513));
        const unsigned computed_value_5 = (computed_value_3 & ~0xfu);
        const unsigned computed_value_6 = (computed_value_4 & ~0xfu);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519) = static_cast<unsigned char>(computed_value_5);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 513) = static_cast<unsigned char>(computed_value_6);
        repeat_loop = computed_value_1 < 0x4u;
        loop_value_0 = computed_value_1;
    } while (repeat_loop);
}

// CRO file offsets 0x9bf74-0x9bf9c. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_09bf74_09bf98_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = 0x24u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    unsigned joined_value_0 = computed_value_3;
    if (!(computed_value_3 == 0x0u)) {
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
        const unsigned computed_value_5 = (incoming_value_0 + 0xa4u);
        const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionpanelhelperctor_0019f8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<ScenePanelContext *>(computed_value_4), reinterpret_cast<void *>(computed_value_5)));
        joined_value_0 = computed_value_6;
    }
    scalar_results[0] = joined_value_0;
}

// CRO file offsets 0x9f128-0x9f154. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_09f128_09f150_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned *scalar_results)
{
    cro_target_Battle_selectionpanelattachcontrol_001ad8(reinterpret_cast<SceneSelectionPanel *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 136));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = 0x24u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    unsigned joined_value_0 = computed_value_3;
    if (!(computed_value_3 == 0x0u)) {
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 136));
        const unsigned computed_value_5 = (incoming_value_3 + 0x98u);
        const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionpanelhelperctor_0019f8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<ScenePanelContext *>(computed_value_4), reinterpret_cast<void *>(computed_value_5)));
        joined_value_0 = computed_value_6;
    }
    scalar_results[0] = joined_value_0;
}

// CRO file offsets 0xa364c-0xa3668. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0a364c_0a3664_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = incoming_value_1;
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_2), loop_value_0));
        const unsigned computed_value_2 = incoming_value_3;
        cro_target_Battle_selectionpanelrenderflags_0014b8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
        const unsigned computed_value_3 = (loop_value_0 + 0x1u);
        repeat_loop = computed_value_3 < incoming_value_4;
        loop_value_0 = computed_value_3;
    } while (repeat_loop);
}

// CRO file offsets 0xa9a3c-0xa9aa8. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0a9a3c_0a9aa4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = 0x5e1u;
        const unsigned computed_value_1 = 0x177cu;
        const unsigned computed_value_2 = (loop_value_0 * computed_value_0);
        const unsigned computed_value_3 = (computed_value_1 - 0x4u);
        const unsigned computed_value_4 = (incoming_value_1 + (computed_value_2 << 2));
        const unsigned computed_value_5 = (computed_value_4 + 0x1800u);
        const unsigned computed_value_6 = (computed_value_4 + 0x3000u);
        const unsigned computed_value_7 = (computed_value_6 + 0x22cu);
        const unsigned computed_value_8 = (computed_value_5 + 0x2b8u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_2);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), computed_value_8) = static_cast<unsigned char>(incoming_value_3);
        const unsigned computed_value_9 = (computed_value_8 + 0x1700u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), computed_value_8) = static_cast<unsigned>(incoming_value_4);
        const unsigned computed_value_10 = (computed_value_8 + 0x1780u);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 112) = static_cast<unsigned short>(incoming_value_2);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 114) = static_cast<unsigned short>(incoming_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
        const unsigned computed_value_12 = incoming_value_5;
        const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_11)));
        const unsigned computed_value_14 = (incoming_value_1 + (loop_value_0 << 2));
        const unsigned computed_value_15 = (computed_value_14 + 0x7800u);
        const unsigned computed_value_16 = (computed_value_15 + 0x158u);
        const unsigned computed_value_17 = (loop_value_0 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_13);
        repeat_loop = computed_value_17 < 0x4u;
        loop_value_0 = computed_value_17;
    } while (repeat_loop);
}

// CRO file offsets 0xc4674-0xc46c8. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0c4674_0c46c4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x494au;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x1u;
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_3 = incoming_value_1;
        const unsigned computed_value_4 = 0x15u;
        const unsigned computed_value_5 = incoming_value_2;
        const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
        window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned short>(computed_value_0);
        const unsigned computed_value_7 = computed_value_6;
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 6) = static_cast<unsigned char>(computed_value_1);
        const unsigned computed_value_8 = (loop_value_0 + 0x6u);
        const unsigned computed_value_9 = (computed_value_8 & 0xffu);
        const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_9)));
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 7) = static_cast<unsigned char>(computed_value_10);
        const unsigned computed_value_11 = computed_value_7;
        const unsigned computed_value_12 = incoming_value_2;
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 9) = static_cast<unsigned char>(computed_value_2);
        const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_11)));
        const unsigned computed_value_14 = (loop_value_0 + 0x1u);
        repeat_loop = computed_value_14 < incoming_value_3;
        loop_value_0 = computed_value_14;
    } while (repeat_loop);
}

// CRO file offsets 0xd17fc-0xd182c. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0d17fc_0d1828_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 18));
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 1));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned short>(computed_value_1);
    unsigned joined_value_0 = incoming_value_4;
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_3 = (incoming_value_2 + incoming_value_4);
        const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
        const unsigned computed_value_5 = (computed_value_4 & 0xffu);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_3), 15) = static_cast<unsigned char>(incoming_value_3);
        joined_value_0 = computed_value_5;
    }
    scalar_results[0] = joined_value_0;
}

// CRO file offsets 0xe082c-0xe0860. Recover the original structured control flow and successor-live results.
extern "C" void battle_structured_path_at_0e082c_0e085c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 700));
        const unsigned computed_value_3 = (computed_value_2 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 700) = static_cast<unsigned>(computed_value_3);
        const unsigned computed_value_4 = incoming_value_0;
        const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_4)));
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 696));
        cro_target_Battle_bind_001000(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
    }
}
