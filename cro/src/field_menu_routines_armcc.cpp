#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldMenu_four_0006a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_0006b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_000200(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000708(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_000710(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_three_0005b8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_0008b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_0003b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000260(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_three_000940(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000460(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_four_000560(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_two_0009f8(uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldMenu_00ee90[];
extern "C" uint32_t cro_target_FieldMenu_four_000c30(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000248(uint32_t);
extern "C" uint32_t cro_target_FieldMenu_one_000488(uint32_t);

// CRO file offset 0x5704.
extern "C" uint32_t field_menu_call_and_return_at_005704_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro_target_FieldMenu_four_0006a8(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    return cro_target_FieldMenu_two_0006b0(loaded_6, word_2);
}

// CRO file offset 0x5d8c.
extern "C" uint32_t field_menu_call_and_return_at_005d8c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_two_000200(result_1, 0u);
}

// CRO file offset 0x5da0.
extern "C" uint32_t field_menu_bound_reference_at_005da0_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x84);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 4);
    return cro_target_FieldMenu_four_000190(0x65u, loaded_3, 0u, 0xffu);
}

// CRO file offset 0x5db8.
extern "C" uint32_t field_menu_call_and_return_at_005db8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_four_000708(result_1, 2u, 0xeu, 0u);
}

// CRO file offset 0x5dd4.
extern "C" uint32_t field_menu_call_sequence_at_005dd4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_FieldMenu_two_000200(result_1, 2u);
    return cro_target_FieldMenu_two_000710(result_3, 0x37u);
}

// CRO file offset 0x62d4.
extern "C" uint32_t field_menu_call_and_return_at_0062d4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_three_0005b8(result_1, 2u, 3u);
}

// CRO file offset 0x8640.
extern "C" uint32_t field_menu_call_and_return_at_008640_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_three_0005b8(result_1, 2u, 4u);
}

// CRO file offset 0x8658.
extern "C" uint32_t field_menu_call_and_return_at_008658_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
    cro_target_FieldMenu_four_0008b0(loaded_2, 1u, word_2, word_3);
    return cro_target_FieldMenu_two_0003b0(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
}

// CRO file offset 0x8808.
extern "C" uint32_t field_menu_call_and_return_at_008808_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_four_000260(result_2, 2u, 0x24u, word_1);
}

// CRO file offset 0x9330.
extern "C" uint32_t field_menu_field_access_at_009330_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc0) = (static_cast<uint32_t>(word_1) ^ 1u);
    return word_0;
}

// CRO file offset 0x9f2c.
extern "C" uint32_t field_menu_call_and_return_at_009f2c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_three_000940(result_2, 0u, word_1);
}

// CRO file offset 0x9f48.
extern "C" uint32_t field_menu_call_sequence_at_009f48_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    cro_target_FieldMenu_three_000940(result_2, 1u, 0u);
    cro_target_FieldMenu_three_000940(result_2, 0u, 0u);
    cro_target_FieldMenu_four_000260(result_2, 0u, 0x63u, 0u);
    return cro_target_FieldMenu_two_0003b0(word_0, 0u);
}

// CRO file offset 0x9f98.
extern "C" uint32_t field_menu_call_and_return_at_009f98_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
    cro_target_FieldMenu_four_0008b0(loaded_2, 0u, word_2, word_3);
    return cro_target_FieldMenu_two_0003b0(word_0, 0u);
}

// CRO file offset 0xadfc.
extern "C" uint32_t field_menu_call_and_return_at_00adfc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xfc);
    cro_target_FieldMenu_four_000460(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xec);
    return cro_target_FieldMenu_one_000460(loaded_4);
}

// CRO file offset 0xbd3c.
extern "C" uint32_t field_menu_call_and_return_at_00bd3c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_three_0005b8(result_1, 0u, 0xfbu);
}

// CRO file offset 0xbdd0.
extern "C" uint32_t field_menu_call_and_return_at_00bdd0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_FieldMenu_four_000560(word_0, word_1, word_2, word_3);
    return cro_target_FieldMenu_two_0009f8(result_1, 1u);
}

// CRO file offset 0xbf40.
extern "C" uint32_t field_menu_field_access_at_00bf40_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x10a) = (static_cast<uint32_t>(word_1) ^ 1u);
    return word_0;
}

// CRO file offset 0xee58.
extern "C" uint32_t field_menu_call_sequence_at_00ee58_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00ee90);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x80) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_FieldMenu_00ee90)) + 0x6cu);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
    cro_target_FieldMenu_four_000c30(loaded_6, loaded_7, word_2, word_3);
    uint32_t result_10 = cro_target_FieldMenu_one_000248((static_cast<uint32_t>(word_0) + 0x98u));
    return cro_target_FieldMenu_one_000488((static_cast<uint32_t>(result_10) - 0x98u));
}
