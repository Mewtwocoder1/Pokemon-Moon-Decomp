#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_two_0001c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_four_000208(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_three_000200(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaOpenList_001214;
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_one_0002f8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaOpenList_001234;
extern "C" uint32_t cro_target_JoinFestaOpenList_four_000318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_one_000318(uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_four_001414(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_one_000368(uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0003b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaOpenList_001ddc;
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_two_0001b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x72c.
extern "C" uint32_t join_festa_open_list_call_and_return_at_00072c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xec) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0xac) = 0u;
    uint32_t result_9 = cro_target_JoinFestaOpenList_four_0001b8(loaded_7, 0u, word_2, word_3);
    return cro_target_JoinFestaOpenList_two_0001c8(result_9, (static_cast<uint32_t>(word_0) + 0x30u));
}

// CRO file offset 0x8fc.
extern "C" uint32_t join_festa_open_list_call_and_return_at_0008fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaOpenList_four_000208(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x18);
    return cro_target_JoinFestaOpenList_three_000200(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xbd0.
extern "C" uint32_t join_festa_open_list_call_and_return_at_000bd0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaOpenList_four_000208(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x18);
    return cro_target_JoinFestaOpenList_three_000200(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xbf4.
extern "C" uint32_t join_festa_open_list_call_and_return_at_000bf4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaOpenList_four_000208(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x18);
    return cro_target_JoinFestaOpenList_three_000200(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x11f4.
extern "C" uint32_t join_festa_open_list_call_sequence_at_0011f4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaOpenList_001214);
    uint32_t result_3 = cro_target_JoinFestaOpenList_four_0002f0((word_0 + 0x3cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaOpenList_001214), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaOpenList_one_0002f8((static_cast<uint32_t>(result_3) - 0x3cu));
    return cro_target_JoinFestaOpenList_one_000188(result_5);
}

// CRO file offset 0x1218.
extern "C" uint32_t join_festa_open_list_call_and_return_at_001218_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaOpenList_001234);
    uint32_t result_3 = cro_target_JoinFestaOpenList_four_0002f0((word_0 + 0x3cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaOpenList_001234), word_2, word_3);
    return cro_target_JoinFestaOpenList_one_0002f8((static_cast<uint32_t>(result_3) - 0x3cu));
}

// CRO file offset 0x1414.
extern "C" uint32_t join_festa_open_list_call_and_return_at_001414_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaOpenList_four_000318(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_JoinFestaOpenList_one_000318(loaded_4);
}

// CRO file offset 0x19e0.
extern "C" uint32_t join_festa_open_list_call_and_return_at_0019e0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_JoinFestaOpenList_four_001414(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_JoinFestaOpenList_one_000368((static_cast<uint32_t>(loaded_4) + 0x3cu));
}

// CRO file offset 0x1dac.
extern "C" uint32_t join_festa_open_list_call_and_return_at_001dac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaOpenList_four_0003b0(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaOpenList_001ddc);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x1ea4.
extern "C" uint32_t join_festa_open_list_call_and_return_at_001ea4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaOpenList_four_0002c0(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaOpenList_two_0001b0(word_1, 1u);
}

// CRO file offset 0x1f0c.
extern "C" uint32_t join_festa_open_list_call_sequence_at_001f0c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaOpenList_four_0001b0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaOpenList_two_0001b0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaOpenList_two_0001b0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaOpenList_two_0001b0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaOpenList_two_0001b0(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_JoinFestaOpenList_two_0001b0(loaded_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    return cro_target_JoinFestaOpenList_two_0001b0(loaded_20, 0u);
}
