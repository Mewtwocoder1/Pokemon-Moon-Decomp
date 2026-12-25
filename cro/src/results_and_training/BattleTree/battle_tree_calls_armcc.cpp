#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleTree_four_002ee8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_one_000278(uint32_t);
extern "C" uint32_t cro_target_BattleTree_two_000280(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_four_000470(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_four_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_one_0004a0(uint32_t);

// CRO file offset 0x4e8.
extern "C" uint32_t battle_tree_indirect_dispatch_value_at_0004e8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x508.
extern "C" uint32_t battle_tree_indirect_dispatch_value_at_000508(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x580.
extern "C" uint32_t battle_tree_indirect_dispatch_value_at_000580(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0xfa8.
extern "C" uint32_t battle_tree_call_and_return_value_at_000fa8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa8) = word_1;
    cro_target_BattleTree_four_002ee8(word_0, 1u, word_2, word_3);
    return 0u;
}

// CRO file offset 0x16dc.
extern "C" uint32_t battle_tree_lower_npc_trainer_list_view_handle_selection_trigger(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t result_5 = cro_target_BattleTree_four_000270(word_1, 0x20u, 0u, word_3);
    if (result_5 == 0u) {
        return (result_5 == 0u ? 1u : result_5);
    }
    uint32_t result_10 = cro_target_BattleTree_one_000278(word_0);
    cro_target_BattleTree_two_000280(result_10, 0u);
    return 0u;
}

// CRO file offset 0x3060.
extern "C" uint32_t battle_tree_call_and_return_value_at_003060(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleTree_four_000470(word_0, word_1, word_2, word_3);
    if (result_2 != 0u) {
        return result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + 0x28u)), 0x28);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_6), 0x48) = loaded_5;
    return result_2;
}

// CRO file offset 0x31b8.
extern "C" uint32_t battle_tree_reset_both_subview_roots(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_BattleTree_four_0004a0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_BattleTree_one_0004a0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_6_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = loaded_6;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = loaded_6_next;
    return loaded_6;
}
