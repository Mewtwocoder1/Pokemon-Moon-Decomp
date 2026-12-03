#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_JoinFestaAttractionListSelect_000fcc;
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_0002c8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_0023b4(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionListSelect_000ff4;
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_two_0002e0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_three_000258(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionListSelect_001b18;
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_000378(uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionListSelect_001b38;
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000388(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_000388(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_001c24(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_one_0003d0(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000410(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionListSelect_0023e8;
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_two_0001b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xfa4.
extern "C" uint32_t join_festa_attraction_list_select_call_sequence_at_000fa4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_000fcc);
    uint32_t result_3 = cro_target_JoinFestaAttractionListSelect_four_0002c0((word_0 + 0xa0u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_000fcc), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionListSelect_one_0002c8((static_cast<uint32_t>(result_3) - 0x40u));
    uint32_t result_7 = cro_target_JoinFestaAttractionListSelect_one_0023b4((static_cast<uint32_t>(result_5) - 0x60u));
    return cro_target_JoinFestaAttractionListSelect_one_000188(result_7);
}

// CRO file offset 0xfd0.
extern "C" uint32_t join_festa_attraction_list_select_call_sequence_at_000fd0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_000ff4);
    uint32_t result_3 = cro_target_JoinFestaAttractionListSelect_four_0002c0((word_0 + 0xa0u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_000ff4), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionListSelect_one_0002c8((static_cast<uint32_t>(result_3) - 0x40u));
    return cro_target_JoinFestaAttractionListSelect_one_0023b4((static_cast<uint32_t>(result_5) - 0x60u));
}

// CRO file offset 0x1040.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001040_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xec) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0xac) = 0u;
    uint32_t result_9 = cro_target_JoinFestaAttractionListSelect_four_0002d0(loaded_7, 0u, word_2, word_3);
    return cro_target_JoinFestaAttractionListSelect_two_0002e0(result_9, (static_cast<uint32_t>(word_0) + 0x30u));
}

// CRO file offset 0x1600.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001600_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaAttractionListSelect_four_000218(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaAttractionListSelect_three_000258(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x1624.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001624_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaAttractionListSelect_four_000218(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaAttractionListSelect_three_000258(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x1648.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001648_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaAttractionListSelect_four_000218(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaAttractionListSelect_three_000258(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x1af8.
extern "C" uint32_t join_festa_attraction_list_select_call_sequence_at_001af8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_001b18);
    uint32_t result_3 = cro_target_JoinFestaAttractionListSelect_four_000370((word_0 + 0x3cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_001b18), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionListSelect_one_000378((static_cast<uint32_t>(result_3) - 0x3cu));
    return cro_target_JoinFestaAttractionListSelect_one_000188(result_5);
}

// CRO file offset 0x1b1c.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001b1c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_001b38);
    uint32_t result_3 = cro_target_JoinFestaAttractionListSelect_four_000370((word_0 + 0x3cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_001b38), word_2, word_3);
    return cro_target_JoinFestaAttractionListSelect_one_000378((static_cast<uint32_t>(result_3) - 0x3cu));
}

// CRO file offset 0x1c24.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_001c24_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaAttractionListSelect_four_000388(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_JoinFestaAttractionListSelect_one_000388(loaded_4);
}

// CRO file offset 0x21f4.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_0021f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_JoinFestaAttractionListSelect_four_001c24(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_JoinFestaAttractionListSelect_one_0003d0((static_cast<uint32_t>(loaded_4) + 0x3cu));
}

// CRO file offset 0x23b8.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_0023b8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaAttractionListSelect_four_000410(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionListSelect_0023e8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x24b0.
extern "C" uint32_t join_festa_attraction_list_select_call_and_return_at_0024b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaAttractionListSelect_four_000340(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaAttractionListSelect_two_0001b0(word_1, 1u);
}

// CRO file offset 0x2518.
extern "C" uint32_t join_festa_attraction_list_select_call_sequence_at_002518_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaAttractionListSelect_four_0001b0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaAttractionListSelect_two_0001b0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaAttractionListSelect_two_0001b0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaAttractionListSelect_two_0001b0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaAttractionListSelect_two_0001b0(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    return cro_target_JoinFestaAttractionListSelect_two_0001b0(loaded_17, 0u);
}
