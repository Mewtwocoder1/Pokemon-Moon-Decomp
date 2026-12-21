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

struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x786d4-0x786e0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0786d4_0786dc_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = ((computed_value_0 + 0x1u) != 0u) ? (0x0u) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_0;
}

// CRO file offsets 0x787ec-0x787f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0787ec_0787f4_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = ((computed_value_0 + 0x1u) != 0u) ? (0x0u) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_0;
}

// CRO file offsets 0x7a600-0x7a60c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_07a600_07a608_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) >> 0x5u);
    const unsigned computed_value_1 = (computed_value_0 - static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 31));
    const unsigned computed_value_2 = incoming_value_1;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_1;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_7;
}

// CRO file offsets 0x7e6fc-0x7e70c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_07e6fc_07e708_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = (computed_value_0 + incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x7f4e0-0x7f528. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_07f4e0_07f524_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, VfpWindowFrame18 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    window_field<unsigned>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_7 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_8 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_9 = (computed_value_7 >> 0x1bu);
    const unsigned computed_value_10 = (computed_value_8 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = (incoming_value_0 & 0x1fu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = computed_value_11;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x873d4-0x873e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0873d4_0873e4_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3653));
    const unsigned computed_value_1 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_2 = (incoming_value_2 & (incoming_value_3 << 5));
    const unsigned computed_value_3 = (computed_value_0 & ~0x20u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
}

// CRO file offsets 0x8eae0-0x8eaec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_08eae0_08eae8_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 12) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0x8ecac-0x8ecb8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_08ecac_08ecb4_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x2u) ? ((incoming_value_1 + incoming_value_2)) : (incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_0 == 0x2u) ? ((computed_value_0 & 0x3u)) : (computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x8ecbc-0x8ecd8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_08ecbc_08ecd4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 & 0x1u);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_0 ^ 0x1u)) : (incoming_value_2);
    const unsigned computed_value_2 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_1 + incoming_value_0)) : (computed_value_0);
    const unsigned computed_value_3 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_2 - 0x1u)) : (computed_value_2);
    const unsigned computed_value_4 = ((incoming_value_0 & 0x1u) == 0u) ? ((computed_value_3 + incoming_value_0)) : (computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x92dcc-0x92df4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_092dcc_092df0_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 160));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    if (computed_value_4 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_4) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_4 == 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_4) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_5 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0x9897c-0x989c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_09897c_0989c0_3_volatile(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_6)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = (incoming_value_3 + 0x48u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 52) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 56) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 57) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 60) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 64) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 68) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_3 + 0x68u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 80) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 84) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 88) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 92) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 96) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 100) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_2;
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_8;
}

// CRO file offsets 0xa0030-0xa0098. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0a0030_0a0094_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 284));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 24);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 28);
    window_field<unsigned>(&scratch, 184) = computed_value_11;
    window_field<unsigned>(&scratch, 188) = computed_value_12;
    window_field<unsigned>(&scratch, 192) = computed_value_13;
    window_field<unsigned>(&scratch, 196) = computed_value_14;
    window_field<unsigned>(&scratch, 200) = computed_value_15;
    window_field<unsigned>(&scratch, 204) = computed_value_16;
    window_field<unsigned>(&scratch, 208) = computed_value_17;
    window_field<unsigned>(&scratch, 212) = computed_value_18;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 32));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 0);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 4);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 8);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 12);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 16);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 20);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 24);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 28);
    window_field<unsigned>(&scratch, 220) = computed_value_21;
    window_field<unsigned>(&scratch, 224) = computed_value_22;
    window_field<unsigned>(&scratch, 228) = computed_value_23;
    window_field<unsigned>(&scratch, 232) = computed_value_24;
    window_field<unsigned>(&scratch, 236) = computed_value_25;
    window_field<unsigned>(&scratch, 240) = computed_value_26;
    window_field<unsigned>(&scratch, 244) = computed_value_27;
    window_field<unsigned>(&scratch, 248) = computed_value_28;
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 32));
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392));
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 4);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 12);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 16);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 20);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 24);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 28);
    window_field<unsigned>(&scratch, 256) = computed_value_31;
    window_field<unsigned>(&scratch, 260) = computed_value_32;
    window_field<unsigned>(&scratch, 264) = computed_value_33;
    window_field<unsigned>(&scratch, 268) = computed_value_34;
    window_field<unsigned>(&scratch, 272) = computed_value_35;
    window_field<unsigned>(&scratch, 276) = computed_value_36;
    window_field<unsigned>(&scratch, 280) = computed_value_37;
    window_field<unsigned>(&scratch, 284) = computed_value_38;
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 32));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_39);
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_41 = (computed_value_40 + 0x24u);
    scalar_results[0] = computed_value_40;
    scalar_results[1] = computed_value_41;
    scalar_results[2] = incoming_value_0;
    frame=scratch;
}
