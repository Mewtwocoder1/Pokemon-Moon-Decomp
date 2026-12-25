#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_TeamSelect_0021a8;
extern "C" unsigned char cro_address_TeamSelect_002be8;
extern "C" uint32_t cro_target_TeamSelect_four_000478(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_one_000480(uint32_t);
extern "C" uint32_t cro_target_TeamSelect_one_000488(uint32_t);
extern "C" uint32_t cro_target_TeamSelect_one_000188(uint32_t);
extern "C" unsigned char cro_address_TeamSelect_002c18;

// CRO file offset 0x2150.
extern "C" uint32_t team_select_bound_reference_at_002150_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TeamSelect_0021a8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x48) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    return word_0;
}

// CRO file offset 0x2bb8.
extern "C" uint32_t team_select_call_sequence_at_002bb8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TeamSelect_002be8);
    cro_target_TeamSelect_four_000478(word_0, word_1, word_2, word_3);
    cro_target_TeamSelect_one_000480(word_0);
    uint32_t result_9 = cro_target_TeamSelect_one_000488(word_0);
    return cro_target_TeamSelect_one_000188(result_9);
}

// CRO file offset 0x2bec.
extern "C" uint32_t team_select_call_sequence_at_002bec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TeamSelect_002c18);
    cro_target_TeamSelect_four_000478(word_0, word_1, word_2, word_3);
    cro_target_TeamSelect_one_000480(word_0);
    return cro_target_TeamSelect_one_000488(word_0);
}

// CRO file offset 0x4f9c.
extern "C" float team_select_float_fields_at_004f9c_float(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    float loaded_1 = cro::field<float>(reinterpret_cast<const void *>(loaded_0), 0x228);
    return loaded_1;
}

// CRO file offset 0x7f6c.
extern "C" void team_select_field_access_at_007f6c_void(uint32_t word_0)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0 - 8u), 0) = 1u;
}

// CRO file offset 0xaf60.
extern "C" float team_select_float_fields_at_00af60_float(float float_0)
{
    float calculated_0 = (float_0 * float_0);
    return calculated_0;
}

// CRO file offset 0xaf68.
extern "C" float team_select_float_fields_at_00af68_float(float float_0)
{
    float calculated_1 = (1.0f - float_0);
    float calculated_2 = 1.0f;
    float calculated_3 = (calculated_2 - (calculated_1 * calculated_1));
    return calculated_3;
}

// CRO file offset 0xb0c0.
extern "C" float team_select_float_fields_at_00b0c0_float(float float_0)
{
    float calculated_0 = (float_0 * float_0);
    float calculated_1 = (calculated_0 * float_0);
    return calculated_1;
}

// CRO file offset 0xb0cc.
extern "C" float team_select_float_fields_at_00b0cc_float(float float_0)
{
    float calculated_1 = (1.0f - float_0);
    float calculated_2 = 1.0f;
    float calculated_3 = (calculated_1 * calculated_1);
    float calculated_4 = (calculated_2 - (calculated_3 * calculated_1));
    return calculated_4;
}

// CRO file offset 0xb144.
extern "C" float team_select_float_fields_at_00b144_float(float float_0)
{
    float calculated_0 = (float_0 * float_0);
    float calculated_1 = (calculated_0 * float_0);
    float calculated_2 = (calculated_1 * float_0);
    return calculated_2;
}

// CRO file offset 0xb1d8.
extern "C" float team_select_float_fields_at_00b1d8_float(float float_0)
{
    float calculated_0 = (float_0 * float_0);
    float calculated_1 = (calculated_0 * float_0);
    float calculated_2 = (calculated_1 * float_0);
    float calculated_3 = (calculated_2 * float_0);
    return calculated_3;
}
