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

extern "C" unsigned char cro_address_Battle_04c0fc[];
extern "C" unsigned char cro_address_Battle_052c38[];
extern "C" unsigned char cro_address_Battle_06115c[];
extern "C" unsigned char cro_address_Battle_098660[];
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame15c { unsigned words[87]; };

// CRO file offsets 0x22c4-0x22e4. Preserve the typed field initialization and arithmetic.

// CRO offsets 0x4c078-0x4c0f8. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_record_fields_at_04c078_0_fields_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04c0fc);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 65) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 66) = static_cast<unsigned char>(initial_field_value_0);
}

// CRO offsets 0x4c078-0x4c0f8. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_record_fields_at_04c078_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned char initial_field_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04c0fc);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 65) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 66) = static_cast<unsigned char>(initial_field_value_0);
}

// CRO offsets 0x4c078-0x4c0f8. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_record_fields_at_04c078_0_fields_staged_values_leading(unsigned char initial_field_value_0, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04c0fc);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_5);
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_6);
    __schedule_barrier();
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_7);
    __schedule_barrier();
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_8);
    __schedule_barrier();
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_9);
    __schedule_barrier();
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_10);
    __schedule_barrier();
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_11);
    __schedule_barrier();
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_12);
    __schedule_barrier();
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_13);
    __schedule_barrier();
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_14);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 65) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 66) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
}

// CRO offsets 0x52a88-0x52b84. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_record_fields_at_052a88_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_052c38);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const float computed_value_3 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = computed_value_3;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 82) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 90) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 91) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 85) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 97) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_4 = (incoming_value_0 + 0x34u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 101) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 3) = static_cast<unsigned char>(initial_field_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 1) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 48) = static_cast<unsigned>(initial_field_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 156) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_6 = (incoming_value_0 + 0x70u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 58) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 64) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 65) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 66) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 67) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 68) = static_cast<unsigned char>(initial_field_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(initial_field_value_0);
}

// CRO offsets 0x52a88-0x52b84. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_record_fields_at_052a88_0_fields_values_trailing(unsigned incoming_value_0, unsigned char initial_field_value_0, unsigned char initial_field_value_1)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_052c38);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const float computed_value_3 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = computed_value_3;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 82) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 90) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 91) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 85) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 97) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_4 = (incoming_value_0 + 0x34u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 101) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 3) = static_cast<unsigned char>(initial_field_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 1) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 48) = static_cast<unsigned>(initial_field_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 156) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_6 = (incoming_value_0 + 0x70u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 58) = static_cast<unsigned short>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 64) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 65) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 66) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 67) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 68) = static_cast<unsigned char>(initial_field_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(initial_field_value_0);
}

// CRO offsets 0x52a88-0x52b84. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_record_fields_at_052a88_0_fields_staged_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_052c38);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const float computed_value_3 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned short>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 82) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned short>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 90) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 91) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 85) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 97) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    const unsigned computed_value_4 = (incoming_value_0 + 0x34u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 101) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 3) = static_cast<unsigned char>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 1) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 48) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 156) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(initial_field_value_0);
    __schedule_barrier();
    const unsigned computed_value_6 = (incoming_value_0 + 0x70u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned short>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 58) = static_cast<unsigned short>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 64) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 65) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 66) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 67) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 68) = static_cast<unsigned char>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
}

// CRO offsets 0x55838-0x55870. Original initialized values: initial_field_value_0=0x1, initial_field_value_1=0x0.
extern "C" void battle_record_fields_at_055838_0_fields_staged_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, unsigned incoming_value_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned char>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 229) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(initial_field_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 230) = static_cast<unsigned char>(computed_value_2);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(initial_field_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(initial_field_value_1);
    __schedule_barrier();
}

// CRO offsets 0x610d4-0x61154. Original initialized values: initial_field_value_0=0x0.
extern "C" void battle_record_fields_at_0610d4_0_fields_values_trailing(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned char initial_field_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_06115c);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_0 + 0x18u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 61) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned char>(initial_field_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned char>(initial_field_value_0);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(computed_value_14);
}

// CRO offsets 0x65a48-0x65aac. Original initialized values: initial_field_value_0=0x5.
extern "C" void battle_record_fields_at_065a48_0_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_3;
    window_field<unsigned>(&scratch, 152) = computed_value_4;
    window_field<unsigned>(&scratch, 156) = computed_value_5;
    window_field<unsigned>(&scratch, 160) = computed_value_6;
    window_field<unsigned>(&scratch, 164) = computed_value_7;
    window_field<unsigned>(&scratch, 168) = computed_value_8;
    window_field<unsigned>(&scratch, 172) = computed_value_9;
    window_field<unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 188) = computed_value_15;
    window_field<unsigned>(&scratch, 192) = computed_value_16;
    window_field<unsigned>(&scratch, 196) = computed_value_17;
    window_field<unsigned>(&scratch, 200) = computed_value_18;
    window_field<unsigned>(&scratch, 204) = computed_value_19;
    window_field<unsigned>(&scratch, 208) = computed_value_20;
    window_field<unsigned>(&scratch, 212) = computed_value_21;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO offsets 0x65a48-0x65aac. Original initialized values: initial_field_value_0=0x5.
