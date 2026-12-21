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

extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" void * cro_target_Battle_allocatecandidatebuffer_000240(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_finishselection_0914d0(void *);
extern "C" void cro_target_Battle_stopscenecue_03b430(void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_00c814[];
extern "C" unsigned char cro_address_Battle_00c820[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0xadcc-0xade4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_00adcc_00ade0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, VfpWindowFrame14 &frame, unsigned *scalar_results, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_finishselection_0914d0(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2804));
    const unsigned computed_value_3 = 0x1u;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0xc494-0xc4dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_00c494_00c4d8_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned *scalar_results, float *float_results, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_3, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 - 0x248u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x94u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_00c814);
    const unsigned computed_value_4 = 0x10u;
    const unsigned computed_value_5 = 0x98u;
    const unsigned computed_value_6 = (computed_value_2 + 0x4u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_3), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_8 = (computed_value_7 - 0xc00u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 2436) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_9 = (computed_value_7 + 0x984u);
    const unsigned computed_value_10 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_9), 12) = static_cast<unsigned char>(computed_value_10);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    float_results[2] = incoming_float_2;
    float_results[3] = incoming_float_3;
    float_results[4] = incoming_float_4;
}

// CRO file offsets 0xc568-0xc58c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_00c568_00c588_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = 0x1778u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_allocatecandidatebuffer_000240(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_00c820);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2864) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_0 + 0x34u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = incoming_value_4;
}

// CRO file offsets 0x16c54-0x16c5c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_016c54_016c58_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3646));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
}

// CRO file offsets 0x20b4c-0x20b60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_020b4c_020b5c_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3688));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3708) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_5 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_6 = (computed_value_5 + 0x26cu);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = computed_value_2;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = computed_value_3;
    scalar_results[8] = computed_value_4;
    scalar_results[9] = incoming_value_6;
}

// CRO file offsets 0x22a7c-0x22a90. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_022a7c_022a8c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_2 = (incoming_value_1 << 0x13u);
    const unsigned computed_value_3 = (computed_value_2 >> 0x1bu);
    cro_target_Battle_eventbegin_08633c();
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = computed_value_1;
}

// CRO file offsets 0x22ec0-0x22ed4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_022ec0_022ed0_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 11));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_2;
    scalar_results[8] = incoming_value_7;
    scalar_results[9] = incoming_value_0;
    scalar_results[10] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0x22fc0-0x22fd4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_022fc0_022fd0_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 10));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x22ff8-0x2300c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_022ff8_023008_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, VfpWindowFrame5c &frame, unsigned *scalar_results, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_2)));
    const unsigned computed_value_2 = computed_value_1;
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = computed_value_0;
    scalar_results[7] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x294b0-0x294c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0294b0_0294c0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 178) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = 0xc001bu;
    cro_target_Battle_stopscenecue_03b430(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x2b668-0x2b674. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_02b668_02b670_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0x2cec0-0x2ced4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_02cec0_02ced0_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 5));
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = 0x60u;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_0;
}
