#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TeamSelect_four_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_one_0003d8(uint32_t);
extern "C" uint32_t cro_target_TeamSelect_two_000428(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_four_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_two_000438(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_three_000400(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_two_000518(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_four_005bc4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_four_0003d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_two_000418(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_three_0005c8(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2634.
extern "C" uint32_t team_select_call_sequence_at_002634_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x90);
    if (loaded_2 != 0u) {
        return 1u;
    } else {
        uint32_t result_12 = cro_target_TeamSelect_four_000420(word_1, 0x20u, 0u, word_1);
        if (result_12 == 0u) {
            return 1u;
        } else {
            uint32_t result_19 = cro_target_TeamSelect_one_0003d8(word_0);
            cro_target_TeamSelect_two_000428(result_19, 0u);
            return 0u;
        }
    }
}

// CRO file offset 0x26bc.
extern "C" uint32_t team_select_call_sequence_at_0026bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_TeamSelect_four_0003a0(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t result_5 = cro_target_TeamSelect_two_000438(result_2, loaded_3);
    if (result_5 == 0u) {
        return result_5;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
        return cro_target_TeamSelect_three_000400(result_2, loaded_10, 0u);
    }
}

// CRO file offset 0x31e8.
extern "C" uint32_t team_select_call_sequence_at_0031e8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x90);
    if (loaded_2 != 0u) {
        return 1u;
    } else {
        uint32_t result_12 = cro_target_TeamSelect_four_000420(word_1, 0x10u, 0u, word_1);
        if (result_12 == 0u) {
            return 1u;
        } else {
            uint32_t result_19 = cro_target_TeamSelect_one_0003d8(word_0);
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9c);
            uint32_t result_21 = cro_target_TeamSelect_two_000518(result_19, loaded_20);
            if (result_21 == 0u) {
                return 1u;
            } else {
                uint32_t result_28 = cro_target_TeamSelect_one_0003d8(word_0);
                uint32_t loaded_29 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9c);
                cro_target_TeamSelect_two_000428(result_28, loaded_29);
                return 0u;
            }
        }
    }
}

// CRO file offset 0x3f5c.
extern "C" uint32_t team_select_bound_reference_at_003f5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x90);
    if (loaded_0 != 0u) {
        return word_0;
    } else {
        return cro_target_TeamSelect_four_005bc4(word_0, (static_cast<uint32_t>(word_1) & 0xffu), loaded_0, word_3);
    }
}

// CRO file offset 0x5e7c.
extern "C" uint32_t team_select_call_and_return_at_005e7c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_TeamSelect_four_0003d8(word_0, word_1, word_2, word_3);
    if (word_2 == 0u) {
        return cro_target_TeamSelect_two_000418(result_3, word_1);
    } else {
        return cro_target_TeamSelect_three_0005c8(result_3, word_1, 0u);
    }
}
