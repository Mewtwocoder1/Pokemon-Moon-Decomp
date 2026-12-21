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

extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationalcfemalcfjea_0b2594(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationameihaameilia_0c48b8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationamemamamemcaa_0c4c20(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationampmdaampmdia_0cfc38(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationaocglaaocgmea_0e26c4(unsigned, unsigned, unsigned, unsigned);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0xb254c–0xb2594. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0b254c_0b2590_2_fields(unsigned, unsigned incoming_value_5, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_1 - 0x2e4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 988) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 989) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_1 = (computed_value_0 + 0x3dcu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 990) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 992) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 998) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 999) = static_cast<unsigned char>(incoming_value_4);
    return cro_target_Battle_continuationalcfemalcfjea_0b2594(computed_value_0, incoming_value_2, incoming_value_4);
}

// CRO file offsets 0xc4870–0xc48b8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0c4870_0c48b4_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_1 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_3 = 0x7u;
    const unsigned computed_value_4 = ((incoming_value_0 & 0x1fu) == 0u) ? (computed_value_3) : (computed_value_1);
    const unsigned computed_value_5 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 == 0x0u) ? (computed_value_3) : (computed_value_2);
    const unsigned computed_value_7 = (computed_value_5 == 0x0u) ? (computed_value_3) : (computed_value_5);
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = 0x15u;
    const unsigned computed_value_10 = incoming_value_3;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = (computed_value_7 << 0x1bu);
    const unsigned computed_value_14 = (computed_value_6 & 0x1fu);
    const unsigned computed_value_15 = (computed_value_13 >> 0x11u);
    return cro_target_Battle_continuationameihaameilia_0c48b8(computed_value_15, computed_value_12, computed_value_14, computed_value_4, incoming_value_4, incoming_value_3);
}

// CRO file offsets 0xc4c0c–0xc4c20. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0c4c0c_0c4c1c_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 17));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_3;
    const unsigned computed_value_1 = (computed_value_0 | 0x1u);
    const unsigned computed_value_2 = incoming_value_0;
    return cro_target_Battle_continuationamemamamemcaa_0c4c20(computed_value_2, computed_value_1, incoming_value_4, incoming_value_0, incoming_value_5, incoming_value_6);
}

// CRO file offsets 0xcfc30–0xcfc38. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0cfc30_0cfc34_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_3 & 0xffu);
    return cro_target_Battle_continuationampmdaampmdia_0cfc38(incoming_value_4, computed_value_0, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_1);
}

// CRO file offsets 0xe26b0–0xe26c4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0e26b0_0e26c0_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_4 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 256) = static_cast<unsigned>(incoming_value_0);
    return cro_target_Battle_continuationaocglaaocgmea_0e26c4(computed_value_0, incoming_value_0, incoming_value_5, incoming_value_4);
}
