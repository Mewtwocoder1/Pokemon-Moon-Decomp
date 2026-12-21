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

struct BattleModeDispatchState;
struct BattlePanelButtonInfo;
struct FollowActor;
struct FollowRosterRow;
struct FollowState;
struct NetworkTrainerPacket;
struct SharedNetGame;
extern "C" uint32_t cro_target_Battle_four_001010(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_05f270(uint32_t);
extern "C" uint32_t cro_target_Battle_two_08dba8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_001810(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_countarenaparticipants_081e2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_countcandidateattributes_0005f8(void *);
extern "C" unsigned cro_target_Battle_divideunsigned_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_guardacquire_000948(unsigned *);
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_rosterpreview_02cd84(void *, unsigned, FollowState *, void *, FollowActor *, FollowRosterRow *);
extern "C" unsigned cro_target_Battle_rosterslotlimit_03105c(BattleModeDispatchState *);
extern "C" unsigned cro_target_Battle_score_0dfd04(void *, unsigned);
extern "C" unsigned cro_target_Battle_sendtrainer_001d00(SharedNetGame *, NetworkTrainerPacket *, int, unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_sumgroupvalues_07c0c8(void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void * cro_target_Battle_model_000ff8(void *);
extern "C" void * cro_target_Battle_party_08ebd8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_record_08e194(void *, unsigned);
extern "C" void * cro_target_Battle_rostericon_000530(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" void cro_target_Battle_selectionpanelrenderflags_0014b8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_serializetrainer_001d78(const void *, NetworkTrainerPacket *);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_setpp_000498(void *, Byte, Byte);
extern "C" void cro_target_Battle_setppup_0017e8(void *, Byte, Byte);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_08eb34[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_08eb44[];
extern "C" unsigned char cro_address_Battle_0aa264[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x10980-0x109e0. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_010980_0109dc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (loop_value_0 & 0xffu);
        const unsigned computed_value_1 = incoming_value_1;
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_record_08e194(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
        const unsigned computed_value_3 = computed_value_2;
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 572));
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 24));
        const unsigned computed_value_6 = (computed_value_4 + computed_value_5);
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned short>(computed_value_6);
        const unsigned computed_value_7 = 0xdu;
        const unsigned computed_value_8 = computed_value_3;
        const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7)));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 4));
        const unsigned computed_value_11 = (loop_value_0 + 0x1u);
        const unsigned computed_value_12 = (computed_value_9 + computed_value_10);
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned short>(computed_value_12);
        repeat_loop = incoming_value_3 > computed_value_11;
        loop_value_0 = computed_value_11;
    } while (repeat_loop);
    const unsigned computed_value_13 = 0x0u;
    const unsigned computed_value_14 = incoming_value_4;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_score_0dfd04(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_13)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 22) = static_cast<unsigned short>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 2620));
    const unsigned computed_value_17 = 0x1u;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_17;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0x197f8-0x19824. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0197f8_019820_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    unsigned joined_value_0 = incoming_value_2;
    unsigned joined_value_1 = incoming_value_3;
    if (!(computed_value_0 == incoming_value_1)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3709));
        const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
        const unsigned computed_value_3 = (computed_value_1 != 0x0u) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
        joined_value_0 = computed_value_2;
        joined_value_1 = computed_value_3;
    }
    const unsigned computed_value_5 = (incoming_value_6 + 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = joined_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = joined_value_1;
}

// CRO file offsets 0x20b30-0x20b98. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_020b30_020b94_2_fields(unsigned incoming_value_0, unsigned incoming_value_5, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (incoming_value_2 + loop_value_0);
        const unsigned computed_value_1 = (loop_value_1 - 0x1u);
        const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
        const unsigned computed_value_3 = (loop_value_0 - 0x1u);
        const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
        const unsigned computed_value_5 = (computed_value_4 + 0xc00u);
        const unsigned computed_value_6 = (computed_value_5 + 0x258u);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3688));
        const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
        const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
        const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8);
        const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3708) = static_cast<unsigned>(computed_value_7);
        const unsigned computed_value_12 = (computed_value_4 + 0xc00u);
        const unsigned computed_value_13 = (computed_value_12 + 0x26cu);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_8;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_9;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_10;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_11;
        repeat_loop = loop_value_1 != 0x1u;
        loop_value_0 = computed_value_3;
        loop_value_1 = computed_value_1;
    } while (repeat_loop);
    const unsigned computed_value_14 = (incoming_value_4 + (incoming_value_4 << 2));
    const unsigned computed_value_15 = (incoming_value_5 + 0x4cu);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 88));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_20 = (incoming_value_3 + (computed_value_14 << 2));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 3704) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 3708) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = (computed_value_20 + 0xc00u);
    const unsigned computed_value_23 = (computed_value_22 + 0x26cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8) = computed_value_19;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_4;
}

