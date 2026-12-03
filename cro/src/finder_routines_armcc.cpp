#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Finder_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_three_000198(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_two_0001d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_two_0001d8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Finder_002ae0;
extern "C" unsigned char cro_address_Finder_003c6c;
extern "C" uint32_t cro_target_Finder_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Finder_003c70;
extern "C" unsigned char cro_address_Finder_005d90;
extern "C" unsigned char cro_address_Finder_005e5c;
extern "C" uint32_t cro_target_Finder_four_0005a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_three_0005b8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_four_000428(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_one_000268(uint32_t);

// CRO file offset 0x89c.
extern "C" uint32_t finder_call_and_return_at_00089c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_Finder_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Finder_three_000198(result_4, loaded_5, word_1);
}

// CRO file offset 0x9e0.
extern "C" uint32_t finder_call_sequence_at_0009e0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    cro_target_Finder_four_0001c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro_target_Finder_two_0001d0(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    return cro_target_Finder_two_0001d8(loaded_8, word_2);
}

// CRO file offset 0x2aac.
extern "C" uint32_t finder_call_and_return_at_002aac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_5 = cro_target_Finder_four_000420(word_0, word_1, loaded_2, loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0) = reinterpret_cast<uintptr_t>(&cro_address_Finder_002ae0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x84) = word_2;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_5), 0x8c) = 0u;
    return result_5;
}

// CRO file offset 0x3b70.
extern "C" uint32_t finder_float_fields_at_003b70_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    return word_0;
}

// CRO file offset 0x3b84.
extern "C" uint32_t finder_float_fields_at_003b84_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    return word_0;
}

// CRO file offset 0x3c34.
extern "C" uint32_t finder_call_sequence_at_003c34_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    uint32_t result_6 = cro_target_Finder_four_000218((word_0 + 4u), reinterpret_cast<uintptr_t>(&cro_address_Finder_003c6c), 0x20u, 6u);
    uint32_t result_11 = cro_target_Finder_four_000218((static_cast<uint32_t>(result_6) + 0xc0u), reinterpret_cast<uintptr_t>(&cro_address_Finder_003c70), 0x10u, 0x1eu);
    return (static_cast<uint32_t>(result_11) - 0xc4u);
}

// CRO file offset 0x3cd4.
extern "C" uint32_t finder_float_fields_at_003cd4_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0xffffffffu;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0xffffffffu;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0xffffffffu;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0xffffffffu;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0xffffffffu;
    return word_0;
}

// CRO file offset 0x3d04.
extern "C" uint32_t finder_float_fields_at_003d04_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    return word_0;
}

// CRO file offset 0x3d24.
extern "C" uint32_t finder_float_fields_at_003d24_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    return word_0;
}

// CRO file offset 0x5d34.
extern "C" uint32_t finder_call_and_return_at_005d34_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_Finder_four_000218(word_0, reinterpret_cast<uintptr_t>(&cro_address_Finder_005d90), 0x10u, 4u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x34) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x3c) = 0.0f;
    return result_4;
}

// CRO file offset 0x5e10.
extern "C" uint32_t finder_call_and_return_at_005e10_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_Finder_four_000218(word_0, reinterpret_cast<uintptr_t>(&cro_address_Finder_005e5c), 0x10u, 3u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    return result_4;
}

// CRO file offset 0x5e64.
extern "C" uint32_t finder_call_and_return_at_005e64_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_5 = cro_target_Finder_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Finder_four_0005a8(result_5, loaded_6, word_1, word_2);
}

// CRO file offset 0x5efc.
extern "C" uint32_t finder_call_and_return_at_005efc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_Finder_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Finder_three_0005b8(result_4, loaded_5, word_1);
}

// CRO file offset 0x900c.
extern "C" uint32_t finder_call_and_return_at_00900c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Finder_four_000428((static_cast<uint32_t>(word_0) - 0x88u), word_1, word_2, word_3);
    return cro_target_Finder_one_000268(result_2);
}
