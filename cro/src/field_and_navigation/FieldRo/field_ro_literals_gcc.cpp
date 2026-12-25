#include "../../field_ro_imports.hpp"

#include "../../leaf_fields.hpp"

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
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_019450);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}

// CRO file offset 0x199e0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0199e0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0199f0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}

// CRO file offset 0x1a318, including its literal pool.
extern "C" void field_ro_write_fields_write_at_01a318(uint32_t first, uint32_t second, uint32_t third, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01a32c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = third;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
}

// CRO file offset 0x1b0f0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_01b0f0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01b100);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}

// CRO file offset 0x58b1c, including its literal pool.
struct Registers058b1c { uint32_t first, second, third; };
extern "C" __value_in_regs Registers058b1c field_ro_write_fields_return_at_058b1c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_058000(first, second, third, fourth);
    uint32_t value = 0x9003bu;
    __schedule_barrier();
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_058b3c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x108) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = table;
    Registers058b1c keep = { result_1, value, table };
    return keep;
}

// CRO file offset 0x6155c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_06155c(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_06156c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}

// CRO file offset 0x62760, including its literal pool.
extern "C" uint32_t field_ro_initialize_stop_event_animation_handler(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_FieldRo_062770);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}