// CRO file offsets 0x226b4-0x22728. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0226b4_022724_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (incoming_value_1 + (loop_value_0 << 4));
        const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
        const unsigned computed_value_2 = (computed_value_1 + 0x37cu);
        const unsigned computed_value_3 = (loop_value_0 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned char>(incoming_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 10) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 11) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 9) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 7) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 6) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 5) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned char>(incoming_value_3);
        repeat_loop = computed_value_3 < 0x6u;
        loop_value_0 = computed_value_3;
    } while (repeat_loop);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2660));
    const unsigned computed_value_6 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_7 = (computed_value_6 + 0x31cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_10 = incoming_value_4;
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = (computed_value_9 + 0xc4u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_rosterpreview_02cd84(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_8), reinterpret_cast<FollowState *>(computed_value_11), reinterpret_cast<void *>(computed_value_10), reinterpret_cast<FollowActor *>(incoming_value_5), reinterpret_cast<FollowRosterRow *>(computed_value_7));
    const unsigned computed_value_14 = 0x0u;
    scalar_results[0] = computed_value_14;
    scalar_results[1] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0x226a4-0x22728. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0226a4_022724_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = computed_value_0;
    unsigned loop_value_0 = computed_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_4 = (incoming_value_1 + (loop_value_0 << 4));
        const unsigned computed_value_5 = (computed_value_4 + 0x1c00u);
        const unsigned computed_value_6 = (computed_value_5 + 0x37cu);
        const unsigned computed_value_7 = (loop_value_0 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned char>(computed_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 10) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 11) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 9) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 7) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 6) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 5) = static_cast<unsigned char>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned char>(computed_value_3);
        repeat_loop = computed_value_7 < 0x6u;
        loop_value_0 = computed_value_7;
    } while (repeat_loop);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 2660));
    const unsigned computed_value_10 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_11 = (computed_value_10 + 0x31cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = computed_value_9;
    const unsigned computed_value_13 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_14 = computed_value_1;
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = (computed_value_13 + 0xc4u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_rosterpreview_02cd84(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_12), reinterpret_cast<FollowState *>(computed_value_15), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<FollowActor *>(incoming_value_2), reinterpret_cast<FollowRosterRow *>(computed_value_11));
    const unsigned computed_value_18 = 0x0u;
    scalar_results[0] = computed_value_18;
    scalar_results[1] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0x22694-0x22728. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_022694_022724_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = computed_value_4;
    unsigned loop_value_0 = computed_value_4;
    bool repeat_loop;
    do {
        const unsigned computed_value_8 = (incoming_value_0 + (loop_value_0 << 4));
        const unsigned computed_value_9 = (computed_value_8 + 0x1c00u);
        const unsigned computed_value_10 = (computed_value_9 + 0x37cu);
        const unsigned computed_value_11 = (loop_value_0 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 12) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 10) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 11) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 9) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 8) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 7) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 6) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 4) = static_cast<unsigned char>(computed_value_7);
        repeat_loop = computed_value_11 < 0x6u;
        loop_value_0 = computed_value_11;
    } while (repeat_loop);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 2660));
    const unsigned computed_value_14 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_15 = (computed_value_14 + 0x31cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = computed_value_13;
    const unsigned computed_value_17 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_18 = computed_value_5;
    const unsigned computed_value_19 = incoming_value_0;
    const unsigned computed_value_20 = (computed_value_17 + 0xc4u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_rosterpreview_02cd84(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_16), reinterpret_cast<FollowState *>(computed_value_19), reinterpret_cast<void *>(computed_value_18), reinterpret_cast<FollowActor *>(incoming_value_2), reinterpret_cast<FollowRosterRow *>(computed_value_15));
    const unsigned computed_value_22 = 0x0u;
    scalar_results[0] = computed_value_22;
    scalar_results[1] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x2acb8-0x2ace0. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_02acb8_02acdc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 < 0x14u) ? (0x2u) : (incoming_value_1);
    unsigned joined_value_0 = computed_value_0;
    if (!(incoming_value_0 < 0x14u)) {
        const unsigned computed_value_1 = (incoming_value_0 < 0x1eu) ? (0x3u) : (computed_value_0);
        const unsigned computed_value_2 = (incoming_value_0 >= 0x1eu) ? (0x4u) : (computed_value_1);
        joined_value_0 = computed_value_2;
    }
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_countcandidateattributes_0005f8(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = joined_value_0;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0x32d2c-0x32d7c. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_032d2c_032d78_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x310u);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 6) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = computed_value_1;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned short>(incoming_value_1);
    unsigned loop_value_0 = computed_value_2;
    unsigned loop_value_1 = computed_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_3 = (computed_value_0 + (loop_value_1 << 1));
        const unsigned computed_value_4 = (loop_value_1 + 0x1u);
        const unsigned computed_value_5 = (loop_value_0 + 0x2u);
        const unsigned computed_value_6 = (computed_value_0 + (computed_value_4 << 1));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned short>(incoming_value_1);
        const unsigned computed_value_7 = (computed_value_4 + 0x1u);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 10) = static_cast<unsigned short>(incoming_value_1);
        repeat_loop = computed_value_5 < 0xeu;
        loop_value_0 = computed_value_5;
        loop_value_1 = computed_value_7;
    } while (repeat_loop);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 38) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_8 = (computed_value_0 - 0x650u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 39) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
}

