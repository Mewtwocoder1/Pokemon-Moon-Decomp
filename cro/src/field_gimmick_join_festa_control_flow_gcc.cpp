#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_four_000780(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_one_000198(uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_one_000188(uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_one_000190(uint32_t);

// CRO file offset 0x338.
extern "C" uint32_t field_gimmick_join_festa_call_sequence_at_000338_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldGimmickJoinFesta_four_000780(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
        return cro_target_FieldGimmickJoinFesta_one_000198(loaded_5);
    } else {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        cro_target_FieldGimmickJoinFesta_one_000188(loaded_9);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
        cro_target_FieldGimmickJoinFesta_one_000190(loaded_11);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
        return cro_target_FieldGimmickJoinFesta_one_000198(loaded_13);
    }
}
