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

extern "C" int cro_target_Battle_preflight_02585c(void *, void *, void *, unsigned, unsigned, const unsigned *);
extern "C" void cro_target_Battle_registernumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0xf42c-0xf43c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_00f42c_00f438_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    const unsigned computed_value_2 = (static_cast<unsigned>(computed_value_0 >> 7) == 0u) ? ((computed_value_0 | 0x80u)) : (computed_value_0);
    if (static_cast<unsigned>(computed_value_0 >> 7) == 0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0x14428-0x1446c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_014428_014468_1_volatile(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame6c &frame, float incoming_float_0)
{
    VfpWindowFrame6c scratch=frame;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile float>(&scratch, 4) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_3 = incoming_value_5;
    const unsigned computed_value_4 = (computed_value_1 | computed_value_2);
    window_field<volatile unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = ((computed_value_1 | computed_value_2) != 0u) ? (0x1u) : (incoming_value_6);
    const unsigned computed_value_7 = ((computed_value_1 | computed_value_2) == 0u) ? (0x0u) : (computed_value_6);
    const unsigned computed_value_8 = incoming_value_7;
    cro_target_Battle_preflight_02585c(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(incoming_value_4), reinterpret_cast<const unsigned *>(window_field<unsigned>(&scratch, 4)));
    frame=scratch;
}

// CRO file offsets 0x7a5ec-0x7a65c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07a5ec_07a658_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x88888889u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = computed_value_1;
    const uint64_t wide_product_4 = (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int>(computed_value_0)) * static_cast<int>(incoming_value_0))) + ((static_cast<uint64_t>(computed_value_2) << 32) | computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(wide_product_4 >> 32);
    const unsigned computed_value_7 = (static_cast<int>(computed_value_6) >> 0x5u);
    const unsigned computed_value_8 = (computed_value_7 - static_cast<unsigned>(static_cast<int>(computed_value_6) >> 31));
    const unsigned computed_value_9 = incoming_value_0;
    const uint64_t wide_product_10 = (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int>(computed_value_0)) * static_cast<int>(incoming_value_0))) + ((static_cast<uint64_t>(computed_value_9) << 32) | computed_value_1);
    const unsigned computed_value_12 = static_cast<unsigned>(wide_product_10 >> 32);
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = (static_cast<int>(computed_value_12) >> 0x5u);
    const unsigned computed_value_15 = (computed_value_14 - static_cast<unsigned>(static_cast<int>(computed_value_13) >> 31));
    const unsigned computed_value_16 = 0xeu;
    const unsigned computed_value_17 = (computed_value_15 - (computed_value_15 << 4));
    const unsigned computed_value_18 = (incoming_value_0 + (computed_value_17 << 2));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 352));
    const unsigned computed_value_22 = incoming_value_2;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_21)(reinterpret_cast<void *>(computed_value_19), computed_value_22, computed_value_16);
    const unsigned computed_value_24 = 0x1u;
    window_field<unsigned>(&scratch, 0) = computed_value_24;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    const unsigned computed_value_25 = 0x2u;
    const unsigned computed_value_26 = computed_value_8;
    const unsigned computed_value_27 = 0x0u;
    const unsigned computed_value_28 = incoming_value_4;
    cro_target_Battle_registernumber_001400(reinterpret_cast<void *>(computed_value_28), static_cast<unsigned>(computed_value_27), static_cast<int>(computed_value_26), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_29 = 0x2u;
    scalar_results[0] = computed_value_29;
    scalar_results[1] = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0x7a7bc-0x7a7e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07a7bc_07a7dc_1_volatile(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0 * incoming_value_1 + incoming_value_2;
    const uint64_t wide_product_1 = static_cast<uint64_t>(incoming_value_3) * incoming_value_4;
    const unsigned computed_value_3 = static_cast<unsigned>(wide_product_1 >> 32);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_5 = (computed_value_3 + incoming_value_6);
    const unsigned computed_value_6 = computed_value_0 + incoming_value_7 + (((computed_value_3 + incoming_value_6) < computed_value_3) ? 1u : 0u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = (computed_value_7 - computed_value_5);
    const unsigned computed_value_10 = computed_value_4 - computed_value_6 - ((computed_value_7 >= computed_value_5) ? 0u : 1u);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_8;
}

// CRO file offsets 0x7a7b8-0x7a7fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07a7b8_07a7f8_1_volatile(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1 * incoming_value_0 + incoming_value_2;
    const uint64_t wide_product_2 = static_cast<uint64_t>(incoming_value_3) * incoming_value_4;
    const unsigned computed_value_4 = static_cast<unsigned>(wide_product_2 >> 32);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_6 = (computed_value_4 + incoming_value_6);
    const unsigned computed_value_7 = computed_value_1 + computed_value_0 + (((computed_value_4 + incoming_value_6) < computed_value_4) ? 1u : 0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = (computed_value_8 - computed_value_6);
    const unsigned computed_value_11 = computed_value_5 - computed_value_7 - ((computed_value_8 >= computed_value_6) ? 0u : 1u);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 8));
    const unsigned computed_value_13 = (incoming_value_5 + 0x8u);
    const unsigned computed_value_14 = 0x10u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4));
    const unsigned computed_value_16 = computed_value_9;
    const uint64_t wide_product_17 = static_cast<uint64_t>(computed_value_15) * computed_value_14;
    const unsigned computed_value_18 = static_cast<unsigned>(wide_product_17);
    const unsigned computed_value_19 = static_cast<unsigned>(wide_product_17 >> 32);
    const unsigned computed_value_20 = (static_cast<int>(computed_value_15) >> 0x1fu);
    const unsigned computed_value_21 = computed_value_20 * computed_value_14 + computed_value_19;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_14;
    scalar_results[3] = computed_value_11;
    scalar_results[4] = computed_value_16;
    scalar_results[5] = computed_value_18;
    scalar_results[6] = computed_value_21;
    scalar_results[7] = computed_value_10;
    scalar_results[8] = computed_value_9;
}

