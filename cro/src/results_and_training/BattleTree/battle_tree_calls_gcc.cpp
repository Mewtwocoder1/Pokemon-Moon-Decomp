#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleTree_four_002ee8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x35d4.
extern "C" uint32_t battle_tree_call_and_return_value_at_0035d4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    word_0 -= 0xa0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa8) = word_1;
    cro_target_BattleTree_four_002ee8(word_0, 1u, word_2, word_3);
    return 0u;
}
