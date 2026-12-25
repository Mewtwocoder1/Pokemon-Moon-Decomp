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

extern "C" unsigned char cro_address_Battle_0041cc[];
extern "C" unsigned char cro_address_Battle_0489d8[];
extern "C" unsigned char cro_address_Battle_0499f8[];
extern "C" unsigned char cro_address_Battle_052c38[];
extern "C" unsigned char cro_address_Battle_098660[];
extern "C" unsigned char cro_address_Battle_0a9bd8[];
extern "C" unsigned char cro_address_Battle_0a9bdc[];
extern "C" unsigned char cro_address_Battle_0aa3e8[];
extern "C" unsigned char cro_address_Battle_0b2738[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame78 { unsigned words[30]; };
struct VfpWindowFrame7c { unsigned words[31]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame88 { unsigned words[34]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFramee8 { unsigned words[58]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame204 { unsigned words[129]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x22c4-0x22e4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0022c4_1_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_2 << 3));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3060) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 + 0x800u);
    const unsigned computed_value_6 = (computed_value_5 + 0x3f8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_value_4;
}

// CRO file offsets 0x419c-0x41c8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_00419c_0_fields_staged(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 38));
    const unsigned computed_value_2 = (incoming_value_0 + 0x34u);
    const unsigned computed_value_3 = (computed_value_1 & ~0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 38) = static_cast<unsigned char>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0041cc);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_6;
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
}

// CRO file offsets 0x9828-0x9844. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_009828_1_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0xb8a8-0xb8d4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_00b8a8_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x29u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2734) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2735) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 + 0x800u);
    const unsigned computed_value_3 = (incoming_value_2 + 0xab0u);
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = (computed_value_2 + 0x2e8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_4;
}

// CRO file offsets 0xeb18-0xeb4c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_00eb18_1_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1800u);
    window_field<float>(&scratch, 8) = computed_value_0;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = (incoming_value_3 + 0x3bcu);
    const unsigned computed_value_4 = (incoming_value_4 + 0x38cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (incoming_value_5 + 0x1cu);
    const unsigned computed_value_6 = (computed_value_1 + 0x89u);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    window_field<unsigned>(&scratch, 24) = computed_value_5;
    window_field<unsigned>(&scratch, 28) = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x1012c-0x101d0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_01012c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_1 = (incoming_value_1 + 0xac0u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_8;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_11 = (incoming_value_1 + 0xae0u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_14;
    const unsigned computed_value_15 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_16 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 28);
    const unsigned computed_value_25 = (computed_value_16 + 0x30cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 2796) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_26 = (incoming_value_1 + 0xaf0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 0) = computed_value_18;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 4) = computed_value_19;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 8) = computed_value_20;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 12) = computed_value_21;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 16) = computed_value_22;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 20) = computed_value_23;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_26), 24) = computed_value_24;
    const unsigned computed_value_27 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_28;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_29;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_25), 8) = computed_value_30;
    const unsigned computed_value_31 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_32 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 0);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 4);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 8);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 12);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 16);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 24);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 28);
    const unsigned computed_value_41 = (computed_value_32 + 0x338u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 2840) = static_cast<unsigned>(computed_value_33);
    const unsigned computed_value_42 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_43 = (computed_value_42 + 0x31cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 0) = computed_value_34;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 4) = computed_value_35;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 8) = computed_value_36;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 12) = computed_value_37;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 16) = computed_value_38;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 20) = computed_value_39;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_43), 24) = computed_value_40;
    const unsigned computed_value_44 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_45 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_46 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 0);
    const unsigned computed_value_47 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 4);
    const unsigned computed_value_48 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 8);
    const unsigned computed_value_49 = (computed_value_45 + 0x344u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_41), 0) = computed_value_46;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_41), 4) = computed_value_47;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_41), 8) = computed_value_48;
    const unsigned computed_value_50 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_51 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 0);
    const unsigned computed_value_52 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 4);
    const unsigned computed_value_53 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 8);
    const unsigned computed_value_54 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 12);
    const unsigned computed_value_55 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 16);
    const unsigned computed_value_56 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 20);
    const unsigned computed_value_57 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 24);
    const unsigned computed_value_58 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_50), 28);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 0) = computed_value_51;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 4) = computed_value_52;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 8) = computed_value_53;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 12) = computed_value_54;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 16) = computed_value_55;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 20) = computed_value_56;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 24) = computed_value_57;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_49), 28) = computed_value_58;
    const unsigned computed_value_59 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_60 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 384));
    const unsigned computed_value_61 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_59), 0);
    const unsigned computed_value_62 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_59), 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 2924) = static_cast<unsigned>(computed_value_60);
    const unsigned computed_value_63 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_64 = (computed_value_63 + 0x364u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_64), 0) = computed_value_61;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_64), 4) = computed_value_62;
}

// CRO file offsets 0x116fc-0x1175c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0116fc_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 160));
    const unsigned computed_value_2 = 0x3c4u;
    const unsigned computed_value_3 = 0x4u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), computed_value_0) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3228));
    const unsigned computed_value_5 = (incoming_value_0 + 0xa00u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 984) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2528) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3241));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    const unsigned computed_value_9 = (computed_value_3 & (computed_value_7 << 2));
    const unsigned computed_value_10 = (computed_value_8 & ~0x4u);
    const unsigned computed_value_11 = (computed_value_10 | computed_value_9);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3240));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2676) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 162));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 118) = static_cast<unsigned short>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 164));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 120) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 166));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 122) = static_cast<unsigned short>(computed_value_15);
}

// CRO file offsets 0x18c7c-0x18cac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_018c7c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x26cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3704));
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3708));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3724) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3728) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_2 + 0xe80u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = computed_value_8;
}

// CRO file offsets 0x1cb40-0x1cb6c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_01cb40_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x9u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), computed_value_0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (incoming_value_0 + 0x5u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), computed_value_1) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), computed_value_3) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = (computed_value_5 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(computed_value_6);
}

// CRO file offsets 0x1e228-0x1e260. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_01e228_1_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0xe80u);
    const unsigned computed_value_4 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x28cu);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 3692) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_11 = (computed_value_2 + 0xe70u);
    const unsigned computed_value_12 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_13 = (computed_value_12 + 0x278u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_8;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_9;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_10;
}

