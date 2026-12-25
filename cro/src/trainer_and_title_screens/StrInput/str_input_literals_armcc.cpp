#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_StrInput_0050e8[];
extern "C" uint32_t cro_target_StrInput_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_StrInput_release_000240(void *);
extern "C" unsigned char cro_address_StrInput_005104[];

// CRO file offset 0x50cc, including its literal pool.
extern "C" void str_input_initialize_and_forward_write_at_0050cc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_StrInput_0050e8);
    uint32_t result_3 = cro_target_StrInput_words_0002d0((first + 0x70u), reinterpret_cast<uintptr_t>(cro_address_StrInput_0050e8), third, fourth);
    cro_target_StrInput_release_000240(reinterpret_cast<void *>((result_3 - 0x70u)));
}

// CRO file offset 0x50ec, including its literal pool.
extern "C" uint32_t str_input_write_fields_return_at_0050ec(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_StrInput_005104);
    uint32_t result_3 = cro_target_StrInput_words_0002d0((first + 0x70u), reinterpret_cast<uintptr_t>(cro_address_StrInput_005104), third, fourth);
    return (result_3 - 0x70u);
}
