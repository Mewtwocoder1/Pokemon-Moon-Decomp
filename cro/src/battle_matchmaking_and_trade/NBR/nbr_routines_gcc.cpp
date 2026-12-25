#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0xb404.
struct Registers00b404 { uint32_t first, second, third; };
extern "C" __value_in_regs Registers00b404 nbr_field_access_at_00b404_uint32(uint32_t word_0)
{
    uint32_t value = 2u;
    uint32_t second_value = 1u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x20u), 0) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x4c) = second_value;
    Registers00b404 keep = { word_0, value, second_value };
    return keep;
}