// CRO file offsets 0x20130-0x2017c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_020130_1_fields(VfpWindowFrame4c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = (computed_value_1 & ~(computed_value_0 >> 4));
    window_field<unsigned>(&scratch, 32) = incoming_value_1;
    window_field<unsigned>(&scratch, 36) = computed_value_2;
    const unsigned computed_value_3 = (computed_value_1 & ~computed_value_0);
    const unsigned computed_value_4 = (computed_value_0 & 0x2u);
    window_field<unsigned>(&scratch, 24) = computed_value_3;
    window_field<unsigned>(&scratch, 28) = incoming_value_2;
    const unsigned computed_value_5 = (computed_value_4 >> 0x1u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_7 = 0x1fu;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 8) = computed_value_7;
    window_field<unsigned>(&scratch, 12) = incoming_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 17));
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x20b38-0x20b64. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_020b38_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x258u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3688));
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3708) = static_cast<unsigned>(computed_value_5);
    __schedule_barrier();
    const unsigned computed_value_10 = (computed_value_2 + 0xc00u);
    const unsigned computed_value_11 = (computed_value_10 + 0x26cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_6;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_7;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_8;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12) = computed_value_9;
    __schedule_barrier();
}

// CRO file offsets 0x22728-0x227b0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_022728_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_4 = (computed_value_2 + 0x31cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_8 = (computed_value_5 + computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_11 = (computed_value_9 + computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5));
    const unsigned computed_value_14 = (computed_value_12 + computed_value_13);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 6));
    const unsigned computed_value_17 = (computed_value_15 + computed_value_16);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 7));
    const unsigned computed_value_20 = (computed_value_18 + computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7) = static_cast<unsigned char>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_23 = (computed_value_21 + computed_value_22);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 9));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9));
    const unsigned computed_value_26 = (computed_value_24 + computed_value_25);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9) = static_cast<unsigned char>(computed_value_26);
}

// CRO file offsets 0x26bb4-0x26bdc. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_026bb4_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 132) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 133) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 134) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x26e98-0x26eb4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_026e98_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_1 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 132) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68));
    const unsigned computed_value_4 = (computed_value_3 + incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = static_cast<unsigned>(computed_value_4);
}

// CRO file offsets 0x28a5c-0x28a84. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_028a5c_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 61) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x2b1b4-0x2b1ec. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_02b1b4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    const unsigned computed_value_1 = (incoming_value_0 + 0x5u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (incoming_value_0 + 0x14u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), computed_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    const unsigned computed_value_5 = (incoming_value_0 + (computed_value_4 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 10) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), computed_value_3) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    const unsigned computed_value_8 = (computed_value_7 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25) = static_cast<unsigned char>(computed_value_8);
}

// CRO file offsets 0x2d950-0x2d960. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_02d950_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 200) = static_cast<unsigned char>(incoming_value_5);
}

// CRO file offsets 0x309d0-0x30a04. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0309d0_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    frame=scratch;
}

// CRO file offsets 0x30a5c-0x30ab0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_030a5c_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x34u);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x30a5c-0x30ab0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_030a5c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<volatile unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x34u);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_4;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x30ce0-0x30d1c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_030ce0_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, float incoming_float_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 176) = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 177) = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_0 = (incoming_value_0 + 0x80u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 161) = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_3;
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_0 + 0x8cu);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136) = incoming_float_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_6;
    __schedule_barrier();
}

// CRO file offsets 0x332ac-0x332c4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0332ac_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 820));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 264) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 824));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 268) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 828));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 272) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x3640c-0x36444. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_03640c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    const float computed_value_0 = 256.0f;
    const float computed_value_1 = 106.0f;
    const float computed_value_2 = 465.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_2;
    const float computed_value_4 = 470.0f;
    const float computed_value_5 = 276.0f;
    const float computed_value_6 = 102.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 68) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_6;
    const float computed_value_7 = 150.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 80) = computed_value_4;
}

// CRO file offsets 0x367fc-0x36820. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0367fc_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_1;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_1;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_float_2;
    __schedule_barrier();
    const float computed_value_0 = 250.0f;
    const float computed_value_1 = 750.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_float_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_0;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_1;
    __schedule_barrier();
}

// CRO file offsets 0x37f60-0x37f74. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_037f60_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame18 scratch=frame;
    window_field<unsigned char>(&scratch, 20) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x39070-0x390ec. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_039070_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 535));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 534));
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_4 = (incoming_value_0 + (computed_value_1 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 240));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 240));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 240) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 535));
    const unsigned computed_value_8 = (incoming_value_0 + (computed_value_7 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 240) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 534));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 184));
    const unsigned computed_value_11 = (incoming_value_0 + (computed_value_9 << 2));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 240));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 184));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 184) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 535));
    const unsigned computed_value_15 = (incoming_value_0 + (computed_value_14 << 2));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 240));
    const unsigned computed_value_17 = (incoming_value_0 + (computed_value_10 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 184) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_18 = (incoming_value_0 + (computed_value_13 << 2));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 32));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 32) = static_cast<unsigned>(computed_value_19);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 32) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 112));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 112));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 112) = static_cast<unsigned>(computed_value_21);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 112) = static_cast<unsigned>(computed_value_22);
}

// CRO file offsets 0x3db9c-0x3dbc4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_03db9c_0_fields(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = sqrtf(incoming_float_0);
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = incoming_float_4 * computed_value_1;
    const float computed_value_5 = incoming_float_5 * computed_value_1;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 12) = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x3db9c-0x3dbc4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_03db9c_1_fields(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_5, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = sqrtf(incoming_float_0);
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = incoming_float_4 * computed_value_1;
    const float computed_value_5 = incoming_float_5 * computed_value_1;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 12) = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x42548-0x42578. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_042548_1_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 96) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_5 = (incoming_value_1 + (computed_value_4 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 104) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
    const unsigned computed_value_7 = (computed_value_6 + (computed_value_6 << 1));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_7 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 98) = static_cast<unsigned short>(incoming_value_4);
}

