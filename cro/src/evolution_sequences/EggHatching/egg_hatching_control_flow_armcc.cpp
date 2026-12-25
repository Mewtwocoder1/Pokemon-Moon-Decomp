#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_EggHatching_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x590.
extern "C" uint32_t egg_hatching_call_and_return_at_000590_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 1u) {
        return word_0;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
        if (loaded_6 == 1u) {
            uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
            return cro_target_EggHatching_four_0001a0(loaded_9, 0u, word_2, word_3);
        } else {
            if (loaded_6 != 3u) {
                return loaded_6;
            } else {
                uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
                cro_target_EggHatching_four_0001a0(loaded_18, 0u, word_2, word_3);
                cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 4u;
                return 4u;
            }
        }
    }
}

// CRO file offset 0x157c.
extern "C" uint32_t egg_hatching_indirect_dispatch_at_00157c_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x44);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_2);
    if (result_5 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x44);
        uint32_t result_14 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_13)(loaded_11);
        if (result_14 == 0u) {
            return result_14;
        } else {
            return 1u;
        }
    }
}
