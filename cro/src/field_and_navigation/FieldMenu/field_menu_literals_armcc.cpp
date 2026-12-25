#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldMenu_00f738[];
extern "C" uint32_t cro_target_FieldMenu_words_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldMenu_release_000438(void *);
extern "C" unsigned char cro_address_FieldMenu_00f754[];

// CRO file offset 0xf71c, including its literal pool.
extern "C" void field_menu_initialize_and_forward_write_at_00f71c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00f738);
    uint32_t result_3 = cro_target_FieldMenu_words_0002e0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00f738), third, fourth);
    cro_target_FieldMenu_release_000438(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0xf73c, including its literal pool.
extern "C" uint32_t field_menu_write_fields_return_at_00f73c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00f754);
    uint32_t result_3 = cro_target_FieldMenu_words_0002e0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00f754), third, fourth);
    return (result_3 - 8u);
}