// CRO file offsets 0x40498-0x40504. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_040498_040500_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame8c &frame, unsigned *scalar_results)
{
    VfpWindowFrame8c scratch=frame;
    const unsigned computed_value_0 = 0x20u;
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = 0x10u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 85) = static_cast<unsigned char>(incoming_value_0);
    unsigned loop_value_0 = incoming_value_2;
    bool repeat_loop;
    do {
        window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
        window_field<unsigned>(&scratch, 8) = computed_value_1;
        window_field<unsigned>(&scratch, 12) = computed_value_2;
        const unsigned computed_value_3 = ((loop_value_0 << 3) - loop_value_0);
        const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
        const unsigned computed_value_5 = 0x19u;
        window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
        window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
        window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_3);
        cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_5));
        const unsigned computed_value_6 = (loop_value_0 + 0x1u);
        repeat_loop = static_cast<int>(computed_value_6) < static_cast<int>(0x3u);
        loop_value_0 = computed_value_6;
    } while (repeat_loop);
    const unsigned computed_value_7 = 0x1u;
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_9 = 0x138u;
    window_field<unsigned char>(&scratch, 32) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x42310-0x42374. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_042310_042370_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 488));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 3));
        const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
        const unsigned computed_value_5 = (incoming_value_1 + (computed_value_4 << 2));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 96) = static_cast<unsigned short>(incoming_value_3);
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_7 = (computed_value_6 + (computed_value_6 << 1));
        const unsigned computed_value_8 = (incoming_value_1 + (computed_value_7 << 2));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 102) = static_cast<unsigned short>(incoming_value_4);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
        const unsigned computed_value_11 = (computed_value_9 + (computed_value_9 << 1));
        const unsigned computed_value_12 = (incoming_value_1 + (computed_value_11 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 104) = static_cast<unsigned>(computed_value_10);
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_14 = (computed_value_13 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92) = static_cast<unsigned>(computed_value_14);
    }
    const unsigned computed_value_16 = (incoming_value_3 + 0x1u);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x4bb50-0x4bbd4. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_04bb50_04bbd0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_7, VfpWindowFrame44 &frame, unsigned *scalar_results)
{
    VfpWindowFrame44 scratch=frame;
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    unsigned loop_value_2 = incoming_value_2;
    unsigned loop_value_3 = incoming_value_3;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
        const unsigned computed_value_1 = loop_value_0;
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
        window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_2);
        const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_2)));
        const unsigned computed_value_4 = (computed_value_3 == 0x0u) ? ((loop_value_3 + 0x1u)) : (computed_value_3);
        const unsigned computed_value_5 = 0xdu;
        const unsigned computed_value_6 = (computed_value_3 == 0x0u) ? (static_cast<unsigned>(static_cast<unsigned short>(computed_value_4))) : (loop_value_3);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
        const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_5)));
        const unsigned computed_value_9 = (loop_value_1 + computed_value_8);
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
        const unsigned computed_value_11 = 0xeu;
        const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_11)));
        const unsigned computed_value_13 = (loop_value_2 + computed_value_12);
        const unsigned computed_value_14 = (loop_value_0 + 0x1u);
        const unsigned computed_value_15 = (computed_value_14 & 0xffu);
        repeat_loop = computed_value_15 < incoming_value_4;
        loop_value_0 = computed_value_15;
        loop_value_1 = computed_value_9;
        loop_value_2 = computed_value_13;
        loop_value_3 = computed_value_6;
    } while (repeat_loop);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_sumgroupvalues_07c0c8(reinterpret_cast<void *>(computed_value_16)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 2) = static_cast<unsigned short>(computed_value_17);
    const unsigned computed_value_18 = 0x64u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 4) = static_cast<unsigned short>(loop_value_3);
    const unsigned computed_value_19 = (loop_value_1 * computed_value_18);
    const unsigned computed_value_20 = loop_value_2;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 8) = static_cast<unsigned short>(loop_value_1);
    const unsigned computed_value_21 = static_cast<unsigned>(cro_target_Battle_divideunsigned_0001a8(static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_20)));
    const unsigned computed_value_22 = (incoming_value_6 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 6) = static_cast<unsigned short>(computed_value_21);
    scalar_results[0] = loop_value_0;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0x4db10-0x4db3c. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_04db10_04db38_3_volatile(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 668));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 652));
        const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_four_001010(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    }
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_5));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x7be6c-0x7bec4. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_07be6c_07bec0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x0u;
    unsigned loop_value_0 = computed_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_2 = 0x1fcu;
        const unsigned computed_value_3 = ((loop_value_0 << 3) - loop_value_0);
        const unsigned computed_value_4 = (incoming_value_0 + (computed_value_3 << 1));
        const unsigned computed_value_5 = (loop_value_0 & 0xffu);
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), computed_value_4));
        const unsigned computed_value_7 = computed_value_0;
        cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(computed_value_7), static_cast<Byte>(computed_value_5), static_cast<unsigned>(computed_value_6));
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 512));
        const unsigned computed_value_9 = (loop_value_0 & 0xffu);
        const unsigned computed_value_10 = computed_value_0;
        cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(computed_value_10), static_cast<Byte>(computed_value_9), static_cast<Byte>(computed_value_8));
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 510));
        const unsigned computed_value_12 = (loop_value_0 & 0xffu);
        const unsigned computed_value_13 = computed_value_0;
        cro_target_Battle_setpp_000498(reinterpret_cast<void *>(computed_value_13), static_cast<Byte>(computed_value_12), static_cast<Byte>(computed_value_11));
        const unsigned computed_value_14 = (loop_value_0 + 0x1u);
        repeat_loop = computed_value_14 < 0x4u;
        loop_value_0 = computed_value_14;
    } while (repeat_loop);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_16 = (computed_value_15 << 0x1au);
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0x81824-0x818a0. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_081824_08189c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = computed_value_1;
    unsigned loop_value_0 = computed_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_4 = (incoming_value_2 + (loop_value_0 << 4));
        const unsigned computed_value_5 = (computed_value_4 + 0x1c00u);
        const unsigned computed_value_6 = (computed_value_5 + 0x37cu);
        const unsigned computed_value_7 = (loop_value_0 + 0x1u);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned char>(incoming_value_3);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 10) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 11) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 9) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 7) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 6) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 5) = static_cast<unsigned char>(computed_value_3);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned char>(computed_value_3);
        repeat_loop = computed_value_7 < 0x6u;
        loop_value_0 = computed_value_7;
    } while (repeat_loop);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 2660));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (incoming_value_2 + 0xc00u);
    const unsigned computed_value_11 = (computed_value_10 + 0xa4u);
    const unsigned computed_value_12 = 0x0u;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_countarenaparticipants_081e2c(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12)));
    const unsigned computed_value_14 = 0x0u;
    const unsigned computed_value_15 = (computed_value_13 - 0x0u);
    const unsigned computed_value_16 = computed_value_14;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_14;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0x8e07c-0x8e0e0. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_08e07c_08e0dc_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 82) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 80) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 594) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 242) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = computed_value_0;
    unsigned loop_value_0 = computed_value_2;
    bool repeat_loop;
    do {
        const unsigned computed_value_3 = ((loop_value_0 << 3) - loop_value_0);
        const unsigned computed_value_4 = (loop_value_0 + 0x1u);
        const unsigned computed_value_5 = (incoming_value_0 + (computed_value_3 << 1));
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 519));
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 513));
        const unsigned computed_value_8 = (computed_value_6 & ~0xfu);
        const unsigned computed_value_9 = (computed_value_7 & ~0xfu);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 519) = static_cast<unsigned char>(computed_value_8);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 513) = static_cast<unsigned char>(computed_value_9);
        repeat_loop = computed_value_4 < 0x4u;
        loop_value_0 = computed_value_4;
    } while (repeat_loop);
    const unsigned computed_value_10 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_11 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 76) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 72) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_11);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x8e894-0x8e998. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_08e894_08e994_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb34);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_guardacquire_000948(reinterpret_cast<unsigned *>(computed_value_0)));
    unsigned joined_value_0 = incoming_value_0;
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
        const unsigned computed_value_3 = 0x150u;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 14) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 18) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 20) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 22) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 26) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 27) = static_cast<unsigned char>(incoming_value_1);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
        const unsigned computed_value_5 = (computed_value_4 >> 0x10u);
        const unsigned computed_value_6 = (computed_value_5 << 0x10u);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28) = static_cast<unsigned short>(computed_value_6);
        const unsigned computed_value_7 = (computed_value_2 + 0x20u);
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_3));
        const unsigned computed_value_8 = 0x2au;
        const unsigned computed_value_9 = (computed_value_2 + 0x170u);
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
        const unsigned computed_value_10 = (computed_value_2 + 0x0u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 410) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 411) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 415) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 419) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 423) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 427) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_11 = (computed_value_2 + 0x100u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 431) = static_cast<unsigned>(incoming_value_1);
        const float computed_value_12 = 0.0f;
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_11), 180) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 438) = static_cast<unsigned char>(incoming_value_1);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 448) = computed_value_12;
        const float computed_value_13 = 1.0f;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 452) = computed_value_12;
        const unsigned computed_value_14 = (computed_value_2 + 0x1c8u);
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_12;
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_13;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 464) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 465) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 466) = static_cast<unsigned char>(incoming_value_1);
        const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_08eb34);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 467) = static_cast<unsigned char>(incoming_value_1);
        cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(computed_value_15));
        joined_value_0 = computed_value_2;
    }
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_17 = 0x38u;
    const unsigned computed_value_18 = (incoming_value_2 + 0x1fcu);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const void *>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_20 = incoming_value_2;
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<const void *>(computed_value_20));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 596));
    const unsigned computed_value_22 = (incoming_value_2 + 0x200u);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 570));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_22), 242));
    const unsigned computed_value_25 = ((computed_value_21 & 0x2u) != 0u) ? (0x1u) : (joined_value_0);
    const unsigned computed_value_26 = ((computed_value_21 & 0x2u) == 0u) ? (0x0u) : (computed_value_25);
    scalar_results[0] = computed_value_26;
    scalar_results[1] = computed_value_24;
    scalar_results[2] = computed_value_23;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = computed_value_22;
    scalar_results[6] = incoming_value_1;
}

