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

extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_constructmanager_0006f0(void *);
extern "C" void cro_target_Battle_clearfields_062830(void *);
extern "C" unsigned char cro_address_Battle_0dc9a8[];
struct VfpWindowFrame8 { unsigned words[2]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0xb2628-0xb264c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b2628_0b2648_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -4) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -3) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 - 0x3cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), -48) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_clearfields_062830(reinterpret_cast<void *>(incoming_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x58u);
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xb261c-0xb268c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0b261c_0b2688_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -59) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), -56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -52) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -4) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), -3) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 - 0x3cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), -48) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_clearfields_062830(reinterpret_cast<void *>(incoming_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x58u);
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 + 0x24u);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(computed_value_5)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), -200) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), -199) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), -56) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -1260) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -1252) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -244) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -240) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -236) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -232) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -228) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), -224) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0xc79b4-0xc79c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0c79b4_0c79c4_2_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (0x0u - incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_4 | 0x4u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xc869c-0xc86b0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0c869c_0c86ac_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = 0x132u;
    const unsigned computed_value_2 = (computed_value_0 - computed_value_1);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xcdc38-0xcdc4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0cdc38_0cdc48_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x11u);
    const unsigned computed_value_2 = (computed_value_1 | (computed_value_0 << 5));
    const unsigned computed_value_3 = (computed_value_2 | incoming_value_2);
    const unsigned computed_value_4 = incoming_value_3;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0xdc90c-0xdc97c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0dc90c_0dc978_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_5, float incoming_float_4)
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
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_22), 0) = computed_value_8;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_22), 12) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_22), 16) = computed_value_18;
    const unsigned computed_value_23 = (computed_value_22 + 0x14u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_23), 0) = computed_value_14;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_23), 4) = computed_value_15;
    scalar_results[0] = computed_value_22;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_19;
    float_results[2] = computed_value_20;
    float_results[3] = computed_value_21;
    float_results[4] = computed_value_16;
    float_results[5] = computed_value_17;
}

// CRO file offsets 0xdc920-0xdc958. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0dc920_0dc954_2_fields(unsigned *scalar_results, float *float_results, float, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_5, float incoming_float_2, float incoming_float_0, float incoming_float_6)
{
    const float computed_value_0 = 0.0f;
    const unsigned computed_value_1 = 0x3u;
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_4 = 0x10u;
    const float computed_value_5 = incoming_float_3 * incoming_float_4;
    const float computed_value_6 = incoming_float_5 * incoming_float_4;
    const float computed_value_7 = incoming_float_3 * computed_value_2;
    const float computed_value_8 = incoming_float_5 * computed_value_2;
    const float computed_value_9 = computed_value_5 + incoming_float_5 * incoming_float_1;
    const float computed_value_10 = computed_value_6 - incoming_float_3 * incoming_float_1;
    const float computed_value_11 = computed_value_7 - incoming_float_5 * incoming_float_6;
    const float computed_value_12 = computed_value_8 + incoming_float_3 * incoming_float_6;
    const float computed_value_13 = incoming_float_2 * incoming_float_6;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_12;
    float_results[5] = computed_value_13;
    float_results[6] = computed_value_3;
}

// CRO file offsets 0xdc948-0xdc96c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0dc948_0dc968_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_3, float incoming_float_7, float incoming_float_8, float incoming_float_2, float incoming_float_5, float incoming_float_6, float incoming_float_4, float incoming_float_9)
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

// CRO file offsets 0xe041c-0xe0440. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0e041c_0e043c_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    if (incoming_value_0 == 0x2u) window_field<volatile unsigned char>(&scratch, 0) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_0 == 0x2u) ? (0x1u) : (computed_value_0);
    const unsigned computed_value_4 = 0x1u;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}
