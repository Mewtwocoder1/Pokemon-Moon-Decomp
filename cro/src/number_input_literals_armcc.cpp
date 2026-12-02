#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_NumberInput_001914[];
extern "C" uint32_t cro_target_NumberInput_words_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_NumberInput_release_0002d8(void *);
extern "C" unsigned char cro_address_NumberInput_001930[];

// CRO file offset 0x18f8, including its literal pool.
extern "C" void number_input_initialize_and_forward_write_at_0018f8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_NumberInput_001914);
    uint32_t result_3 = cro_target_NumberInput_words_000338((first + 0x80u), reinterpret_cast<uintptr_t>(cro_address_NumberInput_001914), third, fourth);
    cro_target_NumberInput_release_0002d8(reinterpret_cast<void *>((result_3 - 0x80u)));
}

// CRO file offset 0x1918, including its literal pool.
extern "C" uint32_t number_input_write_fields_return_at_001918(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_NumberInput_001930);
    uint32_t result_3 = cro_target_NumberInput_words_000338((first + 0x80u), reinterpret_cast<uintptr_t>(cro_address_NumberInput_001930), third, fourth);
    return (result_3 - 0x80u);
}
