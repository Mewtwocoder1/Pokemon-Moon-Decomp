#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_two_0001c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_three_000210(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_000250(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelect_000c98;
extern "C" unsigned char cro_address_JoinFestaPlayerListSelect_000d48;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_one_000278(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelect_000d68;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_one_000338(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_two_0001b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_four_000340(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6bc.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_0006bc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xf8) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0xac) = 0u;
    uint32_t result_9 = cro_target_JoinFestaPlayerListSelect_four_0001b8(loaded_7, 0u, word_2, word_3);
    return cro_target_JoinFestaPlayerListSelect_two_0001c8(result_9, (static_cast<uint32_t>(word_0) + 0x30u));
}

// CRO file offset 0xa98.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_000a98_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelect_four_0001d8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x10);
    return cro_target_JoinFestaPlayerListSelect_three_000210(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xabc.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_000abc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelect_four_0001d8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x10);
    return cro_target_JoinFestaPlayerListSelect_three_000210(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xae0.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_000ae0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelect_four_0001d8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x10);
    return cro_target_JoinFestaPlayerListSelect_three_000210(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xc68.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_000c68_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelect_four_000250(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelect_000c98);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0xd28.
extern "C" uint32_t join_festa_player_list_select_call_sequence_at_000d28_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelect_000d48);
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelect_four_000270((word_0 + 0x40u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelect_000d48), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaPlayerListSelect_one_000278((static_cast<uint32_t>(result_3) - 0x40u));
    return cro_target_JoinFestaPlayerListSelect_one_000188(result_5);
}

// CRO file offset 0xd4c.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_000d4c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelect_000d68);
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelect_four_000270((word_0 + 0x40u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelect_000d68), word_2, word_3);
    return cro_target_JoinFestaPlayerListSelect_one_000278((static_cast<uint32_t>(result_3) - 0x40u));
}

// CRO file offset 0x1aa0.
extern "C" uint32_t join_festa_player_list_select_call_sequence_at_001aa0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelect_four_000338(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelect_one_000338(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListSelect_one_000338(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelect_one_000338(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaPlayerListSelect_one_000338(loaded_10);
}

// CRO file offset 0x1b28.
extern "C" uint32_t join_festa_player_list_select_call_sequence_at_001b28_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelect_four_0001b0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelect_two_0001b0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListSelect_two_0001b0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelect_two_0001b0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaPlayerListSelect_two_0001b0(loaded_14, 0u);
}

// CRO file offset 0x1cc4.
extern "C" uint32_t join_festa_player_list_select_call_and_return_at_001cc4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelect_four_000340(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaPlayerListSelect_two_0001b0(word_1, 1u);
}
