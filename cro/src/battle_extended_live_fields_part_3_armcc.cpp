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

struct ChoiceLoadState;
struct FollowActor;
struct FollowMove;
struct FollowState;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct ResolveTargets;
extern "C" bool cro_target_Battle_inputisrestricted_099838(ChoiceLoadState *, unsigned);
extern "C" int cro_target_Battle_targetfilter_020868(FollowState *, const FollowMove *, FollowActor *, FollowActor *, const Byte *, unsigned);
extern "C" unsigned cro_target_Battle_inputquery_06b6f4(ChoiceLoadState *);
extern "C" void cro_target_Battle_prevalidation_022364(ResolveState *, const ResolveMove *, ResolveActor *, ResolveTargets *, Byte *, unsigned);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
extern "C" void cro_target_Battle_setup_08942c(void *, void *, unsigned, unsigned);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame94 { unsigned words[37]; };

// CRO file offsets 0x228c-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x59174-0x591f4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_059174_0591f0_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 340) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 360) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_2 = (incoming_value_0 + 0x180u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 344) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_15);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_3;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x5b41c-0x5b49c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05b41c_05b498_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame54 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 300) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 276) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 304) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 308) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 312) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 316) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 320) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 324) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 284) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 328) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 332) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 336) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 288) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 344) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_15;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x5c868-0x5c884. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05c868_05c880_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 816) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 256));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 136));
    const unsigned computed_value_3 = 0x1u;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0), computed_value_3);
    const unsigned computed_value_5 = incoming_value_3;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x5cef8-0x5cf14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05cef8_05cf10_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 100) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 104) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_1;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_2;
    scalar_results[7] = incoming_value_6;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_2;
    float_results[2] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x65e28-0x65e30. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_065e28_065e2c_2_fields(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_1;
}

// CRO file offsets 0x6bfb0-0x6c030. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_06bfb0_06c02c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 28));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 226) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_2), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 != 0x0u) ? (0x2u) : (computed_value_4);
    if (computed_value_4 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 112));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_11)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 108));
    const unsigned computed_value_16 = computed_value_13;
    const unsigned computed_value_17 = computed_value_12;
    const unsigned computed_value_18 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_15)(reinterpret_cast<void *>(computed_value_17), computed_value_16);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = incoming_value_2;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 568));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = (computed_value_20 - 0x0u);
    const unsigned computed_value_22 = 0x0u;
    window_field<volatile unsigned char>(&scratch, 4) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = computed_value_21;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0x6e98c-0x6e9cc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_06e98c_06e9c8_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 440));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 444));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 448));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 452));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 456));
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 460));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 464));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    frame=scratch;
}

// CRO file offsets 0x72858-0x72898. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_072858_072894_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_5, float incoming_float_2, float incoming_float_4, float, float, float, float, float, float, float incoming_float_14, float, float, float, float, float, float incoming_float_7, float incoming_float_9, float incoming_float_12, float incoming_float_13, float incoming_float_8, float incoming_float_10, float incoming_float_3, float incoming_float_0, float incoming_float_11, float incoming_float_6)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3;
    const float computed_value_2 = incoming_float_5 - incoming_float_0 * incoming_float_4;
    const float computed_value_3 = incoming_float_6 - incoming_float_7;
    const float computed_value_4 = incoming_float_8 + computed_value_1;
    const float computed_value_5 = incoming_float_9 - computed_value_1;
    const float computed_value_6 = incoming_float_10 + computed_value_1;
    const float computed_value_7 = incoming_float_11 + computed_value_1;
    const float computed_value_8 = incoming_float_12 - computed_value_1;
    const float computed_value_9 = incoming_float_13 - computed_value_1;
    window_field<float>(&scratch, 8) = computed_value_2;
    window_field<float>(&scratch, 16) = computed_value_0;
    const float computed_value_10 = window_field<float>(&scratch, 12);
    window_field<float>(&scratch, 36) = computed_value_3;
    const float computed_value_11 = computed_value_4 - computed_value_2;
    const float computed_value_12 = computed_value_2 - computed_value_5;
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_11;
    float_results[5] = computed_value_12;
    float_results[6] = computed_value_8;
    float_results[7] = incoming_float_14;
    float_results[8] = computed_value_10;
    float_results[9] = incoming_float_7;
    frame=scratch;
}

