#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Finder_two_0002c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_three_0005b0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_two_000838(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_000840(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x23a8.
extern "C" uint32_t finder_indirect_dispatch_at_0023a8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        if (word_1 != 2u) {
            return loaded_2;
        } else {
            uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
            uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0xc);
            reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_12)(loaded_2);
            return cro_target_Finder_two_0002c8(word_0, 0u);
        }
    }
}

// CRO file offset 0x33f0.
extern "C" uint32_t finder_indirect_dispatch_at_0033f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        cro_target_Finder_four_0002c8(loaded_8, 0u, word_2, word_3);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        uint8_t loaded_12 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1b);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0);
        uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_14)(loaded_11, loaded_12, word_1);
    }
}

// CRO file offset 0x5ebc.
extern "C" uint32_t finder_call_and_return_at_005ebc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_Finder_four_000278(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_Finder_four_000188(loaded_11, word_1, word_2, word_3);
        return cro_target_Finder_three_0005b0(result_12, word_1, word_2);
    }
}

// CRO file offset 0x8cbc.
extern "C" uint32_t finder_call_sequence_at_008cbc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        cro_target_Finder_four_000278(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_Finder_four_000188(loaded_11, word_1, word_2, word_3);
        return cro_target_Finder_two_000838(result_12, word_1);
    }
}

// CRO file offset 0x8d58.
extern "C" uint32_t finder_call_and_return_at_008d58_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t result_7 = cro_target_Finder_four_000840(loaded_1, word_1, word_2, word_3);
        if (result_7 == 0u) {
            return result_7;
        } else {
            return 1u;
        }
    }
}
