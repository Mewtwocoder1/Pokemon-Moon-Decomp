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

extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_0992ec[];
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame9c { unsigned words[39]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x78d40-0x78d58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_078d40_078d54_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 0);
    const unsigned computed_value_1 = (!(computed_value_0 > incoming_float_0)) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
}

// CRO file offsets 0x7ce18-0x7ce2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_07ce18_07ce28_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_1 = (computed_value_0 & ~0x1u);
    const unsigned computed_value_2 = (computed_value_1 | incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x873dc-0x873f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0873dc_0873ec_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 & (incoming_value_2 << 5));
    const unsigned computed_value_1 = (incoming_value_3 & ~0x20u);
    const unsigned computed_value_2 = (computed_value_0 | computed_value_1);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x874c0-0x874f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0874c0_0874ec_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_4)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 172));
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 176));
    const unsigned computed_value_2 = 0x20u;
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 3643) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 3656));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 3653));
    const unsigned computed_value_5 = (computed_value_4 | 0x20u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned char>(computed_value_5);
}

// CRO file offsets 0x8e8a8-0x8e918. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_08e8a8_08e914_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_1 = 0x150u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 22) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 26) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 27) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_3 = (computed_value_2 >> 0x10u);
    const unsigned computed_value_4 = (computed_value_3 << 0x10u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = (computed_value_0 + 0x20u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_6 = 0x2au;
    const unsigned computed_value_7 = (computed_value_0 + 0x170u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = (computed_value_0 + 0x0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 410) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 411) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 415) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 419) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x8e974-0x8e9ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_08e974_08e9a8_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 596));
    const unsigned computed_value_2 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 570));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 242));
    const unsigned computed_value_5 = ((computed_value_1 & 0x2u) != 0u) ? (0x1u) : (incoming_value_3);
    const unsigned computed_value_6 = ((computed_value_1 & 0x2u) == 0u) ? (0x0u) : (computed_value_5);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 360);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 364);
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = incoming_value_0;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<const void *>(computed_value_9));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_8;
}

// CRO file offsets 0x8e980-0x8e9b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_08e980_08e9b4_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 570));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 242));
    const unsigned computed_value_3 = ((incoming_value_1 & 0x2u) != 0u) ? (0x1u) : (incoming_value_2);
    const unsigned computed_value_4 = ((incoming_value_1 & 0x2u) == 0u) ? (0x0u) : (computed_value_3);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 360);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 364);
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = incoming_value_0;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<const void *>(computed_value_7));
    const unsigned computed_value_9 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_10 = (computed_value_9 + 0x1u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned short>(incoming_value_4);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_0;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_6;
}

// CRO file offsets 0x90710-0x90734. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_090710_090730_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x9au);
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_1 + computed_value_0);
    const unsigned computed_value_3 = (incoming_value_3 + (computed_value_1 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x800u);
    const unsigned computed_value_5 = (computed_value_4 + 0x308u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0x924e8-0x924fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0924e8_0924f8_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 48));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    frame=scratch;
}

// CRO file offsets 0x938f4-0x9392c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0938f4_093928_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame60 &frame, float *float_results, float incoming_float_1, float, float incoming_float_3, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_0)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    window_field<volatile float>(&scratch, 28) = incoming_float_3;
    window_field<volatile float>(&scratch, 36) = computed_value_0;
    const float computed_value_1 = window_field<float>(&scratch, 68);
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = window_field<float>(&scratch, 24);
    const float computed_value_4 = -(incoming_float_4 * computed_value_1);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_4);
    const float computed_value_5 = window_field<float>(&scratch, 56);
    const float computed_value_6 = window_field<float>(&scratch, 60);
    const float computed_value_7 = computed_value_2 * computed_value_5;
    const float computed_value_8 = computed_value_2 * computed_value_6;
    const float computed_value_9 = computed_value_7 - computed_value_3 * computed_value_6;
    const float computed_value_10 = computed_value_8 + computed_value_3 * computed_value_5;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x94c50-0x94c64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_094c50_094c60_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 48));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    frame=scratch;
}

// CRO file offsets 0x95fcc-0x95fe0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_095fcc_095fdc_2_fields(float *float_results, float incoming_float_2, float incoming_float_4, float incoming_float_0, float incoming_float_3, float, float, float, float, float, float, float incoming_float_1)
{
    const float computed_value_0 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_0)));
    const float computed_value_1 = computed_value_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = incoming_float_4 * computed_value_1;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_3;
}

// CRO file offsets 0x9628c-0x962a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_09628c_09629c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 48));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    frame=scratch;
}

// CRO file offsets 0x973f0-0x97404. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0973f0_097400_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame9c &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)));
    window_field<float>(&scratch, 20) = incoming_float_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    window_field<float>(&scratch, 28) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x98f28-0x98f60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_098f28_098f5c_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x10u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_value_5;
    const unsigned computed_value_6 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_7 = incoming_value_1;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_4;
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 72);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 76);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_5;
}

// CRO file offsets 0x98f2c-0x98f9c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_098f2c_098f98_2_fields(unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x84u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_value_6;
    const unsigned computed_value_5 = (incoming_value_0 + 0x94u);
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_3;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 72);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 76);
    window_field<unsigned>(&scratch, 56) = computed_value_1;
    window_field<unsigned>(&scratch, 60) = computed_value_8;
    window_field<unsigned>(&scratch, 64) = computed_value_9;
    const unsigned computed_value_10 = (computed_value_7 + 0x50u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 96));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    window_field<unsigned>(&scratch, 48) = computed_value_1;
    window_field<unsigned>(&scratch, 52) = computed_value_11;
    const unsigned computed_value_15 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_12;
    window_field<unsigned>(&scratch, 40) = computed_value_13;
    window_field<unsigned>(&scratch, 44) = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    const unsigned computed_value_17 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_16;
    window_field<unsigned>(&scratch, 24) = incoming_value_7;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_7);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_17;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}