// CRO file offsets 0x48060-0x4809c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_048060_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212));
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_3 = (incoming_value_2 + (incoming_value_2 << 1));
    const unsigned computed_value_5 = (incoming_value_3 + (computed_value_3 << 2));
    const unsigned computed_value_6 = (incoming_value_4 + (computed_value_3 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), computed_value_5) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_9 = (incoming_value_7 + (computed_value_3 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), computed_value_6) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), computed_value_9) = static_cast<unsigned>(incoming_value_8);
}

// CRO file offsets 0x48060-0x4809c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_048060_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212));
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_3 = (incoming_value_2 + (incoming_value_2 << 1));
    const unsigned computed_value_5 = (incoming_value_3 + (computed_value_3 << 2));
    const unsigned computed_value_6 = (incoming_value_4 + (computed_value_3 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), computed_value_5) = static_cast<unsigned char>(incoming_value_5);
    __schedule_barrier();
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_9 = (incoming_value_7 + (computed_value_3 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), computed_value_6) = static_cast<unsigned>(computed_value_8);
    __schedule_barrier();
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), computed_value_9) = static_cast<unsigned>(incoming_value_8);
    __schedule_barrier();
}

// CRO file offsets 0x487fc-0x48844. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0487fc_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0489d8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_3 = (computed_value_1 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x49918-0x499f4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_049918_0_fields_staged(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0499f8);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = (computed_value_0 + 0x30u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const float computed_value_3 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_3;
    __schedule_barrier();
    const unsigned computed_value_4 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned short>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 156) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 108) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_0 + 0x68u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned short>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 58) = static_cast<unsigned short>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 64) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 65) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 66) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_6 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 67) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 68) = static_cast<unsigned char>(computed_value_6);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 180) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 181) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 182) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
}

// CRO file offsets 0x4b3c8-0x4b41c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04b3c8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x2cu);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x4b3c8-0x4b41c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04b3c8_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x2cu);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x4bd54-0x4bda4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04bd54_0_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned short>(&scratch, 12) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x4df24-0x4dff0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04df24_0_fields(VfpWindowFramee8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramee8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    const unsigned computed_value_10 = (incoming_value_0 + 0x16cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 384) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 32) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 36) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 40) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 44) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 412) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 416) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 420) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 424) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x4df24-0x4dff0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04df24_0_fields_staged(VfpWindowFramee8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramee8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_5);
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_6);
    __schedule_barrier();
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_7);
    __schedule_barrier();
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_8);
    __schedule_barrier();
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    const unsigned computed_value_10 = (incoming_value_0 + 0x16cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_9);
    __schedule_barrier();
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_11);
    __schedule_barrier();
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_12);
    __schedule_barrier();
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_13);
    __schedule_barrier();
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_14);
    __schedule_barrier();
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 384) = static_cast<unsigned>(computed_value_15);
    __schedule_barrier();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388) = static_cast<unsigned>(computed_value_16);
    __schedule_barrier();
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392) = static_cast<unsigned>(computed_value_17);
    __schedule_barrier();
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 32) = static_cast<unsigned>(computed_value_18);
    __schedule_barrier();
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 36) = static_cast<unsigned>(computed_value_19);
    __schedule_barrier();
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 40) = static_cast<unsigned>(computed_value_20);
    __schedule_barrier();
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 44) = static_cast<unsigned>(computed_value_21);
    __schedule_barrier();
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 412) = static_cast<unsigned>(computed_value_22);
    __schedule_barrier();
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 416) = static_cast<unsigned>(computed_value_23);
    __schedule_barrier();
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 420) = static_cast<unsigned>(computed_value_24);
    __schedule_barrier();
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 424) = static_cast<unsigned>(computed_value_25);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0x4e124-0x4e15c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04e124_0_fields(VfpWindowFrame88 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame88 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(&scratch, 60) = incoming_float_2;
    window_field<float>(&scratch, 56) = incoming_float_2;
    window_field<float>(&scratch, 52) = incoming_float_2;
    window_field<float>(&scratch, 48) = incoming_float_2;
    const unsigned computed_value_0 = 0x200u;
    window_field<float>(&scratch, 44) = incoming_float_2;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    frame=scratch;
}

// CRO file offsets 0x4e220-0x4e240. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04e220_0_fields(VfpWindowFrame88 &frame, float incoming_float_0)
{
    VfpWindowFrame88 scratch=frame;
    window_field<float>(&scratch, 88) = incoming_float_0;
    const float computed_value_0 = 0.6000000238418579f;
    const float computed_value_1 = 0.10000000149011612f;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 92) = computed_value_0;
    window_field<float>(&scratch, 96) = computed_value_1;
    window_field<float>(&scratch, 48) = computed_value_0;
    window_field<float>(&scratch, 52) = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x4fe10-0x4fe68. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_04fe10_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x2cu);
    const unsigned computed_value_2 = 0x9u;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x50e00-0x50e2c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_050e00_0_fields(VfpWindowFrame44 &frame, float incoming_float_0)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const float computed_value_1 = 255.0f;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 48) = computed_value_0;
    window_field<unsigned>(&scratch, 52) = computed_value_2;
    window_field<unsigned>(&scratch, 56) = computed_value_3;
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 60) = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x52974-0x529cc. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_052974_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x2cu);
    const unsigned computed_value_2 = 0x8u;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x52a88-0x52b84. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_052a88_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_052c38);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const float computed_value_3 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = computed_value_3;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 82) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 83) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 90) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 91) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 85) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 97) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_4 = (incoming_value_0 + 0x34u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 101) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_5 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 3) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 1) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 48) = static_cast<unsigned>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 156) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = (incoming_value_0 + 0x70u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 58) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 64) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 65) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 66) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 67) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 68) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(computed_value_0);
}

// CRO file offsets 0x53eac-0x53ed8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_053eac_0_fields(VfpWindowFrame204 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 384));
    const unsigned computed_value_3 = computed_value_0;
    window_field<unsigned>(&scratch, 384) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 388));
    const unsigned computed_value_7 = computed_value_4;
    window_field<unsigned>(&scratch, 388) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 448) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x53eac-0x53ed8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_053eac_1_volatile(VfpWindowFrame204 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 384));
    const unsigned computed_value_3 = computed_value_0;
    window_field<volatile unsigned>(&scratch, 384) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 388));
    const unsigned computed_value_7 = computed_value_4;
    window_field<volatile unsigned>(&scratch, 388) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 448) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x572ac-0x572f4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0572ac_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_2 - 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (computed_value_0 << 2)) = static_cast<unsigned>(incoming_value_0);
}

