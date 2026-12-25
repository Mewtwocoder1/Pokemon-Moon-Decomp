#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleSpot_four_000444(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_0005c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_three_00089c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_0008c4(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_three_0008cc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00066c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1490.
extern "C" uint32_t battle_spot_indirect_dispatch_value_at_001490(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x1508.
extern "C" uint32_t battle_spot_indirect_dispatch_value_at_001508(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x3930.
extern "C" uint32_t battle_spot_call_and_return_value_at_003930(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_BattleSpot_four_000444(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + 0x28u)), 0x28);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_4), 0x48) = loaded_3;
    return loaded_3;
}

// CRO file offset 0x851c.
extern "C" uint32_t battle_spot_frame_free_battle_matching_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0xae70.
extern "C" uint32_t battle_spot_indirect_dispatch_value_at_00ae70(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x84);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x84) = 0u;
    return 0u;
}

// CRO file offset 0x10914.
extern "C" uint32_t battle_spot_frame_friend_battle_matching_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0x118f4.
extern "C" uint32_t battle_spot_frame_rating_battle_matching_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0x121b8.
extern "C" uint32_t battle_spot_frame_rating_after_rule_select_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0x125d4.
extern "C" uint32_t battle_spot_frame_update_disconnect_count_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0x12698.
extern "C" uint32_t battle_spot_call_sequence_value_at_012698(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_BattleSpot_one_0008c4(result_2);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_BattleSpot_three_0008cc(loaded_4, result_3, loaded_4);
    return 1u;
}

// CRO file offset 0x13cf4.
extern "C" uint32_t battle_spot_frame_internet_battle_matching_dispatch_nex(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0005c4(word_0, word_1, word_2, word_3);
    cro_target_BattleSpot_three_00089c(result_2, 0x1eu, 0u);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x2c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_7)(word_0);
}

// CRO file offset 0x144b8.
extern "C" uint32_t battle_spot_call_and_return_value_at_0144b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00066c((word_0 + 4u), word_1, word_2, word_3);
    return (result_2 - 4u);
}
