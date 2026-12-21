extern "C" void cro_target_Battle_finishselectionsetup_02ab9c(void *, unsigned, unsigned);

// CRO file offset 0x2c3a4.
extern "C" bool battle_check_capture_ball_495(unsigned value)
{
    unsigned difference = value - 495;
    return !difference;
}

// CRO file offset 0x7c1e0.
extern "C" bool battle_check_scene_actor_species_383(unsigned value)
{
    unsigned difference = value - 383;
    return !difference;
}

// CRO file offset 0x7c224.
extern "C" bool battle_check_scene_actor_species_774(unsigned value)
{
    unsigned difference = value - 774;
    return !difference;
}

// CRO file offset 0xf430.
extern "C" unsigned battle_controller_bootstrap_flag_value(unsigned flags)
{
    if (!(flags >> 7)) flags |= 128;
    return flags;
}

// CRO file offset 0x86c00.
extern "C" void battle_finish_selection_changed_mode(void *selector, unsigned slot, unsigned mode)
{
    unsigned changed = mode - 4;
    if (changed) changed = 1;
    cro_target_Battle_finishselectionsetup_02ab9c(selector, slot, changed);
}
