#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x1a0c.
struct Registers001a0c { uint32_t first, second, third; };
extern "C" __value_in_regs Registers001a0c status_field_access_at_001a0c_void(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t value)
{
    value = 0;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_2;
    __schedule_barrier();
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = value;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x14) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = value;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = value;
    Registers001a0c keep = { word_0, word_1, word_2 };
    return keep;
}

// CRO file offset 0x95d0.
extern "C" void status_field_access_at_0095d0_void(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t value)
{
    value = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = value;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = value;
}
