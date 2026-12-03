#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_DendouDemo_four_0005d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_three_0005d8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_four_000768(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_two_000770(uint32_t, uint32_t);
extern "C" unsigned char cro_address_DendouDemo_003700;

// CRO file offset 0x1860.
extern "C" uint32_t dendou_demo_call_and_return_at_001860_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_DendouDemo_four_0005d0(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x80);
    return cro_target_DendouDemo_three_0005d8(word_0, loaded_4, 0u);
}

// CRO file offset 0x2e18.
extern "C" uint32_t dendou_demo_field_access_at_002e18_uint32(uint32_t word_0, uint32_t word_1)
{
    int8_t loaded_2 = cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 4))) << 2))), 0x25);
    return static_cast<uint32_t>(loaded_2);
}

// CRO file offset 0x3040.
extern "C" uint32_t dendou_demo_call_sequence_at_003040_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_DendouDemo_four_000768(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_DendouDemo_two_000770(result_2, 0u);
    uint32_t loaded_6 = (result_4 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30) : result_4);
    return (result_4 == 0u ? 2u : loaded_6);
}

// CRO file offset 0x36b8.
extern "C" uint32_t dendou_demo_bound_reference_at_0036b8_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_DendouDemo_003700);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = 0u;
    return word_0;
}

// CRO file offset 0x38f0.
extern "C" uint32_t dendou_demo_float_fields_at_0038f0_uint32(uint32_t word_0)
{
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 2) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 3) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 5) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x2c) = 0.0f;
    return word_0;
}
