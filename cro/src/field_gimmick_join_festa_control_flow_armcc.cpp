#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_four_000780(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFesta_one_0001d0(uint32_t);

// CRO file offset 0x434.
extern "C" uint32_t field_gimmick_join_festa_refresh_component_parent_links_after_ready(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldGimmickJoinFesta_four_000780(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        return result_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        return cro_target_FieldGimmickJoinFesta_one_0001d0(loaded_7);
    }
}
