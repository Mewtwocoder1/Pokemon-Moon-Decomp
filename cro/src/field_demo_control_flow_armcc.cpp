#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldDemo_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldDemo_four_000210(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x408.
extern "C" uint32_t field_demo_bound_reference_at_000408_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_0 != 2u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
        return cro_target_FieldDemo_four_0001b8(loaded_5, loaded_0, word_2, word_3);
    }
}

// CRO file offset 0x5c4.
extern "C" uint32_t field_demo_bound_reference_at_0005c4_uint32(uint32_t word_0, uint32_t, uint32_t word_2)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_0 != 2u) {
        return word_0;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
        return cro_target_FieldDemo_four_000210(loaded_6, word_2, word_2, loaded_0);
    }
}
