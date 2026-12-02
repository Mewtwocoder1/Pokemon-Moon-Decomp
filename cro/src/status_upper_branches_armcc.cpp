#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_StatusUpper_words_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_StatusUpper_release_000198(void *);
extern "C" uint32_t cro_target_StatusUpper_words_000350(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8dc.
extern "C" void status_upper_release_result_at_0008dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_StatusUpper_release_000198(reinterpret_cast<void *>(cro_target_StatusUpper_words_000210(first, second, third, fourth)));
}

// CRO file offset 0x8ec.
extern "C" uint32_t status_upper_forward_at_0008ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StatusUpper_words_000210(first, second, third, fourth);
}

// CRO file offset 0x1290.
extern "C" uint32_t status_upper_forward_present_member_at_001290(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24);
    if (child == 0) {
        return 0;
    }
    return cro_target_StatusUpper_words_000350(child, second, third, fourth);
}
