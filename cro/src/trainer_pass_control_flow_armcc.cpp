#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TrainerPass_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_five_0004b8(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa6c.
extern "C" uint32_t trainer_pass_indirect_dispatch_at_000a6c_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 == 0u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0);
        reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_5)(loaded_3, 1u);
        return 0u;
    } else {
        if (word_1 == 1u) {
            uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
            uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0);
            uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0);
            reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_15)(loaded_13, 2u);
            return 0u;
        } else {
            if (word_1 != 2u) {
                return 0u;
            } else {
                uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
                uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_26), 0);
                uint32_t loaded_28 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_27), 0);
                reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_28)(loaded_26, 3u);
                return 0u;
            }
        }
    }
}

// CRO file offset 0x1864.
extern "C" uint32_t trainer_pass_call_sequence_at_001864_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_TrainerPass_four_000190(word_0, word_1, word_2, word_3);
    if (word_1 == 0u) {
        uint32_t result_10 = cro_target_TrainerPass_five_0004b8(result_2, 1u, 3u, 1u, 1u);
        return result_10;
    } else {
        uint32_t result_14 = cro_target_TrainerPass_five_0004b8(result_2, 1u, 2u, 1u, 1u);
        return result_14;
    }
}
