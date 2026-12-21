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
struct Light;
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0xc518-0xc5f0. Preserve the floating-point expressions and live call values.

// CRO offsets 0x23b4c-0x23bbc. Original initialized values: initial_field_value_0=0x4.
extern "C" void battle_vfp_call_window_at_023b4c_0_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_8 = (computed_value_7 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<float>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_11 = window_float_bits(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 2) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 3) = static_cast<unsigned char>(computed_value_18);
    frame=scratch;
}

// CRO offsets 0x23b4c-0x23bbc. Original initialized values: initial_field_value_0=0x4.
extern "C" void battle_vfp_call_window_at_023b4c_1_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame5c &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_8 = (computed_value_7 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<float>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_11 = window_float_bits(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 2) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 3) = static_cast<unsigned char>(computed_value_18);
    frame=scratch;
}

// CRO offsets 0x40840-0x4088c. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_vfp_call_window_at_040840_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 248) = static_cast<unsigned char>(initial_field_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Light *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Light *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_8 = (computed_value_6 + (computed_value_5 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(incoming_value_2);
}

// CRO offsets 0x40840-0x4088c. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_vfp_call_window_at_040840_1_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, float incoming_float_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 248) = static_cast<unsigned char>(initial_field_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Light *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Light *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_8 = (computed_value_6 + (computed_value_5 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(incoming_value_2);
}
