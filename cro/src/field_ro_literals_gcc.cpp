#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldRo_019450[];
extern "C" unsigned char cro_address_FieldRo_0199f0[];
extern "C" unsigned char cro_address_FieldRo_01a32c[];
extern "C" unsigned char cro_address_FieldRo_01b100[];
extern "C" uint32_t cro_target_FieldRo_words_058000(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_058b3c[];
extern "C" unsigned char cro_address_FieldRo_06156c[];
extern "C" unsigned char cro_address_FieldRo_062770[];

// CRO file offset 0x19440, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_019440(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_019450);
    return first;
}

// CRO file offset 0x199e0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0199e0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0199f0);
    return first;
}

// CRO file offset 0x1a318, including its literal pool.
extern "C" void field_ro_write_fields_write_at_01a318(uint32_t first, uint32_t second, uint32_t third, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = third;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01a32c);
}

// CRO file offset 0x1b0f0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_01b0f0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01b100);
    return first;
}

// CRO file offset 0x58b1c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_058b1c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_058000(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x108) = 0x9003bu;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_058b3c);
    return result_1;
}

// CRO file offset 0x6155c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_06155c(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_06156c);
    return first;
}

// CRO file offset 0x62760, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_062760(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_062770);
    return first;
}
