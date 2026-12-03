#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x1a0c.
extern "C" void status_field_access_at_001a0c_void(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = 0u;
}

// CRO file offset 0x95d0.
extern "C" void status_field_access_at_0095d0_void(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
}
