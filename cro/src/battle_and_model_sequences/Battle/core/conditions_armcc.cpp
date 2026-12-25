#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_Battle_02a9ac[];
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_001b80(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_000208(uint32_t);
extern "C" unsigned char cro_address_Battle_0aa340[];
extern "C" uint32_t cro_target_Battle_one_001d08(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001cc0(uint32_t);
extern "C" unsigned char cro_address_Battle_0aa344[];
extern "C" uint32_t cro_target_Battle_two_001d40(uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_0aa348[];
extern "C" uint32_t cro_target_Battle_one_001d48(uint32_t);

// CRO file offset 0x2a97c.
extern "C" uint32_t battle_indirect_dispatch_at_02a97c_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_02a9ac);
    if (loaded_2 != 0u) {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 4);
        reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_8)(loaded_2);
    }
    return word_0;
}

// CRO file offset 0x5fbc4.
extern "C" uint32_t battle_call_and_return_at_05fbc4_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 >= 0x140u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
    }
    return (static_cast<uint32_t>((word_0 + 0x1f00u)) + 0xf3u);
}

// CRO file offset 0x8a034.
extern "C" uint32_t battle_call_and_return_at_08a034_uint32(uint32_t word_0)
{
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((word_0 + 0x2f00u)) + 3u)), 0);
    if ((loaded_4 & 0xfu) == 0u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
    }
    return (word_0 + 0x1780u);
}

// CRO file offset 0x8ebd8.
extern "C" uint32_t battle_call_and_return_at_08ebd8_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 >= 4u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
    }
    return (static_cast<uint32_t>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 2))) + 4u);
}

// CRO file offset 0x916f0.
extern "C" uint32_t battle_call_and_return_at_0916f0_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 >= 4u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
    }
    return (static_cast<uint32_t>((word_0 + (static_cast<uint32_t>((static_cast<uint32_t>((word_1 << 3)) - word_1)) << 2))) + 4u);
}

// CRO file offset 0xa6268.
extern "C" uint32_t battle_call_sequence_at_0a6268_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    if (loaded_2 != 0u) {
        uint32_t result_5 = cro_target_Battle_four_001b80(loaded_2, word_1, word_2, word_3);
        cro_target_Battle_one_000208(result_5);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    }
    return word_0;
}

// CRO file offset 0xa8f14.
extern "C" uint32_t battle_indirect_dispatch_at_0a8f14_uint32(uint32_t word_0)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    if (loaded_2 != 0u) {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
        if (loaded_5 == 0u) {
            uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
            uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
            uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0x48);
            uint32_t result_15 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(word_0, (loaded_10 == 0u ? 1u : loaded_10));
            if (result_15 == 0u) {
                uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
                uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x48);
                reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_20)(word_0, 2u);
            }
            return 1u;
        } else {
            return (loaded_5 != 0u ? 0u : loaded_5);
        }
    } else {
        return loaded_2;
    }
}

// CRO file offset 0xaa2f4.
extern "C" uint32_t battle_register_network_migration_listeners()
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_0aa340)), 0);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_1), 1);
    if (loaded_2 != 2u) {
        return loaded_2;
    } else {
        uint32_t result_8 = cro_target_Battle_one_001d08(loaded_2);
        if (result_8 == 2u) {
            uint32_t result_11 = cro_target_Battle_one_001cc0(result_8);
            if (result_11 != 0u) {
                uint32_t result_14 = cro_target_Battle_one_001cc0(result_11);
                cro_target_Battle_two_001d40(result_14, reinterpret_cast<uintptr_t>(cro_address_Battle_0aa344));
            }
            return cro_target_Battle_one_001d48(reinterpret_cast<uintptr_t>(cro_address_Battle_0aa348));
        } else {
            return result_8;
        }
    }
}