// CRO file offsets 0x57d28-0x57d48. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_057d28_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x57d28-0x57d48. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_057d28_0_fields_staged(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0x586f4-0x58714. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0586f4_0_fields(VfpWindowFrame7c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x58720-0x58740. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_058720_0_fields(VfpWindowFrame7c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x59198-0x5921c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059198_1_fields(VfpWindowFrame94 &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 344) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 200) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 204) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 208) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 408) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 412) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 416) = static_cast<unsigned>(computed_value_15);
    frame=scratch;
}

// CRO file offsets 0x59434-0x59460. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059434_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 556) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 560) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 564) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 568) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 572) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
}

// CRO file offsets 0x59508-0x59534. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059508_0_fields(VfpWindowFrame28 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame28 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 312) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 324) = incoming_float_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 328) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 332) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 336) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x598d8-0x598f8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0598d8_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x59e10-0x59e30. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059e10_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x59e3c-0x59e5c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_059e3c_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x5adb0-0x5ade4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05adb0_0_fields(VfpWindowFrame90 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 22));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(computed_value_6);
    frame=scratch;
}

// CRO file offsets 0x5b264-0x5b2cc. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05b264_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 60);
    const float computed_value_3 = computed_value_1 + computed_value_2;
    window_field<float>(&scratch, 12) = computed_value_3;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 64);
    const float computed_value_5 = window_field<float>(&scratch, 16);
    const float computed_value_6 = computed_value_5 + computed_value_4;
    window_field<float>(&scratch, 16) = computed_value_6;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 68);
    const float computed_value_8 = window_field<float>(&scratch, 20);
    const float computed_value_9 = computed_value_8 + computed_value_7;
    window_field<float>(&scratch, 20) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_11 = window_field<float>(&scratch, 24);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 72);
    const float computed_value_13 = computed_value_11 + computed_value_12;
    window_field<float>(&scratch, 24) = computed_value_13;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 76);
    const float computed_value_15 = window_field<float>(&scratch, 28);
    const float computed_value_16 = computed_value_15 + computed_value_14;
    window_field<float>(&scratch, 28) = computed_value_16;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 80);
    const float computed_value_18 = window_field<float>(&scratch, 32);
    const float computed_value_19 = computed_value_18 + computed_value_17;
    window_field<float>(&scratch, 32) = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0x5b408-0x5b4a0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05b408_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 292) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 296) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 300) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 276) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 304) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 312) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 324) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 284) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 328) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 332) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 336) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 288) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 340) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 344) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 348) = static_cast<unsigned>(computed_value_17);
    frame=scratch;
}

// CRO file offsets 0x5b868-0x5b888. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05b868_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x5b894-0x5b8b4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05b894_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x5bb8c-0x5bbac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05bb8c_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x5ca3c-0x5ca54. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05ca3c_1_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_0)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_6));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_6) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x5f71c-0x5f750. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_05f71c_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x3u);
    const unsigned computed_value_1 = (computed_value_0 & 0xf8u);
    const unsigned computed_value_2 = (incoming_value_1 << 0xeu);
    const unsigned computed_value_3 = (computed_value_1 & ~0x3fc00000u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 & ~0x3fc000u);
    const unsigned computed_value_6 = (computed_value_2 & ~0xc000003fu);
    const unsigned computed_value_7 = (computed_value_6 & ~0x3fc0u);
    const unsigned computed_value_8 = (computed_value_5 | 0x1u);
    const unsigned computed_value_9 = (computed_value_4 | computed_value_4);
    const unsigned computed_value_10 = (computed_value_7 | computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_10);
}

// CRO file offsets 0x60b50-0x60bcc. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_060b50_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = 0x248u;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_7);
    __schedule_barrier();
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 176));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_11);
    __schedule_barrier();
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 1064));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_13);
    __schedule_barrier();
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 66));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_16 = (computed_value_1 + (computed_value_14 << 3));
    const unsigned computed_value_17 = (computed_value_15 + computed_value_16);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_17);
    __schedule_barrier();
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_18);
    __schedule_barrier();
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 66));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(computed_value_19);
    __schedule_barrier();
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_20);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned char>(computed_value_2);
    __schedule_barrier();
}

// CRO file offsets 0x6304c-0x630ec. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_06304c_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 + incoming_value_2);
    const unsigned computed_value_3 = (computed_value_0 << incoming_value_0);
    const unsigned computed_value_4 = (computed_value_0 << incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (computed_value_0 << incoming_value_1);
    const unsigned computed_value_7 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_8 = (computed_value_6 - 0x1u);
    const unsigned computed_value_9 = (computed_value_0 << incoming_value_2);
    const unsigned computed_value_10 = (computed_value_2 + incoming_value_4);
    const unsigned computed_value_11 = (computed_value_9 - 0x1u);
    const unsigned computed_value_12 = (computed_value_0 << incoming_value_4);
    const unsigned computed_value_13 = (computed_value_4 - 0x1u);
    const unsigned computed_value_14 = (computed_value_12 - 0x1u);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_13));
    const unsigned computed_value_16 = (incoming_value_5 >> computed_value_10);
    const unsigned computed_value_17 = (computed_value_16 & computed_value_15);
    const unsigned computed_value_18 = (computed_value_7 + incoming_value_4);
    const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_5));
    const unsigned computed_value_20 = (incoming_value_5 >> computed_value_18);
    const unsigned computed_value_21 = (computed_value_20 & computed_value_19);
    const unsigned computed_value_22 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_17);
    __schedule_barrier();
    const unsigned computed_value_23 = (incoming_value_2 + incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_22 << 2)) = static_cast<unsigned>(computed_value_21);
    __schedule_barrier();
    const unsigned computed_value_24 = (incoming_value_5 >> computed_value_23);
    const unsigned computed_value_25 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
    const unsigned computed_value_26 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_27 = (computed_value_25 & computed_value_24);
    const unsigned computed_value_28 = (incoming_value_5 >> incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_26 << 2)) = static_cast<unsigned>(computed_value_27);
    __schedule_barrier();
    const unsigned computed_value_29 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_11));
    const unsigned computed_value_30 = (incoming_value_6 + 0x3u);
    const unsigned computed_value_31 = (computed_value_29 & computed_value_28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_30 << 2)) = static_cast<unsigned>(computed_value_31);
    __schedule_barrier();
    const unsigned computed_value_32 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_14));
    const unsigned computed_value_33 = (incoming_value_6 + 0x4u);
    const unsigned computed_value_34 = (computed_value_32 & incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_33 << 2)) = static_cast<unsigned>(computed_value_34);
    __schedule_barrier();
}

