#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_one_085a08(uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0907fc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_080b94(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07990c(uint32_t, uint32_t);

// CRO file offset 0xcc298.
extern "C" uint32_t battle_call_sequence_at_0cc298_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_4 = cro_target_Battle_one_085a08(2u);
    if (result_4 == word_2) {
        uint32_t result_9 = cro_target_Battle_two_090034(word_1, word_2);
        uint32_t result_12 = cro_target_Battle_two_0907fc(result_9, 0x15u);
        if (result_12 == 0u) {
            uint32_t result_17 = cro_target_Battle_two_0907fc(result_9, 0x20u);
            if (result_17 != 0u) {
                return cro_target_Battle_two_080b94(0x26u, 0x23u);
            } else {
                uint32_t result_27 = cro_target_Battle_two_07990c(word_1, 2u);
                bool participant_matches = result_27 != 0u;
                __schedule_barrier();
                __nop();
                if (participant_matches) {
                    return cro_target_Battle_two_080b94(0x26u, 0x14u);
                } else {
                    return result_27;
                }
            }
        } else {
            return cro_target_Battle_two_080b94(0x26u, 0x23u);
        }
    } else {
        return result_4;
    }
}

// CRO file offset 0xd5b50.
extern "C" uint32_t battle_call_sequence_at_0d5b50_uint32(uint32_t, uint32_t, uint32_t word_2)
{
    uint32_t result_3 = cro_target_Battle_one_085a08(3u);
    if (result_3 == word_2) {
        return cro_target_Battle_two_080b94(0x2cu, 6u);
    } else {
        uint32_t result_12 = cro_target_Battle_one_085a08(4u);
        bool second_key_matches = result_12 == word_2;
        __schedule_barrier();
        __nop();
        if (second_key_matches) {
            return cro_target_Battle_two_080b94(0x2bu, 6u);
        } else {
            return result_12;
        }
    }
}