// CRO file offsets 0x8f314-0x8f358. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_08f314_08f354_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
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
    const unsigned computed_value_7 = (incoming_value_1 + 0x200u);
    const unsigned computed_value_8 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 76) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 72) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 586) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 573) = static_cast<unsigned char>(computed_value_8);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0x8f3f8-0x8f440. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_08f3f8_08f43c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 14) = static_cast<unsigned short>(computed_value_4);
    if (!(computed_value_2 >= computed_value_4)) {
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16));
        const unsigned computed_value_6 = (computed_value_4 - computed_value_2);
        const unsigned computed_value_7 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
        const unsigned computed_value_8 = (computed_value_6 + computed_value_5);
        const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_9);
        if (computed_value_7 < computed_value_9) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_7);
    }
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x9b8e4-0x9b930. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_09b8e4_09b92c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const unsigned computed_value_1 = (computed_value_0 - 0x1u);
    const unsigned computed_value_2 = (static_cast<int>(computed_value_1) >= static_cast<int>(0x1u)) ? (0x1u) : (computed_value_1);
    unsigned joined_value_0 = computed_value_2;
    if (!(static_cast<int>(computed_value_1) >= static_cast<int>(0x1u))) {
        const unsigned computed_value_3 = (static_cast<int>(computed_value_2) <= static_cast<int>(0x0u)) ? (0x0u) : (computed_value_2);
        joined_value_0 = computed_value_3;
    }
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188) = static_cast<unsigned>(joined_value_0);
    const unsigned computed_value_10 = (computed_value_9 != joined_value_0) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_11 = (computed_value_9 == joined_value_0) ? (0x0u) : (computed_value_10);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_8;
}

