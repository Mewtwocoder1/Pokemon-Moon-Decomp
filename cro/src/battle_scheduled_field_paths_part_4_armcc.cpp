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

struct SceneModel;
struct SceneVector;
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_readanchor_074b40(SceneModel *, unsigned, SceneVector *);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_setpp_000498(void *, Byte, Byte);
extern "C" void cro_target_Battle_setppup_0017e8(void *, Byte, Byte);
extern "C" unsigned char cro_address_Battle_0790d0[];
extern "C" unsigned char cro_address_Battle_098bbc[];
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0x726d0–0x72718. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0726d0_072714_2_fields_memory(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_3, float incoming_float_4, float incoming_float_2, float, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_9, float incoming_float_10)
{
    const float computed_value_0 = incoming_float_0 / incoming_float_1;
    const float computed_value_1 = incoming_float_2 * computed_value_0;
    const float computed_value_2 = incoming_float_3 * computed_value_0;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    __schedule_barrier();
    const float computed_value_4 = incoming_float_4 * computed_value_0;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    __schedule_barrier();
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    __schedule_barrier();
    const float computed_value_7 = computed_value_3 * computed_value_1;
    const float computed_value_8 = computed_value_2 * incoming_float_5;
    const float computed_value_9 = computed_value_1 * incoming_float_6;
    const float computed_value_10 = computed_value_4 * incoming_float_7;
    const float computed_value_11 = computed_value_7 + computed_value_5 * computed_value_4;
    const float computed_value_12 = computed_value_8 - incoming_float_7 * computed_value_1;
    const float computed_value_13 = computed_value_9 - incoming_float_5 * computed_value_4;
    const float computed_value_14 = computed_value_10 - incoming_float_6 * computed_value_2;
    const float computed_value_15 = computed_value_11 + computed_value_6 * computed_value_2;
    const float computed_value_16 = -computed_value_15;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    __schedule_barrier();
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_1;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_2;
    float_results[6] = computed_value_14;
    float_results[7] = computed_value_12;
    float_results[8] = computed_value_13;
    float_results[9] = incoming_float_8;
    float_results[10] = incoming_float_9;
    float_results[11] = incoming_float_10;
    float_results[12] = computed_value_16;
}

// CRO file offsets 0x726f8–0x7271c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0726f8_072718_2_fields_sequence(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_1, float incoming_float_8, float incoming_float_6, float incoming_float_3, float incoming_float_10, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_0, float incoming_float_9, float incoming_float_5, float incoming_float_7, float incoming_float_11, float incoming_float_12, float incoming_float_13)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    __schedule_barrier();
    const float computed_value_1 = incoming_float_3 + incoming_float_2 * incoming_float_0;
    __schedule_barrier();
    const float computed_value_2 = incoming_float_5 - incoming_float_1 * incoming_float_4;
    __schedule_barrier();
    const float computed_value_3 = incoming_float_7 - incoming_float_6 * incoming_float_0;
    __schedule_barrier();
    const float computed_value_4 = computed_value_0 - incoming_float_8 * incoming_float_9;
    __schedule_barrier();
    const float computed_value_5 = computed_value_1 + incoming_float_10 * incoming_float_9;
    __schedule_barrier();
    const float computed_value_6 = -computed_value_5;
    __schedule_barrier();
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    __schedule_barrier();
    const float computed_value_8 = computed_value_7 * computed_value_4;
    __schedule_barrier();
    float_results[0] = computed_value_8;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_0;
    float_results[3] = incoming_float_9;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_2;
    float_results[6] = computed_value_3;
    float_results[7] = incoming_float_11;
    float_results[8] = incoming_float_12;
    float_results[9] = incoming_float_13;
    float_results[10] = computed_value_6;
}

