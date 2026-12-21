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
static inline float window_float_from_bits(unsigned value)
{
    union { float value; unsigned bits; } word;
    word.bits=value;
    return word.value;
}

struct BattleMatrixWords;
struct Projection;
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" unsigned char cro_address_Battle_038338[];
extern "C" unsigned char cro_address_Battle_04098c[];
struct VfpWindowFrame114 { unsigned words[69]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationaddcemaddcgaa_033260(unsigned, unsigned, unsigned, float, float, float, float, float, float, float, float, float, float);
extern "C" void cro_target_Battle_continuationadickiadiclma_0382bc(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationadjioaadjipaa_0398f0(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationadjjmeadjjnma_0399dc(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaeafmiaeagbaa_040610(unsigned, unsigned, float, float, float);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0x3324c–0x33260. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_03324c_03325c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_3, float incoming_float_5, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_8, float incoming_float_6, float incoming_float_9, float incoming_float_0, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_4, float incoming_float_7, float incoming_float_15)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_6 - incoming_float_0 * incoming_float_5;
    const float computed_value_3 = computed_value_1 * incoming_float_7;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_3);
    return cro_target_Battle_continuationaddcemaddcgaa_033260(incoming_value_2, incoming_value_3, incoming_value_4, computed_value_0, incoming_float_8, computed_value_2, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_13, incoming_float_14, incoming_float_15);
}

// CRO file offsets 0x382a8–0x382bc. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0382a8_0382b8_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_038338);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x12a4u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    return cro_target_Battle_continuationadickiadiclma_0382bc(computed_value_4, computed_value_0, computed_value_5, incoming_value_2, computed_value_1, computed_value_2, incoming_value_3, computed_value_3);
}

// CRO file offsets 0x398e0–0x398f0. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0398e0_0398ec_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (0x4u - incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + incoming_value_0);
    return cro_target_Battle_continuationadjioaadjipaa_0398f0(computed_value_0, incoming_value_1, computed_value_2, incoming_value_2, computed_value_1);
}

// CRO file offsets 0x399c4–0x399dc. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0399c4_0399d8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 104));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 224));
    const unsigned computed_value_5 = incoming_value_1;
    return cro_target_Battle_continuationadjjmeadjjnma_0399dc(computed_value_5, computed_value_3, computed_value_0, computed_value_2, incoming_value_3, incoming_value_2, computed_value_4);
}

// CRO file offsets 0x405c8–0x40610. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0405c8_04060c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame114 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const float computed_value_1 = window_float_from_bits(computed_value_0);
    const float computed_value_2 = static_cast<float>(window_float_bits(incoming_float_0));
    const float computed_value_3 = 1.0f;
    const float computed_value_4 = 0.5235987901687622f;
    const float computed_value_5 = 12000.0f;
    const float computed_value_6 = computed_value_3;
    const float computed_value_7 = static_cast<float>(window_float_bits(computed_value_1));
    const unsigned computed_value_8 = 0x0u;
    const float computed_value_9 = computed_value_2 / computed_value_7;
    const float computed_value_10 = computed_value_4;
    const float computed_value_11 = computed_value_9;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_8), computed_value_10, computed_value_11, computed_value_6, computed_value_5);
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_12), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_04098c);
    frame=scratch;
    return cro_target_Battle_continuationaeafmiaeagbaa_040610(computed_value_13, incoming_value_2, computed_value_9, computed_value_4, computed_value_3);
}
