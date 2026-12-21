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

struct BattleCandidatePawn;
struct EffectParticipant;
struct EffectParticipantRecord;
struct PromptKeyRepeat;
struct StageTransferParticipant;
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" unsigned * cro_target_Battle_getcandidatevariable_001ec8(BattleCandidatePawn *, const char *);
extern "C" unsigned cro_target_Battle_gettransferstat_07f970(StageTransferParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readparticipantrecord_079604(EffectParticipant *, unsigned, unsigned, EffectParticipantRecord *);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_080b94(unsigned, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void cro_target_Battle_actorcursormax_001158(PromptKeyRepeat *, int, int);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" unsigned char cro_address_Battle_0dae90[];
extern "C" unsigned char cro_address_Battle_0dc9a8[];
extern "C" unsigned char cro_address_Battle_0e2954[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0xb253c-0xb2574. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0b253c_0b2570_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_1 - 0x2e4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xc1e10-0xc1e44. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0c1e10_0c1e40_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1)));
    const unsigned computed_value_2 = 0xdu;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0xdu;
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_8 = (computed_value_4 - computed_value_7);
    const unsigned computed_value_9 = (static_cast<int>(computed_value_8) < static_cast<int>(0x0u)) ? (0x1u) : (computed_value_8);
    const unsigned computed_value_10 = 0x3bu;
    cro_target_Battle_words_080b94(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
}

// CRO file offsets 0xc2348-0xc23b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0c2348_0c23b4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = 0x7u;
    const unsigned computed_value_2 = incoming_value_3;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 11) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_4;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned char>(incoming_value_5);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4));
    const unsigned computed_value_7 = incoming_value_6;
    const unsigned computed_value_8 = 0xeu;
    const unsigned computed_value_9 = incoming_value_4;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_7)));
    const unsigned computed_value_11 = computed_value_10;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 4) = static_cast<unsigned char>(incoming_value_7);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 5) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 6) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 8));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 7) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 8) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 16));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 9) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 20));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 10) = static_cast<unsigned char>(computed_value_17);
    scalar_results[0] = computed_value_11;
}

// CRO file offsets 0xc2630-0xc2654. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0c2630_0c2650_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + computed_value_0);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_1 >> 0x1u);
    const unsigned computed_value_4 = 0x7u;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_2)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x2u;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0xc665c-0xc6680. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0c665c_0c667c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_readparticipantrecord_079604(reinterpret_cast<EffectParticipant *>(computed_value_1), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(computed_value_0), reinterpret_cast<EffectParticipantRecord *>(incoming_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 14));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = computed_value_3;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xce260-0xce284. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0ce260_0ce280_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = (incoming_value_4 + 0x4u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_4;
    const unsigned computed_value_4 = incoming_value_5;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), 24) = static_cast<unsigned>(incoming_value_6);
}