// CRO file offsets 0x631e0-0x63234. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0631e0_1_fields(unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (computed_value_0 << incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 << incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 << incoming_value_2);
    const unsigned computed_value_5 = (incoming_value_3 >> computed_value_3);
    const unsigned computed_value_6 = (computed_value_1 - 0x1u);
    const unsigned computed_value_7 = (computed_value_2 - 0x1u);
    const unsigned computed_value_8 = (computed_value_4 - 0x1u);
    const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_7));
    const unsigned computed_value_11 = (computed_value_5 & computed_value_9);
    const unsigned computed_value_12 = (incoming_value_3 >> incoming_value_2);
    const unsigned computed_value_13 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
    const unsigned computed_value_14 = (computed_value_12 & computed_value_10);
    const unsigned computed_value_15 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (incoming_value_4 << 2)) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_15 << 2)) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_16 = (incoming_value_4 + 0x2u);
    const unsigned computed_value_17 = (computed_value_13 & incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_16 << 2)) = static_cast<unsigned>(computed_value_17);
}

// CRO file offsets 0x65a48-0x65aac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_065a48_0_fields(VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9)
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
    const unsigned computed_value_12 = 0x5u;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_12);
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

// CRO file offsets 0x65a48-0x65aac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_065a48_0_fields_staged(VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    __schedule_barrier();
    const unsigned computed_value_0 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(&scratch, 148) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 152) = computed_value_4;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 156) = computed_value_5;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 160) = computed_value_6;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 164) = computed_value_7;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 168) = computed_value_8;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 172) = computed_value_9;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 176) = computed_value_10;
    __schedule_barrier();
    const unsigned computed_value_12 = 0x5u;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_12);
    __schedule_barrier();
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_12);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 188) = computed_value_15;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 192) = computed_value_16;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 196) = computed_value_17;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 200) = computed_value_18;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 204) = computed_value_19;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 208) = computed_value_20;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 212) = computed_value_21;
    __schedule_barrier();
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    __schedule_barrier();
    const unsigned computed_value_25 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_25);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0x65a48-0x65aac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_065a48_1_volatile(VfpWindowFrame15c &frame, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame15c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<volatile unsigned>(&scratch, 148) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 152) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 156) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 160) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 164) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 168) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 172) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_12 = 0x5u;
    const unsigned computed_value_13 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_12);
    window_field<volatile unsigned>(&scratch, 188) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 192) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 196) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 200) = computed_value_18;
    window_field<volatile unsigned>(&scratch, 204) = computed_value_19;
    window_field<volatile unsigned>(&scratch, 208) = computed_value_20;
    window_field<volatile unsigned>(&scratch, 212) = computed_value_21;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = 0x6u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x65e74-0x65eb4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_065e74_0_fields_staged(VfpWindowFrame15c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned char>(&scratch, 30) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(&scratch, 31) = static_cast<unsigned char>(computed_value_1);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0x66320-0x6634c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_066320_0_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    window_field<float>(&scratch, 8) = computed_value_0;
    window_field<float>(&scratch, 16) = computed_value_1;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<unsigned>(&scratch, 40) = computed_value_4;
    window_field<unsigned>(&scratch, 44) = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x667d8-0x6680c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0667d8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xacu);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_3;
    const unsigned computed_value_8 = (incoming_value_0 + 0xb8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = incoming_value_3;
    const unsigned computed_value_9 = (incoming_value_4 + 0xcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_6;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 32) = static_cast<unsigned>(computed_value_10);
}

// CRO file offsets 0x667d8-0x6680c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0667d8_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xacu);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_3;
    const unsigned computed_value_8 = (incoming_value_0 + 0xb8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = incoming_value_3;
    const unsigned computed_value_9 = (incoming_value_4 + 0xcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 16) = computed_value_6;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 32) = static_cast<unsigned>(computed_value_10);
}

// CRO file offsets 0x6a07c-0x6a0b8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_06a07c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_2);
    const float computed_value_3 = computed_value_0 + incoming_float_1 * incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_6);
    const float computed_value_8 = sqrtf(computed_value_3);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_8;
}

// CRO file offsets 0x6b0a4-0x6b0f4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_06b0a4_1_volatile(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xc0u);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212));
    const float computed_value_5 = -computed_value_1;
    const unsigned computed_value_6 = (computed_value_4 + 0x1cu);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_6), 8) = computed_value_3;
    const float computed_value_7 = -computed_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 68));
    const float computed_value_9 = -computed_value_3;
    const unsigned computed_value_10 = (computed_value_8 & 0xefu);
    const unsigned computed_value_11 = (computed_value_10 | 0x10u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 68) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216));
    const unsigned computed_value_13 = (computed_value_12 + 0x20u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_12), 28) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_9;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 68));
    const unsigned computed_value_15 = (computed_value_14 & 0xefu);
    const unsigned computed_value_16 = (computed_value_15 | 0x10u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_12), 68) = static_cast<unsigned char>(computed_value_16);
}

