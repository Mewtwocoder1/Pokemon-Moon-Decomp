#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Shop_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_two_000190(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_four_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_three_000238(uint32_t, uint32_t, uint32_t);

// CRO file offset 0xb50.
extern "C" uint32_t shop_call_sequence_at_000b50_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Shop_four_000180(word_0, word_1, word_2, word_3);
    cro_target_Shop_four_000188(result_1, 0u, 0x44u, 0u);
    return cro_target_Shop_four_000188(result_1, 0u, 0x45u, 0u);
}

// CRO file offset 0xd3c.
extern "C" uint32_t shop_call_sequence_at_000d3c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Shop_four_000180(word_0, word_1, word_2, word_3);
    uint32_t result_6 = cro_target_Shop_two_000190(result_3, 1u);
    cro_target_Shop_four_000248(result_3, 0u, word_2, 1u);
    cro_target_Shop_three_000238(result_3, result_6, word_1);
    return result_6;
}

// CRO file offset 0x1f90.
extern "C" uint32_t shop_call_and_return_at_001f90_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Shop_four_000180(word_0, word_1, word_2, word_3);
    return cro_target_Shop_four_000188(result_2, 0u, 0xbu, word_1);
}
