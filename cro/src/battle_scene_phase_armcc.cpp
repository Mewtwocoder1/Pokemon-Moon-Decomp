extern "C" unsigned cro_address_Battle_039fac;
extern "C" void cro_target_Battle_four_039ef0(unsigned, unsigned *, unsigned, unsigned);
extern "C" void cro_target_Battle_four_039f00(unsigned, unsigned *, unsigned, unsigned);

// CRO file offset 0x39ee8.
extern "C" void battle_load_scene_phase_at_039ee8(
    unsigned, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_039ef0(0x6f9, &cro_address_Battle_039fac, third, fourth);
}

// CRO file offset 0x39ef4.
extern "C" void battle_update_scene_phase_at_039ef4(
    unsigned expected, unsigned *phase, unsigned, unsigned fourth)
{
    unsigned current = *phase;
    if (current != expected)
        *phase = expected;
    return cro_target_Battle_four_039f00(expected, phase, current, fourth);
}

extern "C" void cro_target_Battle_four_03e5a0(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e59c.
extern "C" void battle_select_scene_pane_219_at_03e59c(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e5a0(first, second, 219, fourth);
}

extern "C" void cro_target_Battle_four_03e5dc(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e5d8.
extern "C" void battle_select_scene_pane_229_at_03e5d8(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e5dc(first, second, 229, fourth);
}

extern "C" void cro_target_Battle_four_03e60c(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e608.
extern "C" void battle_select_scene_pane_236_at_03e608(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e60c(first, second, 236, fourth);
}