// CRO file offsets 0x6fb38-0x6fb44. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_06fb38_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x71ac4-0x71b14. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_071ac4_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = 0.5f;
    const float computed_value_2 = computed_value_0 * computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = computed_value_3 + incoming_float_2;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_6 = computed_value_4 * computed_value_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = (incoming_value_0 + 0x10u);
    const float computed_value_9 = computed_value_7 + computed_value_5;
    const float computed_value_10 = computed_value_9 * computed_value_1;
    window_field<float>(&scratch, 0) = computed_value_2;
    window_field<float>(&scratch, 4) = computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 8);
    const float computed_value_16 = computed_value_11 - computed_value_2;
    const float computed_value_17 = computed_value_13 - computed_value_10;
    const float computed_value_18 = computed_value_12 - computed_value_6;
    window_field<float>(&scratch, 12) = computed_value_16;
    window_field<float>(&scratch, 16) = computed_value_18;
    window_field<float>(&scratch, 20) = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x75570-0x755a4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_075570_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_1 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 2777));
    const unsigned computed_value_5 = 0x20u;
    const unsigned computed_value_6 = (computed_value_4 & 0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 2793));
    const unsigned computed_value_8 = (computed_value_5 & (computed_value_7 << 5));
    const unsigned computed_value_9 = (computed_value_6 | computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_9);
}

// CRO file offsets 0x78a1c-0x78a74. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_078a1c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0xffu;
    const unsigned computed_value_2 = ~0x0u;
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = 0x10u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = 0x61u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_5 = 0x80u;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 28) = incoming_value_0;
    window_field<unsigned>(&scratch, 32) = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x7a8f8-0x7a924. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_07a8f8_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3f00u);
    const unsigned computed_value_1 = (incoming_value_1 << 0x8u);
    const unsigned computed_value_2 = (computed_value_1 & 0x3f00u);
    const unsigned computed_value_3 = (computed_value_0 | 0x2u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 | computed_value_2);
    const unsigned computed_value_6 = (computed_value_4 | computed_value_4);
    const unsigned computed_value_7 = (computed_value_5 & ~0x3fc00000u);
    const unsigned computed_value_8 = (computed_value_7 & ~0x3fc000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_8);
}

// CRO file offsets 0x7e6f4-0x7e70c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_07e6f4_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_3 = (computed_value_2 + incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x7e738-0x7e750. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_07e738_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_3 = (computed_value_2 + incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x80630-0x80660. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_080630_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned short>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36) = static_cast<unsigned short>(computed_value_2);
}

// CRO file offsets 0x80630-0x80660. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_080630_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned short>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36) = static_cast<unsigned short>(computed_value_2);
}

// CRO file offsets 0x8223c-0x82258. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08223c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x2u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = 0x3u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 3) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x856a8-0x856e0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0856a8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x7fffffu;
    const unsigned computed_value_2 = 0x1f00u;
    const unsigned computed_value_3 = (computed_value_0 & ~0x700000u);
    const unsigned computed_value_4 = (computed_value_1 & (incoming_value_2 << 13));
    const unsigned computed_value_5 = (computed_value_3 & ~0xfe000u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = (computed_value_2 & (incoming_value_3 << 8));
    const unsigned computed_value_8 = (computed_value_6 & ~0x1f00u);
    const unsigned computed_value_9 = (computed_value_8 | computed_value_7);
    const unsigned computed_value_10 = (computed_value_9 & ~0x800000u);
    const unsigned computed_value_11 = (computed_value_10 | 0x4000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_11);
}

// CRO file offsets 0x856a8-0x856e0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0856a8_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x7fffffu;
    const unsigned computed_value_2 = 0x1f00u;
    const unsigned computed_value_3 = (computed_value_0 & ~0x700000u);
    const unsigned computed_value_4 = (computed_value_1 & (incoming_value_2 << 13));
    const unsigned computed_value_5 = (computed_value_3 & ~0xfe000u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = (computed_value_2 & (incoming_value_3 << 8));
    const unsigned computed_value_8 = (computed_value_6 & ~0x1f00u);
    const unsigned computed_value_9 = (computed_value_8 | computed_value_7);
    const unsigned computed_value_10 = (computed_value_9 & ~0x800000u);
    const unsigned computed_value_11 = (computed_value_10 | 0x4000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_11);
}

// CRO file offsets 0x87314-0x873d0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_087314_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = (computed_value_1 + 0x1000u);
    const unsigned computed_value_3 = (computed_value_2 + 0xb4u);
    const unsigned computed_value_4 = (computed_value_0 + 0x90u);
    const unsigned computed_value_5 = (computed_value_3 + 0x30u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_7 = (computed_value_3 + 0x60u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 152) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (computed_value_3 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 156) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = (computed_value_3 + 0xc0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 160) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_3 + 0xf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 164) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = (computed_value_3 + 0x120u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 168) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = (computed_value_3 + 0x150u);
    const unsigned computed_value_13 = (incoming_value_0 + 0x1800u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = (computed_value_13 + 0x298u);
    const unsigned computed_value_15 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_16 = (computed_value_3 + 0x15cu);
    const unsigned computed_value_17 = (computed_value_15 + 0x29cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_18 = (computed_value_3 + 0x174u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = (computed_value_3 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3520) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = (computed_value_3 + 0x1ccu);
    const unsigned computed_value_21 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_22 = (computed_value_3 + 0x100u);
    const unsigned computed_value_23 = (computed_value_3 + 0x100u);
    const unsigned computed_value_24 = (computed_value_3 + 0x1acu);
    const unsigned computed_value_25 = (computed_value_21 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 176) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_26 = (computed_value_22 + 0x92u);
    const unsigned computed_value_27 = (computed_value_23 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 172) = static_cast<unsigned>(computed_value_24);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_26;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_27;
    const unsigned computed_value_28 = (computed_value_3 + 0x100u);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 492));
    const unsigned computed_value_30 = (computed_value_28 + 0xedu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3643) = static_cast<unsigned char>(computed_value_29);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3656) = static_cast<unsigned>(computed_value_30);
}

// CRO file offsets 0x8b730-0x8b754. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08b730_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_5 + (incoming_value_6 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 196) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(incoming_value_7);
}

// CRO file offsets 0x8b730-0x8b754. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08b730_1_fields(unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_5 + (incoming_value_6 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 196) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(incoming_value_7);
}

// CRO file offsets 0x8b730-0x8b754. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08b730_1_volatile(unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_5 + (incoming_value_6 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 196) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(incoming_value_7);
}

// CRO file offsets 0x8b840-0x8b868. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08b840_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 488) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_0 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 484) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_6 = (computed_value_0 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 485) = static_cast<unsigned char>(computed_value_6);
}

