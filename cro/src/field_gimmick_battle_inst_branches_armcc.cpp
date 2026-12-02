#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldGimmickBattleInst_words_000220(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldGimmickBattleInst_release_000228(void *);

// CRO file offset 0xc14.
extern "C" void field_gimmick_battle_inst_release_result_at_000c14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldGimmickBattleInst_release_000228(reinterpret_cast<void *>(cro_target_FieldGimmickBattleInst_words_000220(first, second, third, fourth)));
}

// CRO file offset 0xc24.
extern "C" uint32_t field_gimmick_battle_inst_forward_at_000c24(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldGimmickBattleInst_words_000220(first, second, third, fourth);
}
