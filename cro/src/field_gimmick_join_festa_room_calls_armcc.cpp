#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_four_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_one_000250(uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_one_000258(uint32_t);
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_one_000260(uint32_t);

// CRO file offset 0x6c4.
extern "C" uint32_t field_gimmick_join_festa_room_call_sequence_value_at_0006c4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_3 = cro_target_FieldGimmickJoinFestaRoom_four_000248(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t result_7 = cro_target_FieldGimmickJoinFestaRoom_one_000250(loaded_6);
    if (result_7 == 0u) {
        return result_7;
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    uint32_t result_11 = cro_target_FieldGimmickJoinFestaRoom_one_000258(loaded_10);
    if (result_11 == 0u) {
        return result_11;
    }
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_FieldGimmickJoinFestaRoom_one_000260(loaded_14);
    return 1u;
}