// CRO file offsets 0x73c64–0x73c88. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_073c64_073c84_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame28 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    __schedule_barrier();
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_readanchor_074b40(reinterpret_cast<SceneModel *>(computed_value_1), static_cast<unsigned>(computed_value_0), reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    __schedule_barrier();
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    __schedule_barrier();
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    __schedule_barrier();
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    __schedule_barrier();
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_4;
    float_results[3] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x78f14–0x78f38. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_078f14_078f34_3_volatile_memory(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_3, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 0);
    __schedule_barrier();
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0790d0);
    const unsigned computed_value_2 = (!(computed_value_0 > incoming_float_0)) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    __schedule_barrier();
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_4;
    float_results[0] = incoming_float_1;
    float_results[1] = incoming_float_2;
    float_results[2] = incoming_float_3;
    float_results[3] = incoming_float_4;
    frame=scratch;
}

// CRO file offsets 0x811e4–0x8122c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0811e4_081228_2_fields_memory(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_11, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_10, unsigned incoming_value_5, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    __schedule_barrier();
    const unsigned computed_value_1 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 1) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = computed_value_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2) = static_cast<unsigned char>(incoming_value_5);
    __schedule_barrier();
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3) = static_cast<unsigned char>(incoming_value_5);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 8) = static_cast<unsigned char>(computed_value_3);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(incoming_value_6);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4));
    __schedule_barrier();
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_7);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_8);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_9);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_10);
    __schedule_barrier();
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_11), 3584));
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    __schedule_barrier();
    const unsigned computed_value_7 = incoming_value_6;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_11;
    frame=scratch;
}

// CRO file offsets 0x89ccc–0x89ce0. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_089ccc_089cdc_2_fields_sequence(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    __schedule_barrier();
    const unsigned computed_value_3 = (computed_value_1 + 0x1800u);
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_3 + 0x7cu);
    __schedule_barrier();
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = incoming_value_2;
}

// CRO file offsets 0x8dc44–0x8dc5c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_08dc44_08dc58_3_volatile_sequence(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    __schedule_barrier();
    const unsigned computed_value_1 = computed_value_0;
    __schedule_barrier();
    const unsigned computed_value_2 = (incoming_value_0 & ~0x80000000u);
    __schedule_barrier();
    const unsigned computed_value_3 = (computed_value_2 > 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0))) : (incoming_value_2);
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_2 > 0x0u) ? ((incoming_value_0 & ~0x80000000u)) : (incoming_value_0);
    __schedule_barrier();
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x8fea4–0x8fee8. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_08fea4_08fee4_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1fcu;
    const unsigned computed_value_1 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), computed_value_2));
    __schedule_barrier();
    const unsigned computed_value_5 = incoming_value_2;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(computed_value_5), static_cast<Byte>(computed_value_3), static_cast<unsigned>(computed_value_4));
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 512));
    __schedule_barrier();
    const unsigned computed_value_7 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_8 = incoming_value_2;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(computed_value_8), static_cast<Byte>(computed_value_7), static_cast<Byte>(computed_value_6));
    __schedule_barrier();
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 510));
    __schedule_barrier();
    const unsigned computed_value_10 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_11 = incoming_value_2;
    cro_target_Battle_setpp_000498(reinterpret_cast<void *>(computed_value_11), static_cast<Byte>(computed_value_10), static_cast<Byte>(computed_value_9));
    __schedule_barrier();
    const unsigned computed_value_12 = (incoming_value_0 + 0x1u);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0x8feac–0x8fed0. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_08feac_08fecc_2_fields_memory(unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), computed_value_0));
    __schedule_barrier();
    const unsigned computed_value_3 = incoming_value_4;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(computed_value_3), static_cast<Byte>(computed_value_1), static_cast<unsigned>(computed_value_2));
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 512));
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(computed_value_6), static_cast<Byte>(computed_value_5), static_cast<Byte>(computed_value_4));
    __schedule_barrier();
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x98b44–0x98b60. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_098b44_098b5c_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 12));
    __schedule_barrier();
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    __schedule_barrier();
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    __schedule_barrier();
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x99014–0x99044. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_099014_099040_3_volatile_memory(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    __schedule_barrier();
    const unsigned computed_value_1 = 0x10u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    __schedule_barrier();
    const unsigned computed_value_3 = ~0x0u;
    if (computed_value_2 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    if (computed_value_2 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    if (computed_value_2 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    if (computed_value_2 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_2 == 0x0u) ? (0x0u) : (computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 164) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}