// CRO file offsets 0x9b9a4-0x9b9f0. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_09b9a4_09b9ec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    const unsigned computed_value_2 = (static_cast<int>(computed_value_1) >= static_cast<int>(0x1u)) ? (0x1u) : (computed_value_1);
    unsigned joined_value_0 = computed_value_2;
    if (!(static_cast<int>(computed_value_1) >= static_cast<int>(0x1u))) {
        const unsigned computed_value_3 = (static_cast<int>(computed_value_2) <= static_cast<int>(0x0u)) ? (0x0u) : (computed_value_2);
        joined_value_0 = computed_value_3;
    }
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188) = static_cast<unsigned>(joined_value_0);
    const unsigned computed_value_10 = (computed_value_9 != joined_value_0) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_11 = (computed_value_9 == joined_value_0) ? (0x0u) : (computed_value_10);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_8;
}

// CRO file offsets 0x9dff8-0x9e050. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_09dff8_09e04c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 984));
    unsigned joined_value_0 = incoming_value_1;
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = (incoming_value_0 + 0x3dcu);
        const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_1 << 3));
        const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
        const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 4);
        const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 8);
        const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 12);
        const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 16);
        const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 20);
        const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 24);
        const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 28);
        const unsigned computed_value_11 = (incoming_value_2 + (computed_value_2 << 2));
        const unsigned computed_value_12 = (incoming_value_1 + 0x1u);
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_3;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_4;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_5;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 12) = computed_value_6;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 16) = computed_value_7;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 20) = computed_value_8;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 24) = computed_value_9;
        window_field<float>(reinterpret_cast<void *>(computed_value_11), 28) = computed_value_10;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1020));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32) = static_cast<unsigned>(computed_value_13);
        joined_value_0 = computed_value_12;
    }
    const unsigned computed_value_14 = 0x0u;
    const unsigned computed_value_15 = incoming_value_3;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14)));
    const unsigned computed_value_17 = computed_value_16;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(joined_value_0);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 556));
    const unsigned computed_value_19 = incoming_value_0;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_17), reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<unsigned>(joined_value_0));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = joined_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x9e078-0x9e0cc. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_09e078_09e0c8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    unsigned loop_value_0 = incoming_value_0;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (incoming_value_1 + (loop_value_0 << 3));
        const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
        const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
        const unsigned computed_value_3 = incoming_value_2;
        cro_target_Battle_selectionpanelrenderflags_0014b8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2));
        const unsigned computed_value_4 = (loop_value_0 + 0x1u);
        repeat_loop = static_cast<int>(computed_value_4) < static_cast<int>(0xbu);
        loop_value_0 = computed_value_4;
    } while (repeat_loop);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 556));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1116));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 652));
    const unsigned computed_value_8 = incoming_value_4;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
    const unsigned computed_value_10 = (computed_value_5 + 0x4u);
    const unsigned computed_value_11 = 0xeu;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_11), reinterpret_cast<void *>(computed_value_7)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 556));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8));
    const unsigned computed_value_17 = 0x1cu;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    scalar_results[0] = computed_value_18;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = loop_value_0;
    scalar_results[3] = computed_value_12;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_9;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0xaa1d0-0xaa25c. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0aa1d0_0aa258_2_fields()
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0aa264);
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x28u;
    const unsigned computed_value_4 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 23) = static_cast<unsigned char>(computed_value_0);
    unsigned loop_value_0 = computed_value_2;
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
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 0) = static_cast<unsigned char>(computed_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned char>(computed_value_4);
        repeat_loop = computed_value_7 < 0x4u;
        loop_value_0 = computed_value_7;
    } while (repeat_loop);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_0aa264);
    const unsigned computed_value_18 = (computed_value_17 + 0x1800u);
    const unsigned computed_value_19 = (computed_value_17 + 0x1800u);
    const unsigned computed_value_20 = (computed_value_18 + 0x2a8u);
    const unsigned computed_value_21 = (computed_value_19 + 0x2acu);
    const unsigned computed_value_22 = (computed_value_17 + 0x1000u);
    const unsigned computed_value_23 = (computed_value_22 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_20), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_23), 0) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 23) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 17) = static_cast<unsigned char>(computed_value_0);
}

