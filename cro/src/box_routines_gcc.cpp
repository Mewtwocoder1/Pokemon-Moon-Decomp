#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Box_four_0002c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_0002f4(uint32_t, uint32_t);

// CRO file offset 0x1e124.
extern "C" uint32_t box_field_access_at_01e124_uint32(uint32_t word_0)
{
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x16) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x17) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x19) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    return word_0;
}

// CRO file offset 0x1f0f8.
extern "C" uint32_t box_field_access_at_01f0f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 4u)), 0x84) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 4u)), 0x88) = word_1;
    return (word_0 + 4u);
}

// CRO file offset 0x276c0.
extern "C" uint32_t box_call_and_return_at_0276c0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_4 = cro_target_Box_four_0002c4((static_cast<uint32_t>(word_0) - 0x84u), 0u, word_2, word_3);
    return cro_target_Box_two_0002f4(result_4, (static_cast<uint32_t>(word_1) + 0x100u));
}
