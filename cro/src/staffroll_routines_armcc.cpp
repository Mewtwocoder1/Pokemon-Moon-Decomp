#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Staffroll_four_000250(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_one_000258(uint32_t);
extern "C" uint32_t cro_target_Staffroll_four_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_one_0002d8(uint32_t);

// CRO file offset 0xcc0.
extern "C" uint32_t staffroll_call_and_return_at_000cc0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    cro_target_Staffroll_four_000250(loaded_2, word_1, word_2, word_3);
    return cro_target_Staffroll_one_000258(word_0);
}

// CRO file offset 0xff8.
extern "C" uint32_t staffroll_float_fields_at_000ff8_uint32(uint32_t word_0, float float_0)
{
    float loaded_0 = cro::field<float>(reinterpret_cast<const void *>(word_0), 0xac);
    float calculated_1 = (loaded_0 + float_0);
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xac) = calculated_1;
    return word_0;
}

// CRO file offset 0x1288.
extern "C" uint32_t staffroll_float_fields_at_001288_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    cro::field<float>(reinterpret_cast<void *>(loaded_0), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(loaded_0), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(loaded_0), 0x24) = 0.0f;
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_5) & 0xefu)) | 0x10u);
    return loaded_0;
}

// CRO file offset 0x2158.
extern "C" uint32_t staffroll_field_access_at_002158_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = loaded_0;
    return 1u;
}

// CRO file offset 0x2fcc.
extern "C" float staffroll_float_fields_at_002fcc_float(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    float loaded_1 = cro::field<float>(reinterpret_cast<const void *>(loaded_0), 0x64);
    return loaded_1;
}

// CRO file offset 0x2ff4.
extern "C" uint32_t staffroll_field_access_at_002ff4_uint32()
{
    return 0x119u;
}

// CRO file offset 0x30c8.
extern "C" uint32_t staffroll_call_and_return_at_0030c8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Staffroll_four_0002d8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Staffroll_one_0002d8(loaded_4);
}
