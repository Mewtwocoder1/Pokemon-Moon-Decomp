#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TownMapParts_words_0004f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_TownMapParts_release_000430(void *);

// CRO file offset 0x450c.
extern "C" void town_map_parts_release_result_at_00450c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TownMapParts_release_000430(reinterpret_cast<void *>(cro_target_TownMapParts_words_0004f0(first, second, third, fourth)));
}

// CRO file offset 0x451c.
extern "C" uint32_t town_map_parts_forward_at_00451c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TownMapParts_words_0004f0(first, second, third, fourth);
}
