#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_two_000210(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_two_002208(uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_0017d4;
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000360(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000368(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000370(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000378(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000380(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_001818;
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000448(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListShow_00249c;
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000310(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_two_0001b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xb68.
extern "C" uint32_t join_festa_player_list_show_call_and_return_at_000b68_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0xf8) = 0u;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0xac) = 0u;
    uint32_t result_9 = cro_target_JoinFestaPlayerListShow_four_000200(loaded_7, 0u, word_2, word_3);
    return cro_target_JoinFestaPlayerListShow_two_000210(result_9, (static_cast<uint32_t>(word_0) + 0x30u));
}

// CRO file offset 0x1264.
extern "C" uint32_t join_festa_player_list_show_call_and_return_at_001264_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_2) + 0x6a00u)) + 0x12u)), 0) = 1u;
    uint32_t result_7 = cro_target_JoinFestaPlayerListShow_four_000218((static_cast<uint32_t>((static_cast<uint32_t>(loaded_2) + 0x6a00u)) + 0x12u), 1u, word_2, word_3);
    return cro_target_JoinFestaPlayerListShow_two_002208(word_0, result_7);
}

// CRO file offset 0x1294.
extern "C" uint32_t join_festa_player_list_show_call_and_return_at_001294_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_2) + 0x6a00u)) + 0x12u)), 0) = 1u;
    uint32_t result_7 = cro_target_JoinFestaPlayerListShow_four_000218((static_cast<uint32_t>((static_cast<uint32_t>(loaded_2) + 0x6a00u)) + 0x12u), 1u, word_2, word_3);
    return cro_target_JoinFestaPlayerListShow_two_002208(word_0, result_7);
}

// CRO file offset 0x1790.
extern "C" uint32_t join_festa_player_list_show_call_sequence_at_001790_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListShow_0017d4);
    uint32_t result_5 = cro_target_JoinFestaPlayerListShow_four_000360((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x6800u)) + 0x1ecu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListShow_0017d4), word_2, word_3);
    uint32_t result_7 = cro_target_JoinFestaPlayerListShow_one_000368((static_cast<uint32_t>(result_5) - 0x74u));
    uint32_t result_9 = cro_target_JoinFestaPlayerListShow_one_000370((static_cast<uint32_t>(result_7) - 0x2c8u));
    uint32_t result_12 = cro_target_JoinFestaPlayerListShow_one_000378((static_cast<uint32_t>((static_cast<uint32_t>(result_9) - 0x6000u)) - 0x670u));
    uint32_t result_14 = cro_target_JoinFestaPlayerListShow_one_000380((static_cast<uint32_t>(result_12) - 0x40u));
    return cro_target_JoinFestaPlayerListShow_one_000188(result_14);
}

// CRO file offset 0x17d8.
extern "C" uint32_t join_festa_player_list_show_call_sequence_at_0017d8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListShow_001818);
    uint32_t result_5 = cro_target_JoinFestaPlayerListShow_four_000360((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x6800u)) + 0x1ecu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListShow_001818), word_2, word_3);
    uint32_t result_7 = cro_target_JoinFestaPlayerListShow_one_000368((static_cast<uint32_t>(result_5) - 0x74u));
    uint32_t result_9 = cro_target_JoinFestaPlayerListShow_one_000370((static_cast<uint32_t>(result_7) - 0x2c8u));
    uint32_t result_12 = cro_target_JoinFestaPlayerListShow_one_000378((static_cast<uint32_t>((static_cast<uint32_t>(result_9) - 0x6000u)) - 0x670u));
    return cro_target_JoinFestaPlayerListShow_one_000380((static_cast<uint32_t>(result_12) - 0x40u));
}

// CRO file offset 0x246c.
extern "C" uint32_t join_festa_player_list_show_call_and_return_at_00246c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaPlayerListShow_four_000448(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListShow_00249c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x2564.
extern "C" uint32_t join_festa_player_list_show_call_and_return_at_002564_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListShow_four_000310(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaPlayerListShow_two_0001b0(word_1, 1u);
}

// CRO file offset 0x25cc.
extern "C" uint32_t join_festa_player_list_show_call_sequence_at_0025cc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListShow_four_0001b0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_20, 0u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    return cro_target_JoinFestaPlayerListShow_two_0001b0(loaded_23, 0u);
}
