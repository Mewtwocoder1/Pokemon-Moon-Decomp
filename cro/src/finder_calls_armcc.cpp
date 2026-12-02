#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Finder_four_0003e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_three_0003f0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_two_00274c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_0005c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x29f8.
extern "C" uint32_t finder_call_sequence_value_at_0029f8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x88) = word_1;
    cro_target_Finder_four_0003e8(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x80);
    cro_target_Finder_three_0003f0(word_0, loaded_6, 0u);
    cro_target_Finder_two_00274c(word_0, word_2);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x8c) = 1u;
    return 1u;
}

// CRO file offset 0x5f20.
extern "C" uint32_t finder_call_and_return_value_at_005f20(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Finder_four_0005c0((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}

// CRO file offset 0x6340.
extern "C" uint32_t finder_call_and_return_value_at_006340(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_Finder_four_0002c8(word_0, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x9c) = 4u;
    return 4u;
}
