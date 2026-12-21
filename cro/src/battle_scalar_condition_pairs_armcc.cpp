extern "C" unsigned cro_target_Battle_selectmoveanimation_075b38(void *, unsigned, unsigned);

// CRO file offset 0x424e0. Check the special sentinel command.
extern "C" bool battle_sentinel_command(unsigned record, unsigned kind)
{
    return record == 65535 && kind == 66;
}

// CRO file offset 0x14770. Confirm the selected action mode.
extern "C" bool battle_action_mode_pair(unsigned phase, unsigned mode)
{
    return phase == 2 && mode == 4;
}

// CRO file offset 0x5dfd0. The maximum has already been divided by four.
extern "C" bool battle_participant_quarter_ratio(unsigned current, unsigned quarter_maximum, unsigned threshold)
{
    return threshold >= 20 && current > quarter_maximum;
}

// CRO file offset 0x37c24. Select the alternate animation for form one.
extern "C" unsigned battle_selected_actor_form_animation(void *scene, unsigned move, unsigned form, unsigned species)
{
    if (species == 384 && form == 1)
        return cro_target_Battle_selectmoveanimation_075b38(scene, move, 1);
    return cro_target_Battle_selectmoveanimation_075b38(scene, move, 0);
}
