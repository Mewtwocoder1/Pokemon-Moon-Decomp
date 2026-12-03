#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000220(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_two_000230(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_three_000260(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectMulti_001348;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_one_000380(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_two_000218(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_four_000388(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xad0.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_000ad0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xf8) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0xac) = 0u;
    uint32_t result_9 = cro_target_JoinFestaPlayerListSelectMulti_four_000220(loaded_7, 0u, word_2, word_3);
    return cro_target_JoinFestaPlayerListSelectMulti_two_000230(result_9, (static_cast<uint32_t>(word_0) + 0x30u));
}

// CRO file offset 0xfc8.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_000fc8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelectMulti_four_0001b8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaPlayerListSelectMulti_three_000260(loaded_5, result_2, loaded_5);
}

// CRO file offset 0xfec.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_000fec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelectMulti_four_0001b8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaPlayerListSelectMulti_three_000260(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x1010.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_001010_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaPlayerListSelectMulti_four_0001b8(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return cro_target_JoinFestaPlayerListSelectMulti_three_000260(loaded_5, result_2, loaded_5);
}

// CRO file offset 0x1318.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_001318_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelectMulti_four_0002c8(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectMulti_001348);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x1cd8.
extern "C" uint32_t join_festa_player_list_select_multi_call_sequence_at_001cd8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelectMulti_four_000380(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelectMulti_one_000380(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListSelectMulti_one_000380(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelectMulti_one_000380(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaPlayerListSelectMulti_one_000380(loaded_10);
}

// CRO file offset 0x1d60.
extern "C" uint32_t join_festa_player_list_select_multi_call_sequence_at_001d60_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelectMulti_four_000218(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelectMulti_two_000218(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListSelectMulti_two_000218(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelectMulti_two_000218(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaPlayerListSelectMulti_two_000218(loaded_14, 0u);
}

// CRO file offset 0x2194.
extern "C" uint32_t join_festa_player_list_select_multi_call_and_return_at_002194_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelectMulti_four_000388(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaPlayerListSelectMulti_two_000218(word_1, 1u);
}