extern "C" void battle_record_fields_at_065a48_1_fields_values_leading(unsigned char initial_field_value_0, VfpWindowFrame15c &frame, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_3;
    window_field<unsigned>(&scratch, 152) = computed_value_4;
    window_field<unsigned>(&scratch, 156) = computed_value_5;
    window_field<unsigned>(&scratch, 160) = computed_value_6;
    window_field<unsigned>(&scratch, 164) = computed_value_7;
    window_field<unsigned>(&scratch, 168) = computed_value_8;
    window_field<unsigned>(&scratch, 172) = computed_value_9;
    window_field<unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 188) = computed_value_15;
    window_field<unsigned>(&scratch, 192) = computed_value_16;
    window_field<unsigned>(&scratch, 196) = computed_value_17;
    window_field<unsigned>(&scratch, 200) = computed_value_18;
    window_field<unsigned>(&scratch, 204) = computed_value_19;
    window_field<unsigned>(&scratch, 208) = computed_value_20;
    window_field<unsigned>(&scratch, 212) = computed_value_21;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO offsets 0x65a48-0x65aac. Original initialized values: initial_field_value_0=0x5.
extern "C" void battle_record_fields_at_065a48_1_fields_values_trailing(VfpWindowFrame15c &frame, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned char initial_field_value_0)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_3;
    window_field<unsigned>(&scratch, 152) = computed_value_4;
    window_field<unsigned>(&scratch, 156) = computed_value_5;
    window_field<unsigned>(&scratch, 160) = computed_value_6;
    window_field<unsigned>(&scratch, 164) = computed_value_7;
    window_field<unsigned>(&scratch, 168) = computed_value_8;
    window_field<unsigned>(&scratch, 172) = computed_value_9;
    window_field<unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 188) = computed_value_15;
    window_field<unsigned>(&scratch, 192) = computed_value_16;
    window_field<unsigned>(&scratch, 196) = computed_value_17;
    window_field<unsigned>(&scratch, 200) = computed_value_18;
    window_field<unsigned>(&scratch, 204) = computed_value_19;
    window_field<unsigned>(&scratch, 208) = computed_value_20;
    window_field<unsigned>(&scratch, 212) = computed_value_21;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO offsets 0x9849c-0x9851c. Original initialized values: initial_field_value_0=0x0, initial_field_value_1=0x1.
extern "C" void battle_record_fields_at_09849c_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame44 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_098660);
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0x4u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0x14u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_1 + 0xcu);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 32) = computed_value_12;
    window_field<unsigned>(&scratch, 36) = computed_value_13;
    window_field<unsigned>(&scratch, 40) = computed_value_14;
    window_field<unsigned>(&scratch, 44) = computed_value_15;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    window_field<unsigned>(&scratch, 20) = initial_field_value_0;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(initial_field_value_0);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    window_field<unsigned>(&scratch, 4) = initial_field_value_1;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32);
    window_field<unsigned>(&scratch, 12) = initial_field_value_1;
    frame=scratch;
}

// CRO offsets 0xb1134-0xb1198. Original initialized values: initial_field_value_0=0xed, initial_field_value_1=0x5f.
extern "C" void battle_record_fields_at_0b1134_0_fields_values_leading(unsigned char initial_field_value_0, unsigned char initial_field_value_1, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_1 = 0xebu;
    const unsigned computed_value_2 = 0xecu;
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    window_field<unsigned>(&scratch, 68) = computed_value_2;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(initial_field_value_0);
    const unsigned computed_value_3 = 0xadu;
    const unsigned computed_value_4 = 0xaeu;
    const unsigned computed_value_5 = 0xafu;
    window_field<unsigned>(&scratch, 76) = computed_value_3;
    window_field<unsigned>(&scratch, 80) = computed_value_4;
    window_field<unsigned>(&scratch, 84) = computed_value_5;
    const unsigned computed_value_6 = (initial_field_value_0 + 0x59u);
    const unsigned computed_value_7 = (initial_field_value_0 + 0x5du);
    const unsigned computed_value_9 = ~0x0u;
    const unsigned computed_value_10 = (initial_field_value_1 + 0xe3u);
    const unsigned computed_value_11 = (initial_field_value_1 + 0xe4u);
    const unsigned computed_value_12 = 0x144u;
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 88) = computed_value_10;
    window_field<unsigned>(&scratch, 92) = computed_value_11;
    window_field<unsigned>(&scratch, 96) = computed_value_12;
    window_field<unsigned>(&scratch, 100) = computed_value_7;
    window_field<unsigned>(&scratch, 104) = computed_value_9;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(initial_field_value_1);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_9);
    frame=scratch;
}
