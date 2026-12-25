#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Finder_008c9c[];
extern "C" uint32_t cro_target_Finder_words_000550(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Finder_release_000268(void *);
extern "C" unsigned char cro_address_Finder_008cb8[];

// CRO file offset 0x8c80, including its literal pool.
extern "C" void finder_initialize_and_forward_write_at_008c80(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Finder_008c9c);
    uint32_t result_3 = cro_target_Finder_words_000550((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Finder_008c9c), third, fourth);
    cro_target_Finder_release_000268(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x8ca0, including its literal pool.
extern "C" uint32_t finder_write_fields_return_at_008ca0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Finder_008cb8);
    uint32_t result_3 = cro_target_Finder_words_000550((first + 8u), reinterpret_cast<uintptr_t>(cro_address_Finder_008cb8), third, fourth);
    return (result_3 - 8u);
}
