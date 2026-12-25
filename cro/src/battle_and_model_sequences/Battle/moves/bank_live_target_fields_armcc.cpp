#include "../../../leaf_fields.hpp"
#include "../../../Battle/moves/move_queries_armcc.cpp"
__global_reg(2) unsigned char *bank_bindings;
__global_reg(1) BattleQueuedMoveBankState *bank_state;
__global_reg(6) BattleMoveBankSummary *summary;
__global_reg(7) unsigned selected_default;

// CRO file offsets 0x87340 and 0x87348.
extern "C" void battle_bank_store_live_target_lists(void *,BattleMoveTargetList *fourth,void *,BattleMoveTargetList *fifth)
{
    cro::field<BattleMoveTargetList *>(bank_bindings,156)=fourth;
    cro::field<BattleMoveTargetList *>(bank_bindings,160)=fifth;
}

extern "C" void battle_bank_store_live_summary()
{
    bank_state->summary=summary;
}

extern "C" void battle_bank_reset_live_selected()
{
    bank_state->selected=selected_default;
}
