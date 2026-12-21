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

extern "C" unsigned cro_target_Battle_live_call_0150dc_0830f4(void *, void *, void *, void *, const unsigned *);
extern "C" void cro_target_Battle_live_call_0706b8_00c3fc(unsigned, unsigned, unsigned, unsigned);

struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0x14cb8-0x14d00. Recover typed call and field expressions using the observed original ABI.

// CRO file offsets 0x150d0-0x150e4. Recover typed call and field expressions using the observed original ABI.
extern "C" void battle_recovered_call_path_at_0150d0_0150e0_2_fields(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_live_call_0150dc_0830f4(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const unsigned *>(window_field<unsigned>(&scratch, 0))));
    window_field<unsigned char>(&scratch, 32) = static_cast<unsigned char>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x70660-0x706bc. Recover typed call and field expressions using the observed original ABI.
extern "C" void battle_recovered_call_path_at_070660_0706b8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame30 &frame)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7));
    const unsigned computed_value_4 = 0x0u;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 28) = incoming_value_4;
    const unsigned computed_value_6 = (incoming_value_1 + (incoming_value_3 << 2));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36));
    const unsigned computed_value_8 = (computed_value_6 + 0x24u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_11 = (incoming_value_1 + 0x10u);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_5;
    const unsigned computed_value_12 = computed_value_0;
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_15 = incoming_value_6;
    cro_target_Battle_live_call_0706b8_00c3fc(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_14));
    frame=scratch;
}