// CRO file offsets 0x8bcc8-0x8bd00. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08bcc8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    const unsigned computed_value_0 = (incoming_value_1 + 0x6cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = (incoming_value_1 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_2;
    const unsigned computed_value_4 = (incoming_value_1 + 0x74u);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = (incoming_value_1 + 0x6cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_6;
    const unsigned computed_value_8 = (incoming_value_1 + 0x7cu);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = (incoming_value_1 + 0x74u);
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_10;
}

// CRO file offsets 0x8df2c-0x8df44. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08df2c_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 513));
    const unsigned computed_value_2 = (computed_value_0 & ~0xfu);
    const unsigned computed_value_3 = (computed_value_1 & ~0xfu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 513) = static_cast<unsigned char>(computed_value_3);
}

// CRO file offsets 0x8eaf0-0x8eb20. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_08eaf0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x2710u;
    const unsigned computed_value_1 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 573) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_3 = (computed_value_2 | 0x20u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned short>(computed_value_3);
}

// CRO file offsets 0x922ec-0x9230c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0922ec_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x927e0-0x92800. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0927e0_0_fields(VfpWindowFrame7c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x9280c-0x9282c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09280c_0_fields(VfpWindowFrame7c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x92d20-0x92d40. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_092d20_0_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x93940-0x9398c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_093940_1_fields(VfpWindowFrame60 &frame, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    window_field<float>(&scratch, 28) = computed_value_0;
    const float computed_value_1 = window_field<float>(&scratch, 32);
    const float computed_value_2 = window_field<float>(&scratch, 44);
    const float computed_value_3 = computed_value_1 + computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    const float computed_value_4 = window_field<float>(&scratch, 36);
    const float computed_value_5 = window_field<float>(&scratch, 48);
    const float computed_value_6 = computed_value_4 + computed_value_5;
    window_field<float>(&scratch, 36) = computed_value_6;
    const float computed_value_7 = window_field<float>(&scratch, 16);
    const float computed_value_8 = computed_value_7 + incoming_float_1;
    window_field<float>(&scratch, 16) = computed_value_8;
    const float computed_value_9 = window_field<float>(&scratch, 20);
    const float computed_value_10 = computed_value_9 + computed_value_2;
    window_field<float>(&scratch, 20) = computed_value_10;
    const float computed_value_11 = window_field<float>(&scratch, 24);
    const float computed_value_12 = computed_value_11 + computed_value_5;
    window_field<float>(&scratch, 24) = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x93b74-0x93b94. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_093b74_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x951f0-0x95210. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0951f0_0_fields(VfpWindowFrame78 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x951f0-0x95210. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0951f0_0_fields_staged(VfpWindowFrame78 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0x9521c-0x9523c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09521c_0_fields(VfpWindowFrame78 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x95880-0x958bc. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_095880_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_2);
    const float computed_value_3 = computed_value_0 + incoming_float_1 * incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_6);
    const float computed_value_8 = sqrtf(computed_value_3);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_8;
}

// CRO file offsets 0x95f4c-0x95ff4. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_095f4c_0_fields(VfpWindowFramea4 &frame, unsigned incoming_value_0)
{
    VfpWindowFramea4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_1 = window_field<float>(&scratch, 72);
    const float computed_value_2 = 0.009999999776482582f;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 60);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 64);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 80);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 72);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 76);
    const float computed_value_9 = computed_value_1 - computed_value_4;
    const float computed_value_10 = window_field<float>(&scratch, 76);
    const float computed_value_11 = window_field<float>(&scratch, 80);
    const float computed_value_12 = computed_value_10 - computed_value_5;
    const float computed_value_13 = computed_value_11 - computed_value_3;
    const float computed_value_14 = window_field<float>(&scratch, 32);
    const float computed_value_15 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_14)));
    const float computed_value_16 = computed_value_15 * computed_value_2;
    const float computed_value_17 = computed_value_9 * computed_value_16;
    const float computed_value_18 = computed_value_12 * computed_value_16;
    const float computed_value_19 = computed_value_13 * computed_value_16;
    const float computed_value_20 = computed_value_4 + computed_value_17;
    const float computed_value_21 = computed_value_5 + computed_value_18;
    const float computed_value_22 = computed_value_3 + computed_value_19;
    window_field<float>(&scratch, 72) = computed_value_20;
    window_field<float>(&scratch, 76) = computed_value_21;
    window_field<float>(&scratch, 80) = computed_value_22;
    const float computed_value_23 = window_field<float>(&scratch, 68);
    const float computed_value_24 = window_field<float>(&scratch, 60);
    const float computed_value_25 = window_field<float>(&scratch, 64);
    const float computed_value_26 = computed_value_23 - computed_value_6;
    const float computed_value_27 = computed_value_24 - computed_value_7;
    const float computed_value_28 = computed_value_25 - computed_value_8;
    const float computed_value_29 = window_field<float>(&scratch, 32);
    const float computed_value_30 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_29)));
    const float computed_value_31 = computed_value_30 * computed_value_2;
    const float computed_value_32 = computed_value_26 * computed_value_31;
    const float computed_value_33 = computed_value_28 * computed_value_31;
    const float computed_value_34 = computed_value_27 * computed_value_31;
    const float computed_value_35 = computed_value_6 + computed_value_32;
    const float computed_value_36 = computed_value_8 + computed_value_33;
    const float computed_value_37 = computed_value_7 + computed_value_34;
    window_field<float>(&scratch, 68) = computed_value_35;
    window_field<float>(&scratch, 60) = computed_value_37;
    window_field<float>(&scratch, 64) = computed_value_36;
    frame=scratch;
}

// CRO file offsets 0x9849c-0x9851c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09849c_0_fields(VfpWindowFrame44 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_098660);
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0x4u);
    const unsigned computed_value_5 = 0x1u;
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
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    window_field<unsigned>(&scratch, 4) = computed_value_5;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32);
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x9892c-0x98980. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09892c_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    __schedule_barrier();
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    __schedule_barrier();
    const unsigned computed_value_2 = 0x10u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned char>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = 0xffu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned char>(computed_value_3);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 25) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 26) = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_5 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 36) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_6 = (computed_value_5 + 0x2cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 40) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_1;
    __schedule_barrier();
}

