#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_0700e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_089af8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ad60(uint32_t, uint32_t);

// CRO file offset 0x76d5c.
extern "C" uint32_t battle_bound_reference_at_076d5c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xec) = 0xffffffffu;
    return cro_target_Battle_four_0700e4(word_0, 0xffffffffu, word_2, word_3);
}

// CRO file offset 0x7e0cc.
extern "C" uint32_t battle_field_access_at_07e0cc_uint32(uint32_t word_0)
{
    uint16_t loaded_0 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_0), 2);
    return ((static_cast<uint32_t>(loaded_0) & 0x7fu) != 0u ? 1u : (static_cast<uint32_t>(loaded_0) & 0x7fu));
}

// CRO file offset 0x8bfe4.
extern "C" uint32_t battle_field_access_at_08bfe4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa7c);
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7c) = word_1;
    }
    if (loaded_0 == 7u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa7d) = word_2;
    }
    return word_0;
}

// CRO file offset 0x916ac.
extern "C" uint32_t battle_call_and_return_at_0916ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t result_3 = cro_target_Battle_four_089af8(loaded_2, word_1, word_2, word_3);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    return cro_target_Battle_two_07ad60(loaded_5, result_3);
}

// CRO file offset 0xa09b4.
extern "C" uint32_t battle_field_access_at_0a09b4_uint32(uint32_t word_0)
{
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xb) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x13) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xd) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x19) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1d) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    return word_0;
}

// CRO file offset 0x89ac4. Read both words before writing either destination word.
extern "C" void battle_copy_word_pair_at_089ac4(volatile uint32_t *dest, const volatile uint32_t *src)
{
    uint32_t first = src[0];
    uint32_t second = src[1];
    dest[0] = first;
    dest[1] = second;
}
