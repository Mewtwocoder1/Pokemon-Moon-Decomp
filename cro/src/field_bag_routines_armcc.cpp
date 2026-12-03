#include "leaf_fields.hpp"

// CRO file offset 0x0ba0.
extern "C" bool field_bag_is_byte_9d_clear(const void *state)
{
    switch (cro::field<uint8_t>(state, 0x9d)) {
    case 0:
        return true;
    default:
        return false;
    }
}

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldBag_four_000440(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldBag_two_000448(uint32_t, uint32_t);

// CRO file offset 0x2208.
extern "C" uint32_t field_bag_call_and_return_at_002208_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_FieldBag_four_000440(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    return cro_target_FieldBag_two_000448(loaded_6, word_2);
}