// CRO file offsets 0x98984-0x989a0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_098984_1_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 57) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned>(incoming_value_4);
}

// CRO file offsets 0x989a4-0x98a08. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0989a4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x68u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 112) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 292) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 293) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 295) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 308) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 312) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 140) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 148) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 288) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 176));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 152) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x9e930-0x9e960. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09e930_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_0 = (incoming_value_0 + 0x38u);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_1;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_2;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_float_4;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_float_5;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_float_6;
    __schedule_barrier();
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_3);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = computed_value_1;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = computed_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = computed_value_3;
    __schedule_barrier();
    const unsigned computed_value_4 = (incoming_value_0 + 0x8u);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 8);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 12);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 16);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 20);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 24);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 28);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_6;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 8) = computed_value_7;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = computed_value_8;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 16) = computed_value_9;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 20) = computed_value_10;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 24) = computed_value_11;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 28) = computed_value_12;
    __schedule_barrier();
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_13);
    __schedule_barrier();
}

// CRO file offsets 0x9e930-0x9e960. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_09e930_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_0 + 0x38u);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_float_6;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_0 + 0x8u);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 8);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 12);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 16);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 20);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 24);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_5), 28);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 8) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 16) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 20) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 24) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 28) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_13);
}

// CRO file offsets 0xa030c-0xa0360. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0a030c_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 316));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 352));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 36));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 388));
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 36);
    window_field<float>(&scratch, 88) = computed_value_9;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    window_field<float>(&scratch, 92) = computed_value_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
}

// CRO file offsets 0xa7684-0xa76ac. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0a7684_0_fields_staged(VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+164));
    __schedule_barrier();
    const unsigned computed_value_2 = (computed_value_0 + 0xcu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 224));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_3;
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0xa9994-0xa9a3c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0a9994_0_fields_staged(unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 19) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 14) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 21) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 22) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = ~0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 17) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bdc);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = (computed_value_2 - 0x68u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 23) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 13) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 14) = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    const unsigned computed_value_6 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 2) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_7 = (computed_value_3 + 0x1000u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 5) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_8 = (computed_value_6 + 0x2a8u);
    const unsigned computed_value_9 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_10 = (computed_value_3 + 0x334u);
    const unsigned computed_value_11 = (computed_value_7 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 11) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_12 = (computed_value_9 + 0x2acu);
    const unsigned computed_value_13 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_14 = 0x28u;
    const unsigned computed_value_15 = (computed_value_13 + 0x234u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = static_cast<unsigned>(computed_value_14);
    __schedule_barrier();
    const unsigned computed_value_17 = (computed_value_10 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 112) = static_cast<unsigned short>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 114) = static_cast<unsigned short>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
}

// CRO file offsets 0xaa3a8-0xaa3e0. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0aa3a8_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0aa3e8);
    const unsigned computed_value_1 = (computed_value_0 + 0x1800u);
    const unsigned computed_value_2 = (computed_value_0 + 0x1800u);
    const unsigned computed_value_3 = (computed_value_1 + 0x2a8u);
    const unsigned computed_value_4 = (computed_value_2 + 0x2acu);
    const unsigned computed_value_5 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_6 = (computed_value_5 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0aa3e8);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 23) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 17) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 800) = static_cast<unsigned>(incoming_value_0);
}

// CRO file offsets 0xaff78-0xaffa8. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0aff78_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = 0xffu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 888) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 880) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 884) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 900) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 892) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 896) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 904) = static_cast<unsigned>(incoming_value_1);
}

// CRO file offsets 0xb0b1c-0xb0b44. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b0b1c_1_fields(VfpWindowFrame94 &frame, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = 0x5eu;
    window_field<unsigned>(&scratch, 124) = incoming_value_3;
    window_field<unsigned>(&scratch, 128) = computed_value_0;
    const unsigned computed_value_1 = 0x13u;
    const unsigned computed_value_2 = 0x16u;
    const unsigned computed_value_3 = 0x18u;
    const unsigned computed_value_4 = 0x14u;
    window_field<unsigned>(&scratch, 104) = computed_value_1;
    window_field<unsigned>(&scratch, 108) = incoming_value_4;
    window_field<unsigned>(&scratch, 112) = computed_value_2;
    window_field<unsigned>(&scratch, 116) = computed_value_3;
    window_field<unsigned>(&scratch, 120) = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xb0de4-0xb0e08. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b0de4_0_fields(VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0xb0de4-0xb0e08. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b0de4_1_volatile(VfpWindowFrame94 &frame, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame94 scratch=frame;
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0xb0ff4-0xb100c. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b0ff4_0_fields_staged(VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_3);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0xb12d0-0xb1300. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b12d0_0_fields_staged(VfpWindowFrame94 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x60u;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = 0xf0u;
    const unsigned computed_value_2 = 0xf1u;
    const unsigned computed_value_3 = 0x58u;
    const unsigned computed_value_4 = 0x59u;
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 68) = computed_value_1;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 72) = computed_value_2;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 76) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 80) = computed_value_4;
    __schedule_barrier();
    frame=scratch;
}

// CRO file offsets 0xb2310-0xb2410. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b2310_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0b2738);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + 0xa4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_0;
    const unsigned computed_value_5 = 0x1u;
    const float computed_value_6 = 0.0f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned char>(computed_value_5);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 196) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 200) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 204) = computed_value_6;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 208) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 210) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 211) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 218) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 219) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 213) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_7 = (incoming_value_0 + 0xb4u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 229) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 3) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 1) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 2) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 20) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 24) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36) = static_cast<unsigned>(computed_value_3);
}

// CRO file offsets 0xb3c58-0xb3c68. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0b3c58_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_0) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 1) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_4);
}

// CRO file offsets 0xf03dc-0xf0444. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0f03dc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 136) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 148) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 232) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 240) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 328) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 336) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 340) = static_cast<unsigned>(computed_value_12);
}

// CRO file offsets 0xf03dc-0xf0444. Preserve the typed field initialization and arithmetic.
extern "C" void battle_record_fields_at_0f03dc_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, float incoming_float_0)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 136) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 148) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 232) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 240) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 328) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 336) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 340) = static_cast<unsigned>(computed_value_12);
}
