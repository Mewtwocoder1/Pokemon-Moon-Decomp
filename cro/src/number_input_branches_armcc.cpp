#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_NumberInput_words_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_words_0003c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_words_0003d0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1604.
extern "C" uint32_t number_input_forward_loaded_at_001604(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_NumberInput_words_0001b8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x94), second, fourth);
}

// CRO file offset 0x1c44.
extern "C" uint32_t number_input_forward_loaded_at_001c44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NumberInput_words_0003c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18), second, third, fourth);
}

// CRO file offset 0x1c4c.
extern "C" uint32_t number_input_forward_loaded_at_001c4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NumberInput_words_0003d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x14), second, third, fourth);
}
