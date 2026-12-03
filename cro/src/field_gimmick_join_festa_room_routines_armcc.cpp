#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_one_000190(uint32_t);

// CRO file offset 0x308.
extern "C" uint32_t field_gimmick_join_festa_room_call_and_return_at_000308_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_FieldGimmickJoinFestaRoom_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_FieldGimmickJoinFestaRoom_one_000190(loaded_4);
}
