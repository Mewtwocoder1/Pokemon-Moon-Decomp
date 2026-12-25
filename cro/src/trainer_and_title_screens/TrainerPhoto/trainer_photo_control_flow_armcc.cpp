#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TrainerPhoto_four_003bfc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_two_002b48(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_four_000550(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x16dc.
extern "C" uint32_t trainer_photo_call_sequence_at_0016dc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_3 = cro_target_TrainerPhoto_four_003bfc(loaded_2, word_1, word_2, word_3);
    if (result_3 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t result_11 = cro_target_TrainerPhoto_two_002b48(loaded_9, 1u);
        if (result_11 == 0u) {
            return result_11;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x3320.
extern "C" uint32_t trainer_photo_call_and_return_at_003320_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_TrainerPhoto_four_000550((static_cast<uint32_t>(word_0) + 0x20u), word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xc);
    uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_6), 0x88);
    if (loaded_7 != 2u) {
        return 0u;
    } else {
        uint8_t loaded_13 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_6), 0x89);
        if (loaded_13 == 0u) {
            cro::field<uint8_t>(reinterpret_cast<void *>(loaded_4), 0xc) = 1u;
            return 2u;
        } else {
            if (loaded_13 == 1u) {
                cro::field<uint8_t>(reinterpret_cast<void *>(loaded_4), 0xc) = 2u;
                return 2u;
            } else {
                return 0u;
            }
        }
    }
}
