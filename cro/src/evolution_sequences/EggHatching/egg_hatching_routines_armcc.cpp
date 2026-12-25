#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_EggHatching_four_0002a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_four_0002a8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xdd8.
extern "C" uint32_t egg_hatching_application_system_load_from_resource_buffer(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x28);
    uint32_t result_5 = cro_target_EggHatching_four_0002a0(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_EggHatching_four_0002a8((static_cast<uint32_t>(loaded_6) + 0x44u), 0x5du, result_5, loaded_6);
}
