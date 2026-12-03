#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickBattleInst_four_0017d0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x84c.
extern "C" uint32_t field_gimmick_battle_inst_call_and_return_at_00084c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    if (loaded_2 >= loaded_3) {
        return 1u;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(loaded_2) << 2))), 8);
        uint32_t result_11 = cro_target_FieldGimmickBattleInst_four_0017d0(loaded_10, word_1, loaded_3, word_3);
        uint32_t loaded_13 = (result_11 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28) : result_11);
        if (result_11 != 0u) {
                cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = loaded_13;
        }
        if (result_11 == 0u) {
            return loaded_13;
        } else {
            return 1u;
        }
    }
}
