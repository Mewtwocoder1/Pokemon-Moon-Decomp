#include "../../../Battle/moves/move_queries_armcc.cpp"

extern "C" void battle_enable_species_mode_captured_condition(const BattleQueuedSlotEntry *entry, void *context, unsigned slot, unsigned *state)
{
    void * owner = context;
    const BattleQueuedSlotEntry * saved_entry = entry;
    const unsigned selected_slot = slot;
    unsigned * saved_state = state;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(2) != selected_slot) return;
    const unsigned enabled = cro_target_Battle_findtargetparticipant_090034(owner, selected_slot)->species == 421;
    if (!enabled) return;
    const unsigned mode = cro_target_Battle_ismodetwosource_07d9a0(cro_target_Battle_getdispatchmode_079874(owner));
    cro_target_Battle_setspeciesmode_05df08(saved_entry, owner, selected_slot, mode, enabled);
    *saved_state = enabled;
}
