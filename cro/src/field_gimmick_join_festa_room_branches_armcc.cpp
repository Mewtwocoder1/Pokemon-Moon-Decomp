#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldGimmickJoinFestaRoom_words_0001e8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4d0.
extern "C" uint32_t field_gimmick_join_festa_room_forward_loaded_at_0004d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldGimmickJoinFestaRoom_words_0001e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}
