#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldBattleInstEvent_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldBattleInstEvent_release_000208(void *);

// CRO file offset 0xbec.
extern "C" void field_battle_inst_event_release_result_at_000bec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldBattleInstEvent_release_000208(reinterpret_cast<void *>(cro_target_FieldBattleInstEvent_words_000200(first, second, third, fourth)));
}

// CRO file offset 0xbfc.
extern "C" uint32_t field_battle_inst_event_forward_at_000bfc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldBattleInstEvent_words_000200(first, second, third, fourth);
}
