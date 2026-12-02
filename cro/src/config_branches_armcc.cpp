#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Config_words_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_words_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_words_00215c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Config_release_0001d0(void *);

// CRO file offset 0x64c.
extern "C" uint32_t config_forward_loaded_at_00064c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Config_words_000198(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), second, third, fourth);
}

// CRO file offset 0x194c.
extern "C" uint32_t config_forward_at_00194c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Config_words_0001d0(first, second, third, fourth);
}

// CRO file offset 0x214c.
extern "C" void config_release_result_at_00214c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Config_release_0001d0(reinterpret_cast<void *>(cro_target_Config_words_00215c(first, second, third, fourth)));
}

// CRO file offset 0x4134.
extern "C" uint32_t config_forward_at_004134(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Config_words_0001d0(first, second, third, fourth);
}

// CRO file offset 0x4338.
extern "C" uint32_t config_forward_adjusted_at_004338(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Config_words_0001d0((first - 0x1cu), second, third, fourth);
}
