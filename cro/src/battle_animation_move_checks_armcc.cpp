extern "C" unsigned cro_target_Battle_selectmoveanimation_075b38(void *, unsigned, unsigned);

// CRO file offset 0x37c40. Select the special move animation for this actor.
extern "C" unsigned battle_select_move_594_animation(unsigned species, void *scene, unsigned move, unsigned form)
{
    if (move == 594 && species == 658 && form == 2)
        return cro_target_Battle_selectmoveanimation_075b38(scene, move, 1);
    return cro_target_Battle_selectmoveanimation_075b38(scene, move, 0);
}

// CRO file offset 0x37c80. Select the special move animation for this actor.
extern "C" unsigned battle_select_move_663_animation(void *scene, unsigned move, unsigned, unsigned species)
{
    if (move == 663 && species == 727)
        return cro_target_Battle_selectmoveanimation_075b38(scene, move, 1);
    return cro_target_Battle_selectmoveanimation_075b38(scene, move, 0);
}

// CRO file offset 0x37cb8. Select the special move animation for this actor.
extern "C" unsigned battle_select_move_662_animation(void *scene, unsigned move, unsigned, unsigned species)
{
    if (move == 662 && species == 724)
        return cro_target_Battle_selectmoveanimation_075b38(scene, move, 1);
    return cro_target_Battle_selectmoveanimation_075b38(scene, move, 0);
}

// CRO file offset 0x37d08. Select the special move animation for this actor.
extern "C" unsigned battle_select_move_713_animation(void *scene, unsigned move, unsigned, unsigned species)
{
    if (move == 713 && species == 791)
        return cro_target_Battle_selectmoveanimation_075b38(scene, move, 1);
    return cro_target_Battle_selectmoveanimation_075b38(scene, move, 0);
}
