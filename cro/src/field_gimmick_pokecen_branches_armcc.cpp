#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldGimmickPokecen_words_000184(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2af4.
extern "C" uint32_t field_gimmick_pokecen_forward_at_002af4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldGimmickPokecen_words_000184(first, second, third, fourth);
}
