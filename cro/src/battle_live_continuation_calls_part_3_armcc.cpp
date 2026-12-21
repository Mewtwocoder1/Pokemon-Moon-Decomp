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

struct Vector;
extern "C" void * cro_target_Battle_handofflayoutresource_0010d8(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_move_000f28(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_tagpart_000ba0(void *, int, int);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame144 { unsigned words[81]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationaeclliaeclmmb_042bcc(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaecmeaaecmiib_042c88(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaegeeiaegejaa_046490(unsigned, unsigned, unsigned, unsigned, float, float, float);
extern "C" void cro_target_Battle_continuationaegokiaegomea_046ec4(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaemimiaemioeb_04c8e4(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaeonoiaeoobia_04ee18(float, float, float, float, float, float, float);
extern "C" void cro_target_Battle_continuationaephhaaephlia_04f7b8(unsigned, unsigned, unsigned, unsigned, unsigned, float);
extern "C" void cro_target_Battle_continuationafhgimafhglab_0576b0(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationagajfaagajhea_060974(unsigned, unsigned);
extern "C" void cro_target_Battle_continuationagdaiiagdanaa_0630d0(unsigned, unsigned, unsigned, unsigned, unsigned);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0x42bb8–0x42bcc. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_042bb8_042bc8_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, VfpWindowFramec &frame, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0xa6u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    frame=scratch;
    return cro_target_Battle_continuationaeclliaeclmmb_042bcc(computed_value_3, incoming_value_2, incoming_value_3, incoming_value_4, computed_value_0, computed_value_1);
}

// CRO file offsets 0x42c40–0x42c88. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_042c40_042c84_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa8u;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = 0x36u;
    const unsigned computed_value_7 = (computed_value_5 + 0x2a0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 352));
    const unsigned computed_value_12 = computed_value_9;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_11)(reinterpret_cast<void *>(computed_value_5), computed_value_12, computed_value_6);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = computed_value_3;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 680));
    frame=scratch;
    return cro_target_Battle_continuationaecmeaaecmiib_042c88(computed_value_16, computed_value_15, incoming_value_0, incoming_value_2, computed_value_9, computed_value_17, computed_value_2, computed_value_10);
}

// CRO file offsets 0x46448–0x46490. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_046448_04648c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame34 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const float computed_value_4 = incoming_float_0 * computed_value_1;
    const float computed_value_5 = incoming_float_1 * computed_value_2;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const float computed_value_7 = incoming_float_2 * computed_value_1;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_9)(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    frame=scratch;
    return cro_target_Battle_continuationaegeeiaegejaa_046490(computed_value_11, computed_value_13, incoming_value_0, incoming_value_2, computed_value_4, computed_value_5, computed_value_7);
}

// CRO file offsets 0x46ea8–0x46ec4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_046ea8_046ec0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<short>(computed_value_0));
    const unsigned computed_value_3 = incoming_value_1;
    cro_target_Battle_tagpart_000ba0(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_3), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = (incoming_value_1 + 0x1u);
    return cro_target_Battle_continuationaegokiaegomea_046ec4(incoming_value_0, computed_value_4, incoming_value_2, incoming_value_3, incoming_value_4);
}

// CRO file offsets 0x4c8c8–0x4c8e4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_04c8c8_04c8e0_3_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, VfpWindowFrame2c &frame, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_7)
{
    VfpWindowFrame2c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = incoming_value_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_6;
    const unsigned computed_value_4 = computed_value_1;
    cro_target_Battle_move_000f28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const Vector *>(computed_value_0), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
    return cro_target_Battle_continuationaemimiaemioeb_04c8e4(incoming_value_7, incoming_value_1, incoming_value_8, incoming_value_2, incoming_value_9);
}

// CRO file offsets 0x4ede8–0x4ee18. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_04ede8_04ee14_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, float incoming_float_3, float incoming_float_4, float incoming_float_2, float incoming_float_1, float, float incoming_float_6, float, float incoming_float_0, float, float, float incoming_float_7, float, float, float, float, float, float incoming_float_8, float incoming_float_5)
{
    VfpWindowFrame144 scratch=frame;
    window_field<float>(&scratch, 0) = incoming_float_0;
    const float computed_value_0 = -incoming_float_1;
    const float computed_value_1 = incoming_float_3 + incoming_float_2 * incoming_float_2;
    const float computed_value_3 = computed_value_1 + incoming_float_4 * incoming_float_4;
    const float computed_value_4 = sqrtf(computed_value_3);
    const float computed_value_5 = incoming_float_5 / computed_value_4;
    const float computed_value_6 = incoming_float_6 * computed_value_5;
    const float computed_value_7 = incoming_float_4 * computed_value_5;
    const float computed_value_8 = incoming_float_7 * incoming_float_7;
    const float computed_value_9 = incoming_float_2 * computed_value_5;
    frame=scratch;
    return cro_target_Battle_continuationaeonoiaeoobia_04ee18(computed_value_6, computed_value_8, computed_value_9, computed_value_7, incoming_float_8, computed_value_0, incoming_float_5);
}

// CRO file offsets 0x4f770–0x4f7b8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_04f770_04f7b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_handofflayoutresource_0010d8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    frame=scratch;
    return cro_target_Battle_continuationaephhaaephlia_04f7b8(computed_value_12, incoming_value_0, computed_value_6, computed_value_11, computed_value_1, computed_value_2);
}

// CRO file offsets 0x5768c–0x576b0. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_05768c_0576ac_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 160) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 500) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_3 == 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0))) : (incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 != 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)))) : (computed_value_4);
    frame=scratch;
    return cro_target_Battle_continuationafhgimafhglab_0576b0(incoming_value_1, computed_value_0, incoming_value_2, computed_value_5, incoming_value_0);
}

// CRO file offsets 0x60950–0x60974. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_060950_060970_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_2 = (computed_value_0 + 0x374u);
    const unsigned computed_value_3 = (computed_value_1 + 0x378u);
    const unsigned computed_value_4 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_5 = (computed_value_4 + 0x37cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_3);
    return cro_target_Battle_continuationagajfaagajhea_060974(incoming_value_4, incoming_value_3);
}

// CRO file offsets 0x63088–0x630d0. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_063088_0630cc_2_fields(unsigned, unsigned, unsigned incoming_value_10, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_0));
    const unsigned computed_value_1 = (incoming_value_1 >> incoming_value_2);
    const unsigned computed_value_2 = (computed_value_1 & computed_value_0);
    const unsigned computed_value_3 = (incoming_value_3 + incoming_value_4);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_5));
    const unsigned computed_value_5 = (incoming_value_1 >> computed_value_3);
    const unsigned computed_value_6 = (computed_value_5 & computed_value_4);
    const unsigned computed_value_7 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = (incoming_value_8 + incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_7 << 2)) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = (incoming_value_1 >> computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    const unsigned computed_value_11 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_12 = (computed_value_10 & computed_value_9);
    const unsigned computed_value_13 = (incoming_value_1 >> incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_11 << 2)) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_10));
    return cro_target_Battle_continuationagdaiiagdanaa_0630d0(computed_value_14, incoming_value_7, incoming_value_1, incoming_value_6, computed_value_13);
}
