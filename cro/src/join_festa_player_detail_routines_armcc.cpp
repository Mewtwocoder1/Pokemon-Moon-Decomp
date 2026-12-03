#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_four_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_000d50;
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_000df0;
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_four_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_one_000280(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_one_0001b8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_one_000288(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerDetail_000e20;
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_four_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_two_0001c0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xd20.
extern "C" uint32_t join_festa_player_detail_call_and_return_at_000d20_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaPlayerDetail_four_000240(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerDetail_000d50);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0xdc0.
extern "C" uint32_t join_festa_player_detail_call_sequence_at_000dc0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerDetail_000df0);
    uint32_t result_3 = cro_target_JoinFestaPlayerDetail_four_000278((word_0 + 0x37cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerDetail_000df0), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaPlayerDetail_one_000280((static_cast<uint32_t>(result_3) - 0x74u));
    uint32_t result_7 = cro_target_JoinFestaPlayerDetail_one_0001b8((static_cast<uint32_t>(result_5) - 0x2c8u));
    uint32_t result_9 = cro_target_JoinFestaPlayerDetail_one_000288((static_cast<uint32_t>(result_7) - 0x40u));
    return cro_target_JoinFestaPlayerDetail_one_000188(result_9);
}

// CRO file offset 0xdf4.
extern "C" uint32_t join_festa_player_detail_call_sequence_at_000df4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerDetail_000e20);
    uint32_t result_3 = cro_target_JoinFestaPlayerDetail_four_000278((word_0 + 0x37cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerDetail_000e20), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaPlayerDetail_one_000280((static_cast<uint32_t>(result_3) - 0x74u));
    uint32_t result_7 = cro_target_JoinFestaPlayerDetail_one_0001b8((static_cast<uint32_t>(result_5) - 0x2c8u));
    return cro_target_JoinFestaPlayerDetail_one_000288((static_cast<uint32_t>(result_7) - 0x40u));
}

// CRO file offset 0x1c74.
extern "C" uint32_t join_festa_player_detail_call_sequence_at_001c74_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerDetail_four_0001c0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerDetail_two_0001c0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerDetail_two_0001c0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerDetail_two_0001c0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaPlayerDetail_two_0001c0(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    return cro_target_JoinFestaPlayerDetail_two_0001c0(loaded_17, 0u);
}

// CRO file offset 0x1cc8.
extern "C" uint32_t join_festa_player_detail_call_and_return_at_001cc8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerDetail_four_000348(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaPlayerDetail_two_0001c0(word_1, 1u);
}