// CRO file offsets 0xaa538-0xaa580. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0aa538_0aa57c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (computed_value_0 + incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 2));
    if (!(computed_value_2 != 0x0u)) {
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 1) = static_cast<unsigned char>(incoming_value_2);
        const unsigned computed_value_3 = 0x1u;
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), computed_value_0) = static_cast<unsigned char>(incoming_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned char>(computed_value_3);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
        if (computed_value_4 < incoming_value_2) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13) = static_cast<unsigned char>(incoming_value_2);
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12));
        const unsigned computed_value_6 = (computed_value_5 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(computed_value_6);
    }
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0xab238-0xab274. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0ab238_0ab270_2_fields(unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_1 = (incoming_value_2 + (incoming_value_3 << 6));
    if (!(incoming_value_0 != 0x0u)) {
        const unsigned computed_value_2 = (computed_value_1 + 0x20u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 218) = static_cast<unsigned char>(incoming_value_4);
        cro_target_Battle_serializetrainer_001d78(reinterpret_cast<const void *>(computed_value_0), reinterpret_cast<NetworkTrainerPacket *>(computed_value_2));
        const unsigned computed_value_3 = 0x1u;
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 800) = static_cast<unsigned char>(computed_value_3);
    }
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_5 = (computed_value_1 + 0x20u);
    const unsigned computed_value_6 = 0x6u;
    const unsigned computed_value_7 = incoming_value_7;
    cro_target_Battle_sendtrainer_001d00(reinterpret_cast<SharedNetGame *>(computed_value_4), reinterpret_cast<NetworkTrainerPacket *>(computed_value_5), static_cast<int>(computed_value_7), static_cast<unsigned>(computed_value_6));
    scalar_results[0] = incoming_value_6;
}

