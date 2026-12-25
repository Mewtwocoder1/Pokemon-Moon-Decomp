#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_Config_002d64;
extern "C" uint32_t cro_target_Config_four_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Config_003c30;
extern "C" unsigned char cro_address_Config_004130;
extern "C" uint32_t cro_target_Config_four_0003c0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2d54.
extern "C" uint32_t config_bound_reference_at_002d54_uint32(uint32_t word_0)
{
    return (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_Config_002d64)) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) << 3)) - word_0)) << 2));
}

// CRO file offset 0x3be8.
extern "C" uint32_t config_call_and_return_at_003be8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_4 = cro_target_Config_four_000548(word_0, word_1, loaded_1, loaded_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0) = reinterpret_cast<uintptr_t>(&cro_address_Config_003c30);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x80) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x84) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x94) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_4), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x9c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xa0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x98) = word_1;
    return result_4;
}

// CRO file offset 0x40cc.
extern "C" uint32_t config_call_and_return_at_0040cc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Config_004130);
    cro_target_Config_four_0003c0((static_cast<uint32_t>(word_0) + 4u), 0x80u, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x84) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x94) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x98) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x9c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xbc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xac) = 0u;
    return word_0;
}
