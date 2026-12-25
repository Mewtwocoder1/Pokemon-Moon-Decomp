#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BattleTree_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleTree_release_0001a0(void *);
extern "C" uint32_t cro_target_BattleTree_words_002094(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_words_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_words_000438(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_words_0003c8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x81c.
extern "C" void battle_tree_release_result_at_00081c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleTree_release_0001a0(reinterpret_cast<void *>(cro_target_BattleTree_words_0001f0(first, second, third, fourth)));
}

// CRO file offset 0x82c.
extern "C" uint32_t battle_tree_forward_at_00082c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x2084.
extern "C" void battle_tree_release_result_at_002084(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleTree_release_0001a0(reinterpret_cast<void *>(cro_target_BattleTree_words_002094(first, second, third, fourth)));
}

// CRO file offset 0x258c.
extern "C" void battle_tree_release_result_at_00258c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleTree_release_0001a0(reinterpret_cast<void *>(cro_target_BattleTree_words_000420(first, second, third, fourth)));
}

// CRO file offset 0x259c.
extern "C" uint32_t battle_tree_forward_at_00259c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_000420(first, second, third, fourth);
}

// CRO file offset 0x2930.
extern "C" void battle_tree_release_result_at_002930(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleTree_release_0001a0(reinterpret_cast<void *>(cro_target_BattleTree_words_000438(first, second, third, fourth)));
}

// CRO file offset 0x2940.
extern "C" uint32_t battle_tree_forward_at_002940(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_000438(first, second, third, fourth);
}

// CRO file offset 0x2ab8.
extern "C" uint32_t battle_tree_forward_at_002ab8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2b20.
extern "C" uint32_t battle_tree_forward_at_002b20(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2c90.
extern "C" uint32_t battle_tree_add_subview_to_second_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0003c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x31b0.
extern "C" uint32_t battle_tree_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0003c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x34c0.
extern "C" void battle_tree_release_result_at_0034c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleTree_release_0001a0(reinterpret_cast<void *>(cro_target_BattleTree_words_0001f0(first, second, third, fourth)));
}

// CRO file offset 0x34d0.
extern "C" uint32_t battle_tree_forward_at_0034d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleTree_words_0001f0(first, second, third, fourth);
}
