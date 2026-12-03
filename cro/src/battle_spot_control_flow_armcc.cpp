#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleSpot_four_0003d4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_three_0003d4(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_000cbc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_000cc4(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_000cb4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xb4b0.
extern "C" uint32_t battle_spot_call_sequence_at_00b4b0_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x19c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x40);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x10);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
    cro_target_BattleSpot_four_0003d4((static_cast<uint32_t>(word_0) + 0x2d4u), 0u, loaded_6, word_3);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x19c);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0x40);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x10);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro_target_BattleSpot_three_0003d4((static_cast<uint32_t>(word_0) + 0x2d4u), 1u, loaded_13);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x19c);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_16), 0x40);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x10);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 0);
    cro_target_BattleSpot_three_0003d4((static_cast<uint32_t>(word_0) + 0x2d4u), 2u, loaded_20);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x19c);
    uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_23), 0x40);
    uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_25), 0x10);
    uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_26), 0);
    cro_target_BattleSpot_three_0003d4((static_cast<uint32_t>(word_0) + 0x2d4u), 3u, loaded_27);
    uint32_t loaded_30 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x19c);
    uint32_t loaded_32 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_30), 0x40);
    uint32_t loaded_33 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_32), 0x10);
    uint32_t loaded_34 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_33), 0);
    return cro_target_BattleSpot_three_0003d4((static_cast<uint32_t>(word_0) + 0x2d4u), 4u, loaded_34);
}

// CRO file offset 0x1469c.
extern "C" uint32_t battle_spot_indirect_dispatch_at_01469c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_000cbc(word_0, word_1, word_2, word_3);
    if (result_2 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2cc);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0x44);
        uint32_t result_11 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_10)(loaded_8);
        if (result_11 != 0u) {
            return 1u;
        } else {
            uint32_t result_18 = cro_target_BattleSpot_one_000cc4((static_cast<uint32_t>(word_0) + 0x2d4u));
            if (result_18 != 0u) {
                return 0u;
            } else {
                return 1u;
            }
        }
    }
}

// CRO file offset 0x146e4.
extern "C" uint32_t battle_spot_indirect_dispatch_at_0146e4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_000cb4(word_0, word_1, word_2, word_3);
    if (result_2 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0x44);
        uint32_t result_11 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_10)(loaded_8);
        if (result_11 != 0u) {
            return 1u;
        } else {
            uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
            uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 0);
            uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x44);
            uint32_t result_20 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_19)(loaded_17);
            if (result_20 == 0u) {
                return result_20;
            } else {
                return 1u;
            }
        }
    }
}

// CRO file offset 0x14730.
extern "C" uint32_t battle_spot_indirect_dispatch_at_014730_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x44);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_2);
    if (result_5 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x44);
        uint32_t result_14 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_13)(loaded_11);
        if (result_14 != 0u) {
            return 1u;
        } else {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
            uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0);
            uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_21), 0x44);
            uint32_t result_23 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_22)(loaded_20);
            if (result_23 == 0u) {
                return result_23;
            } else {
                return 1u;
            }
        }
    }
}
