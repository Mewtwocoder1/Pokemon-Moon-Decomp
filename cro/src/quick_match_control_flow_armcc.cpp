#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_QuickMatch_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x27e0.
extern "C" uint32_t quick_match_call_sequence_at_0027e0_uint32(uint32_t word_0)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_3, 0u, 0x8eu, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_8, 0u, 0x8fu, 0u);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_13, 0u, 0x90u, 0u);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_18, 0u, 0x91u, 0u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_23, 0u, 0x92u, 0u);
    uint32_t loaded_28 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_QuickMatch_four_0002c8(loaded_28, 0u, 0x94u, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xb4) = 1u;
    return 1u;
}
