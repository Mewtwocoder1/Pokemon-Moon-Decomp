#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldGimmickPokecen_four_0002cc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickPokecen_two_00020c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldGimmickPokecen_two_0002cc(uint32_t, uint32_t);

// CRO file offset 0x1b34.
extern "C" uint32_t field_gimmick_pokecen_call_sequence_at_001b34_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_FieldGimmickPokecen_four_0002cc((static_cast<uint32_t>((word_0 + 0x14u)) + 4u), loaded_2, word_2, word_3);
    uint32_t result_7 = cro_target_FieldGimmickPokecen_two_00020c((static_cast<uint32_t>(word_0) + 0x18u), 0u);
    return cro_target_FieldGimmickPokecen_two_0002cc((static_cast<uint32_t>(word_0) + 0x18u), result_7);
}