// CRO file offsets 0xab460-0xab4a8. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0ab460_0ab4a4_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_9, unsigned incoming_value_3, unsigned incoming_value_10, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != incoming_value_1) ? ((incoming_value_2 + (incoming_value_3 << 2))) : (incoming_value_2);
    if (incoming_value_0 != incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_0);
    unsigned joined_value_0 = incoming_value_5;
    if (!(incoming_value_0 != incoming_value_1)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
        const unsigned computed_value_2 = (incoming_value_3 << 0x2u);
        const unsigned computed_value_3 = (computed_value_1 + computed_value_0);
        const unsigned computed_value_4 = (incoming_value_7 + 0x18u);
        cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
        const unsigned computed_value_6 = (incoming_value_3 & 0xffu);
        const unsigned computed_value_7 = (incoming_value_7 + 0x18u);
        const unsigned computed_value_8 = (computed_value_5 + (computed_value_6 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_8);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_8), 0) = static_cast<unsigned char>(computed_value_6);
        joined_value_0 = computed_value_7;
    }
    const unsigned computed_value_9 = (incoming_value_9 + 0x1u);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = incoming_value_10;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = joined_value_0;
}

// CRO file offsets 0xac8f8-0xac928. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0ac8f8_0ac924_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_words_001810(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_3)));
    unsigned joined_value_0 = incoming_value_4;
    if (!(((computed_value_3 != 0x6u) && (computed_value_3 != 0x0u)))) {
        const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), incoming_value_4) = static_cast<unsigned char>(incoming_value_2);
        const unsigned computed_value_5 = (computed_value_4 & 0xffu);
        joined_value_0 = computed_value_5;
    }
    const unsigned computed_value_6 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = joined_value_0;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0xb3be0-0xb3c30. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0b3be0_0b3c2c_2_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0xcu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10) = static_cast<unsigned char>(incoming_value_3);
    unsigned loop_value_0 = incoming_value_4;
    unsigned loop_value_1 = computed_value_1;
    unsigned loop_value_2 = incoming_value_5;
    bool repeat_loop;
    do {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
        const unsigned computed_value_3 = (incoming_value_1 + 0x24u);
        const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4))) : (loop_value_2);
        const unsigned computed_value_5 = (((computed_value_2 != 0x0u) ? (computed_value_4 <= loop_value_0) : (computed_value_2 <= 0x0u))) ? ((computed_value_3 + 0x8u)) : (computed_value_3);
        const unsigned computed_value_6 = (((computed_value_2 != 0x0u) ? (computed_value_4 > loop_value_0) : (computed_value_2 > 0x0u))) ? ((computed_value_2 + loop_value_0)) : (computed_value_5);
        const unsigned computed_value_7 = (loop_value_1 - 0x1u);
        const unsigned computed_value_8 = (loop_value_0 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(incoming_value_3);
        repeat_loop = loop_value_1 != 0x1u;
        loop_value_0 = computed_value_8;
        loop_value_1 = computed_value_7;
        loop_value_2 = computed_value_4;
    } while (repeat_loop);
    const unsigned computed_value_9 = incoming_value_6;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_rosterslotlimit_03105c(reinterpret_cast<BattleModeDispatchState *>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = 0x1u;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = computed_value_11;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_13;
    scalar_results[6] = incoming_value_0;
}