// CRO file offsets 0x72998-0x729b4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_072998_0729b0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame8c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(&scratch, 32);
    const float computed_value_6 = window_field<float>(&scratch, 36);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    float_results[0] = incoming_float_1;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_4;
    float_results[6] = computed_value_5;
    float_results[7] = computed_value_6;
    float_results[8] = incoming_float_2;
    float_results[9] = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x733c0-0x733d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0733c0_0733d0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (computed_value_0 - 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    if (computed_value_1 == 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x76e14-0x76e24. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_076e14_076e20_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), (incoming_value_2 << 2)));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0x7848c-0x78494. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_07848c_078490_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<unsigned (*)(void *)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_2;
}

// CRO file offsets 0x7c3ac-0x7c3c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_07c3ac_07c3c4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_3 = (incoming_value_2 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x7f074-0x7f094. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_07f074_07f090_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFramec &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    window_field<volatile float>(&scratch, 0) = incoming_float_0;
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    cro_target_Battle_targetfilter_020868(reinterpret_cast<FollowState *>(computed_value_3), reinterpret_cast<const FollowMove *>(computed_value_2), reinterpret_cast<FollowActor *>(computed_value_1), reinterpret_cast<FollowActor *>(computed_value_0), reinterpret_cast<const Byte *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_0;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x811ec-0x8122c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0811ec_081228_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_3, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 3584));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_5 = incoming_value_4;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_9;
    frame=scratch;
}

// CRO file offsets 0x836cc-0x836e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0836cc_0836e4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x20cu);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    cro_target_Battle_prevalidation_022364(reinterpret_cast<ResolveState *>(computed_value_4), reinterpret_cast<const ResolveMove *>(computed_value_0), reinterpret_cast<ResolveActor *>(computed_value_3), reinterpret_cast<ResolveTargets *>(computed_value_2), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x836bc-0x83700. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0836bc_0836fc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3596));
    const unsigned computed_value_1 = (incoming_value_0 + 0xc00u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = (computed_value_1 + 0x20cu);
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_prevalidation_022364(reinterpret_cast<ResolveState *>(computed_value_6), reinterpret_cast<const ResolveMove *>(computed_value_2), reinterpret_cast<ResolveActor *>(computed_value_5), reinterpret_cast<ResolveTargets *>(computed_value_4), reinterpret_cast<Byte *>(incoming_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x83af8-0x83b14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_083af8_083b10_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 3636) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = ((incoming_value_0 + 0x1u) == 0u) ? (0x1u) : (computed_value_0);
    if ((incoming_value_0 + 0x1u) == 0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 3636) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3636));
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = computed_value_2;
}

// CRO file offsets 0x8565c-0x85664. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_08565c_085660_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
}

// CRO file offsets 0x856b8-0x856d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0856b8_0856d0_2_fields(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x700000u);
    const unsigned computed_value_1 = (incoming_value_1 & (incoming_value_2 << 13));
    const unsigned computed_value_2 = (computed_value_0 & ~0xfe000u);
    const unsigned computed_value_3 = (computed_value_2 | computed_value_1);
    const unsigned computed_value_4 = (incoming_value_3 & (incoming_value_4 << 8));
    const unsigned computed_value_5 = (computed_value_3 & ~0x1f00u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_6;
}

// CRO file offsets 0x8733c-0x87358. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_08733c_087354_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0xc0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0xf0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_0 + 0x120u);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x87394-0x873d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_087394_0873d0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1acu);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 + 0x92u);
    const unsigned computed_value_5 = (computed_value_1 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492));
    const unsigned computed_value_8 = (computed_value_6 + 0xedu);
    const unsigned computed_value_9 = 0x20u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3643) = static_cast<unsigned char>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 3656) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
}

// CRO file offsets 0x87394-0x873d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_087394_0873d0_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1acu);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1c4u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 + 0x92u);
    const unsigned computed_value_5 = (computed_value_1 + 0x9fu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492));
    const unsigned computed_value_8 = (computed_value_6 + 0xedu);
    const unsigned computed_value_9 = 0x20u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3643) = static_cast<unsigned char>(computed_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 3656) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
}

// CRO file offsets 0x89380-0x8939c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_089380_089398_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2620));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_setup_08942c(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2616));
    const unsigned computed_value_5 = (incoming_value_1 & 0xffu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_2;
}
