#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_EggHatching_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_words_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_words_000370(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4f8.
extern "C" uint32_t egg_hatching_forward_at_0004f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_000188(first, second, third, fourth);
}

// CRO file offset 0x7d8.
extern "C" uint32_t egg_hatching_forward_at_0007d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_000188(first, second, third, fourth);
}

// CRO file offset 0x7f4.
extern "C" uint32_t egg_hatching_forward_at_0007f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1000.
extern "C" uint32_t egg_hatching_forward_at_001000(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1070.
extern "C" uint32_t egg_hatching_lower_view_selection_get_resource_buffer(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_0002d8(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa8)), 0x28), second, third, fourth);
}

// CRO file offset 0x17b0.
extern "C" uint32_t egg_hatching_get_network_resource_buffer(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EggHatching_words_0002d8(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 0x28), second, third, fourth);
}

// CRO file offset 0x1dd0.
extern "C" uint32_t egg_hatching_forward_loaded_at_001dd0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    return cro_target_EggHatching_words_000370(second, 0x0u, cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x30), second);
}
