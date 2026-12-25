#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_JoinFestaBeacon_001378;
extern "C" uint32_t cro_target_JoinFestaBeacon_four_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_one_000268(uint32_t);
extern "C" unsigned char cro_address_JoinFestaBeacon_001d20;
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_one_000370(uint32_t);
extern "C" unsigned char cro_address_JoinFestaBeacon_0029ac;
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaBeacon_003228;
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_one_000538(uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000558(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_four_000560(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_two_000560(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_four_002f20(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_one_000188(uint32_t);

// CRO file offset 0x1350.
extern "C" uint32_t join_festa_beacon_call_sequence_at_001350_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaBeacon_001378);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    cro_target_JoinFestaBeacon_four_0002f0(loaded_4, word_1, word_2, word_3);
    cro_target_JoinFestaBeacon_one_000268(0u);
    return word_0;
}

// CRO file offset 0x1cf8.
extern "C" uint32_t join_festa_beacon_call_sequence_at_001cf8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaBeacon_001d20);
    cro_target_JoinFestaBeacon_four_000268(0u, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_JoinFestaBeacon_one_000370((static_cast<uint32_t>(word_0) + 0x20u));
    return (static_cast<uint32_t>(result_7) - 0x20u);
}

// CRO file offset 0x298c.
extern "C" uint32_t join_festa_beacon_call_and_return_at_00298c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaBeacon_0029ac);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t loaded_4_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaBeacon_four_000318(loaded_4, loaded_4_next, word_2, word_3);
    return word_0;
}

// CRO file offset 0x31f4.
extern "C" uint32_t join_festa_beacon_call_and_return_at_0031f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t result_4 = cro_target_JoinFestaBeacon_four_000508(word_0, 0x400000u, 0xa00000u, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x40) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaBeacon_003228);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x3c) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x44) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x48) = 0u;
    return result_4;
}

// CRO file offset 0x360c.
extern "C" uint32_t join_festa_beacon_application_system_update_view_tree(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    cro_target_JoinFestaBeacon_four_000538(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_JoinFestaBeacon_one_000538(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_JoinFestaBeacon_one_000538(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    return cro_target_JoinFestaBeacon_one_000538(loaded_8);
}

// CRO file offset 0x36f4.
extern "C" uint32_t join_festa_beacon_store_context_and_build_application(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = word_1;
    return cro_target_JoinFestaBeacon_four_000558(word_0, word_2, word_2, word_3);
}

// CRO file offset 0x3700.
extern "C" uint32_t join_festa_beacon_application_system_draw_view_tree(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    cro_target_JoinFestaBeacon_four_000560(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    cro_target_JoinFestaBeacon_two_000560(loaded_5, word_1);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_JoinFestaBeacon_two_000560(loaded_8, word_1);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    return cro_target_JoinFestaBeacon_two_000560(loaded_11, word_1);
}

// CRO file offset 0x3a1c.
extern "C" uint32_t join_festa_beacon_call_and_return_at_003a1c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaBeacon_four_002f20((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_JoinFestaBeacon_one_000188(result_2);
}
