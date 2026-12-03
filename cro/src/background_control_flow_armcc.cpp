#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Background_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Background_001ac4;
extern "C" uint32_t cro_target_Background_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x420.
extern "C" uint32_t background_bound_reference_at_000420_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        return cro_target_Background_four_000180(loaded_5, word_1, loaded_0, word_3);
    }
}

// CRO file offset 0x1a84.
extern "C" uint32_t background_call_and_return_at_001a84_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_Background_001ac4) + (static_cast<uint32_t>(word_1) << 2))), 0);
        uint32_t result_10 = cro_target_Background_four_000198((static_cast<uint32_t>(word_0) + 0x8cu), loaded_9, reinterpret_cast<uintptr_t>(&cro_address_Background_001ac4), word_3);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_10), 0x2c);
        if (loaded_11 == 0u) {
            return 1u;
        } else {
            uint8_t loaded_17 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_10), 0x16);
            if (loaded_17 == 0u) {
                return loaded_17;
            } else {
                return 1u;
            }
        }
    }
}