// CRO file offsets 0xc6c74-0xc6cac. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0c6c74_0c6ca8_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (loop_value_0 - 0x1u);
        const unsigned computed_value_1 = (loop_value_1 << 0x2u);
        repeat_loop = loop_value_0 != 0x1u;
        loop_value_0 = computed_value_0;
        loop_value_1 = computed_value_1;
    } while (repeat_loop);
    const unsigned computed_value_2 = 0x7u;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_two_08dba8(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2)));
    const unsigned computed_value_5 = (computed_value_4 != 0x0u) ? ((loop_value_1 << 0x1u)) : (loop_value_1);
    const unsigned computed_value_6 = computed_value_5;
    cro_target_Battle_one_05f270(static_cast<uint32_t>(computed_value_6));
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_10 = (computed_value_8 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_10);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
}

// CRO file offsets 0xc8b24-0xc8b38. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0c8b24_0c8b34_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    unsigned loop_value_0 = incoming_value_0;
    unsigned loop_value_1 = incoming_value_1;
    bool repeat_loop;
    do {
        const unsigned computed_value_0 = (loop_value_1 - 0x1u);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(loop_value_0), 1) = static_cast<unsigned char>(incoming_value_2);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(loop_value_0), 2) = static_cast<unsigned char>(incoming_value_2);
        const unsigned computed_value_1 = (loop_value_0 + 0x2u);
        repeat_loop = loop_value_1 != 0x1u;
        loop_value_0 = computed_value_1;
        loop_value_1 = computed_value_0;
    } while (repeat_loop);
    const unsigned computed_value_2 = 0x0u;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0xe0920-0xe094c. Recover the original structured control flow and successor-live results.
extern "C" void battle_joined_live_path_at_0e0920_0e0948_3_volatile(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 668));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 652));
        const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_four_001010(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    }
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_model_000ff8(reinterpret_cast<void *>(computed_value_5));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_1;
}
