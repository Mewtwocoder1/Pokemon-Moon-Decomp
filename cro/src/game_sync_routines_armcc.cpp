#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_GameSync_000a1c;
extern "C" uint32_t cro_target_GameSync_four_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_one_0001e0(uint32_t);
extern "C" uint32_t cro_target_GameSync_one_000188(uint32_t);
extern "C" unsigned char cro_address_GameSync_000a3c;
extern "C" uint32_t cro_target_GameSync_four_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GameSync_00308c;
extern "C" uint32_t cro_target_GameSync_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_two_0001d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_two_0003e0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_two_0002c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameSync_four_0032d4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x9fc.
extern "C" uint32_t game_sync_call_sequence_at_0009fc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_GameSync_000a1c);
    uint32_t result_3 = cro_target_GameSync_four_0001f0((word_0 + 0xa4u), reinterpret_cast<uintptr_t>(&cro_address_GameSync_000a1c), word_2, word_3);
    uint32_t result_5 = cro_target_GameSync_one_0001e0((static_cast<uint32_t>(result_3) - 0xa4u));
    return cro_target_GameSync_one_000188(result_5);
}

// CRO file offset 0xa20.
extern "C" uint32_t game_sync_call_and_return_at_000a20_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_GameSync_000a3c);
    uint32_t result_3 = cro_target_GameSync_four_0001f0((word_0 + 0xa4u), reinterpret_cast<uintptr_t>(&cro_address_GameSync_000a3c), word_2, word_3);
    return cro_target_GameSync_one_0001e0((static_cast<uint32_t>(result_3) - 0xa4u));
}

// CRO file offset 0x305c.
extern "C" uint32_t game_sync_call_and_return_at_00305c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_GameSync_four_0003b8(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_GameSync_00308c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x32b0.
extern "C" uint32_t game_sync_call_sequence_at_0032b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_GameSync_four_0001a8(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_GameSync_two_0001d0(result_1, 0u);
    return cro_target_GameSync_two_0003e0(result_3, 0x9bu);
}

// CRO file offset 0x39dc.
extern "C" uint32_t game_sync_call_and_return_at_0039dc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_GameSync_four_000228(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_GameSync_two_0002c8(word_1, 1u);
}

// CRO file offset 0x3ac4.
extern "C" uint32_t game_sync_call_sequence_at_003ac4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_GameSync_four_0002c8(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_GameSync_two_0002c8(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_GameSync_two_0002c8(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_GameSync_two_0002c8(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_GameSync_two_0002c8(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_GameSync_two_0002c8(loaded_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_GameSync_two_0002c8(loaded_20, 0u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    return cro_target_GameSync_two_0002c8(loaded_23, 0u);
}

// CRO file offset 0x3f30.
extern "C" uint32_t game_sync_bound_reference_at_003f30_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 8u), 0);
    return cro_target_GameSync_four_0032d4(loaded_0, word_1, word_2, word_3);
}
