extern "C" int cro_target_Battle_config_06a51c(void *, int, void *);
struct TargetConfiguration { unsigned char reserved[32]; unsigned char active; };

// CRO file offset 0x557ac. Preserve the mode across the active-slot query and classify it.
extern "C" bool battle_target_filter_mode(void *state, int slot, TargetConfiguration *config, int mode)
{
    config->active = cro_target_Battle_config_06a51c(state, slot, config);
    return mode == 4 || mode == 12 || mode == 2;
}

// CRO file offset 0x557ac. Preserve the mode across the active-slot query and classify it.
extern "C" bool battle_target_all_slots_mode(void *state, int slot, TargetConfiguration *config, int mode)
{
    config->active = cro_target_Battle_config_06a51c(state, slot, config);
    return mode == 11 || mode == 8;
}

// CRO file offset 0x557ac. Preserve the mode across the active-slot query and classify it.
extern "C" bool battle_target_alternate_filter_mode(void *state, int slot, TargetConfiguration *config, int mode)
{
    config->active = cro_target_Battle_config_06a51c(state, slot, config);
    return mode == 9 || mode == 14 || mode == 10 || mode == 13 || mode == 5 || mode == 7;
}
