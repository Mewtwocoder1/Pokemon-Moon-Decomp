struct BattleQueuedSlotEntry;
extern "C" void cro_target_Battle_setspeciesmode_05df08(const BattleQueuedSlotEntry *, void *, unsigned, unsigned, unsigned);

// CRO file offsets 0xd7670 and 0xd7d74.
extern "C" void battle_clear_species_421_mode(unsigned species, void *context, const BattleQueuedSlotEntry *entry, unsigned slot)
{
    if (species == 421)
        cro_target_Battle_setspeciesmode_05df08(entry, context, slot, 0, 0);
}
