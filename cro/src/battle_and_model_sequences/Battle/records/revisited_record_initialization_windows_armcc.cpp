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

struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame40 { unsigned words[16]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x3df98-0x3dff4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_03df98_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_1;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = (incoming_value_0 + 0x58u);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const float computed_value_8 = computed_value_2 + computed_value_1;
    const float computed_value_9 = computed_value_3 + computed_value_6;
    const float computed_value_10 = computed_value_4 + computed_value_7;
    window_field<float>(&scratch, 160) = computed_value_8;
    window_field<float>(&scratch, 164) = computed_value_9;
    window_field<float>(&scratch, 168) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_15 = computed_value_11 + computed_value_12;
    window_field<float>(&scratch, 92) = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x4b33c-0x4b370. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04b33c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0x59090-0x590b0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059090_1_volatile(VfpWindowFrame40 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame40 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0xb1424-0xb1464. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b1424_0_fields(VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x4fu);
    const unsigned computed_value_1 = (incoming_value_0 + 0x50u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x53u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x57u);
    window_field<unsigned>(&scratch, 100) = computed_value_3;
    window_field<unsigned>(&scratch, 104) = incoming_value_1;
    const unsigned computed_value_4 = 0x61u;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0xcfu;
    const unsigned computed_value_6 = 0x144u;
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 84) = computed_value_5;
    window_field<unsigned>(&scratch, 88) = computed_value_0;
    window_field<unsigned>(&scratch, 92) = computed_value_1;
    window_field<unsigned>(&scratch, 96) = computed_value_6;
    window_field<unsigned>(&scratch, 120) = incoming_value_1;
    window_field<unsigned>(&scratch, 124) = computed_value_2;
    frame=scratch;
}
