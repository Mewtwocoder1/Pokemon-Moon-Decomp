#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0xd4c.
extern "C" uint32_t app_demo_configure_second_intro_sequence(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0x498) = loaded_0;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    return loaded_2;
}

// CRO file offset 0x16c0.
extern "C" uint32_t app_demo_configure_second_intro_sequence_from_secondary_base(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0x498) = loaded_0;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    return loaded_2;
}
