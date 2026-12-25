#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BattleRoyalResult_words_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleRoyalResult_release_0001a0(void *);
extern "C" uint32_t cro_target_BattleRoyalResult_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_words_000330(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x910.
extern "C" void battle_royal_result_release_result_at_000910(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleRoyalResult_release_0001a0(reinterpret_cast<void *>(cro_target_BattleRoyalResult_words_000270(first, second, third, fourth)));
}

// CRO file offset 0x920.
extern "C" uint32_t battle_royal_result_forward_at_000920(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_000270(first, second, third, fourth);
}

// CRO file offset 0x1ca0.
extern "C" uint32_t battle_royal_result_forward_at_001ca0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x1ca8.
extern "C" uint32_t battle_royal_result_add_subview_to_second_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_000330(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x1cb0.
extern "C" uint32_t battle_royal_result_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_000330(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x265c.
extern "C" uint32_t battle_royal_result_forward_at_00265c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2800.
extern "C" void battle_royal_result_release_result_at_002800(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleRoyalResult_release_0001a0(reinterpret_cast<void *>(cro_target_BattleRoyalResult_words_000270(first, second, third, fourth)));
}

// CRO file offset 0x2810.
extern "C" uint32_t battle_royal_result_forward_at_002810(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleRoyalResult_words_000270(first, second, third, fourth);
}