// CRO file offsets 0x7a82c-0x7a840. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07a82c_07a83c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const uint64_t wide_product_0 = static_cast<uint64_t>(incoming_value_0) * incoming_value_1;
    const unsigned computed_value_1 = static_cast<unsigned>(wide_product_0);
    const unsigned computed_value_2 = static_cast<unsigned>(wide_product_0 >> 32);
    const unsigned computed_value_3 = (static_cast<int>(incoming_value_0) >> 0x1fu);
    const unsigned computed_value_4 = computed_value_3 * incoming_value_1 + computed_value_2;
    const unsigned computed_value_5 = incoming_value_0 * incoming_value_2 + computed_value_4;
    const unsigned computed_value_6 = (computed_value_1 + incoming_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x7a828-0x7a84c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07a828_07a848_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const uint64_t wide_product_0 = static_cast<uint64_t>(incoming_value_0) * incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(wide_product_0 >> 32);
    const uint64_t wide_product_3 = static_cast<uint64_t>(incoming_value_2) * incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(wide_product_3);
    const unsigned computed_value_5 = static_cast<unsigned>(wide_product_3 >> 32);
    const unsigned computed_value_6 = (static_cast<int>(incoming_value_2) >> 0x1fu);
    const unsigned computed_value_7 = computed_value_6 * incoming_value_1 + computed_value_5;
    const unsigned computed_value_8 = incoming_value_2 * incoming_value_3 + computed_value_7;
    const unsigned computed_value_10 = computed_value_8 + incoming_value_3 + (((computed_value_4 + computed_value_2) < computed_value_4) ? 1u : 0u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_12;
}

// CRO file offsets 0x7b7dc-0x7b7f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_07b7dc_07b7ec_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xaaaaaaabu;
    const uint64_t wide_product_1 = static_cast<uint64_t>(computed_value_0) * incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(wide_product_1 >> 32);
    const unsigned computed_value_4 = (computed_value_3 >> 0x1u);
    const unsigned computed_value_5 = (computed_value_4 - (computed_value_4 << 2));
    const unsigned computed_value_6 = (computed_value_5 + incoming_value_0);
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0x81008-0x8102c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_081008_081028_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196));
    const uint64_t wide_product_1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int>(computed_value_0)) * static_cast<int>(incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(wide_product_1);
    const unsigned computed_value_3 = static_cast<unsigned>(wide_product_1 >> 32);
    const unsigned computed_value_4 = (computed_value_2 + 0x800u);
    const unsigned computed_value_5 = computed_value_3 + 0x0u + (((computed_value_2 + 0x800u) < computed_value_2) ? 1u : 0u);
    const unsigned computed_value_6 = (computed_value_4 >> 0xcu);
    const unsigned computed_value_7 = (computed_value_6 | (computed_value_5 << 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 580));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 964))) : (incoming_value_2);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_9;
}

// CRO file offsets 0xb3584-0xb35a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_wide_integer_path_at_0b3584_0b35a4_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 132) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 228) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = incoming_value_3;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_4;
    const unsigned computed_value_5 = (incoming_value_3 != 0u) ? (incoming_value_4) : (computed_value_3);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}