// CRO file offsets 0xd32dc-0xd32f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0d32dc_0d32f4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(incoming_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (incoming_value_2 < computed_value_1) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0))) : (incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_2 < computed_value_1) ? (computed_value_1) : (incoming_value_2);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0xdae40-0xdae64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dae40_0dae60_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0dae90);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_getcandidatevariable_001ec8(reinterpret_cast<BattleCandidatePawn *>(computed_value_2), reinterpret_cast<const char *>(computed_value_3)));
    if (computed_value_4 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0xdc90c-0xdc97c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc90c_0dc978_0_fields(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const float computed_value_0 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_float_1 * incoming_float_2;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_4 = incoming_value_0;
    const float computed_value_5 = 0.0f;
    const unsigned computed_value_6 = 0x3u;
    const float computed_value_7 = incoming_float_1 * computed_value_1;
    const float computed_value_8 = incoming_float_3 * computed_value_1;
    const unsigned computed_value_9 = 0x10u;
    const float computed_value_10 = incoming_float_4 * computed_value_2;
    const float computed_value_11 = incoming_float_5 * computed_value_2;
    const float computed_value_12 = incoming_float_4 * computed_value_7;
    const float computed_value_13 = incoming_float_5 * computed_value_7;
    const float computed_value_14 = computed_value_10 + incoming_float_5 * computed_value_1;
    const float computed_value_15 = computed_value_11 - incoming_float_4 * computed_value_1;
    const float computed_value_16 = computed_value_12 - incoming_float_5 * incoming_float_2;
    const float computed_value_17 = computed_value_13 + incoming_float_4 * incoming_float_2;
    const float computed_value_18 = incoming_float_3 * incoming_float_2;
    const float computed_value_19 = incoming_float_4 * incoming_float_3;
    const float computed_value_20 = incoming_float_5 * incoming_float_3;
    const float computed_value_21 = -incoming_float_1;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<int>(computed_value_9), static_cast<int>(computed_value_6)));
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 16) = computed_value_18;
    const unsigned computed_value_23 = (computed_value_22 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_23), 0) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_23), 4) = computed_value_15;
    scalar_results[0] = computed_value_22;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_19;
    float_results[2] = computed_value_20;
    float_results[3] = computed_value_21;
    float_results[4] = computed_value_16;
    float_results[5] = computed_value_17;
}

// CRO file offsets 0xdc92c-0xdc950. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc92c_0dc94c_1_volatile(unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_3, float incoming_float_5, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_6)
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
    scalar_results[0] = computed_value_1;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_5;
    float_results[4] = computed_value_0;
}

// CRO file offsets 0xdc918-0xdc988. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc918_0dc984_0_fields(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_1 = incoming_value_0;
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = 0x3u;
    const float computed_value_4 = incoming_float_0 * incoming_float_1;
    const float computed_value_5 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_6 = 0x10u;
    const float computed_value_7 = incoming_float_3 * incoming_float_4;
    const float computed_value_8 = incoming_float_5 * incoming_float_4;
    const float computed_value_9 = incoming_float_3 * computed_value_4;
    const float computed_value_10 = incoming_float_5 * computed_value_4;
    const float computed_value_11 = computed_value_7 + incoming_float_5 * incoming_float_1;
    const float computed_value_12 = computed_value_8 - incoming_float_3 * incoming_float_1;
    const float computed_value_13 = computed_value_9 - incoming_float_5 * incoming_float_6;
    const float computed_value_14 = computed_value_10 + incoming_float_3 * incoming_float_6;
    const float computed_value_15 = incoming_float_2 * incoming_float_6;
    const float computed_value_16 = incoming_float_3 * incoming_float_2;
    const float computed_value_17 = incoming_float_5 * incoming_float_2;
    const float computed_value_18 = -incoming_float_0;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_6), static_cast<int>(computed_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 12) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 16) = computed_value_15;
    const unsigned computed_value_20 = (computed_value_19 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_20), 0) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_20), 4) = computed_value_12;
    const unsigned computed_value_21 = (computed_value_19 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 0) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 4) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 28) = computed_value_2;
    scalar_results[0] = computed_value_19;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_16;
    float_results[2] = computed_value_17;
    float_results[3] = computed_value_18;
}

// CRO file offsets 0xdc948-0xdc96c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc948_0dc968_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 - incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_6 + incoming_float_0 * incoming_float_4;
    const float computed_value_3 = incoming_float_7 * incoming_float_4;
    const float computed_value_4 = incoming_float_0 * incoming_float_7;
    const float computed_value_5 = incoming_float_3 * incoming_float_7;
    const float computed_value_6 = -incoming_float_8;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = incoming_float_9;
    scalar_results[0] = computed_value_7;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_2;
    float_results[6] = computed_value_3;
}

// CRO file offsets 0xdc934-0xdc99c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc934_0dc998_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_9, float incoming_float_0, float incoming_float_2, float incoming_float_6, float incoming_float_7, float incoming_float_5, float incoming_float_8)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    const float computed_value_2 = incoming_float_0 * incoming_float_3;
    const float computed_value_3 = incoming_float_2 * incoming_float_3;
    const float computed_value_4 = computed_value_0 + incoming_float_2 * incoming_float_4;
    const float computed_value_5 = computed_value_1 - incoming_float_0 * incoming_float_4;
    const float computed_value_6 = computed_value_2 - incoming_float_2 * incoming_float_5;
    const float computed_value_7 = computed_value_3 + incoming_float_0 * incoming_float_5;
    const float computed_value_8 = incoming_float_6 * incoming_float_5;
    const float computed_value_9 = incoming_float_0 * incoming_float_6;
    const float computed_value_10 = incoming_float_2 * incoming_float_6;
    const float computed_value_11 = -incoming_float_7;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_12), 0) = incoming_float_8;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_12), 12) = incoming_float_9;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_8;
    const unsigned computed_value_13 = (computed_value_12 + 0x14u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_5;
    const unsigned computed_value_14 = (computed_value_12 + 0x4u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_12), 28) = incoming_float_9;
    const unsigned computed_value_15 = (computed_value_12 + 0x20u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_11;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_15), 12) = incoming_float_9;
    const unsigned computed_value_16 = (computed_value_15 + 0x4u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 0) = computed_value_9;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 4) = computed_value_10;
}

// CRO file offsets 0xdc958-0xdc99c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc958_0dc998_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    const float computed_value_2 = -incoming_float_3;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 12) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 16) = incoming_float_6;
    const unsigned computed_value_4 = (computed_value_3 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_8;
    const unsigned computed_value_5 = (computed_value_3 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 28) = incoming_float_5;
    const unsigned computed_value_6 = (computed_value_3 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 12) = incoming_float_5;
    const unsigned computed_value_7 = (computed_value_6 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_1;
}

// CRO file offsets 0xdc960-0xdc99c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dc960_0dc998_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9)
{
    const float computed_value_0 = -incoming_float_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 16) = incoming_float_3;
    const unsigned computed_value_2 = (computed_value_1 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_5;
    const unsigned computed_value_3 = (computed_value_1 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 28) = incoming_float_2;
    const unsigned computed_value_4 = (computed_value_1 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = incoming_float_2;
    const unsigned computed_value_5 = (computed_value_4 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_9;
}

// CRO file offsets 0xdfe38-0xdfe5c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0dfe38_0dfe58_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_1 = (computed_value_0 > incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)))) : (incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 <= incoming_value_1) ? (0x0u) : (computed_value_1);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = incoming_value_4;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0xe1e28-0xe1e60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0e1e28_0e1e5c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 276));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_0 - 0x1u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_3;
    cro_target_Battle_actorcursormax_001158(reinterpret_cast<PromptKeyRepeat *>(computed_value_4), static_cast<int>(computed_value_6), static_cast<int>(computed_value_2));
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = computed_value_1;
    const unsigned computed_value_11 = incoming_value_2;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_5;
    scalar_results[6] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xe229c-0xe22b0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0e229c_0e22ac_1_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (incoming_value_2 + 0x84u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0xe26a4-0xe2714. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0e26a4_0e2710_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0xe26c8-0xe2738. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0e26c8_0e2734_1_volatile(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0e2954);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_3 + 0x118u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x100u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (computed_value_0 + 0x1cu);
    const unsigned computed_value_4 = (computed_value_3 + 0xcu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = (computed_value_1 + 0x30u);
    const unsigned computed_value_7 = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 344) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0xe2728-0xe2760. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0e2728_0e275c_1_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x30u);
    const unsigned computed_value_1 = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 344) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 348) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 352) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 356) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 104) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 + 0x16cu);
    const unsigned computed_value_3 = (computed_value_2 + 0x4u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_4 = (computed_value_2 + 0x8u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = (computed_value_2 + 0xcu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
}
