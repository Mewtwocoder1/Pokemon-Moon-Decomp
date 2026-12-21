// Conditional Battle.cro continuations with explicit flag-producing expressions.
extern "C" void cro_target_Battle_flagresume_0c650c();
extern "C" void cro_target_Battle_flagresume_0c6534();
extern "C" void cro_target_Battle_flagresume_0c6570();
extern "C" void cro_target_Battle_flagresume_0c8b4c();
extern "C" void cro_target_Battle_flagresume_0c8b74();
extern "C" void cro_target_Battle_flagresume_0c982c();
extern "C" void cro_target_Battle_flagresume_0c98a4();
extern "C" void cro_target_Battle_flagresume_0c9f10();
extern "C" void cro_target_Battle_flagresume_0c9f24();
extern "C" void cro_target_Battle_flagresume_0c9f3c();
extern "C" void cro_target_Battle_flagresume_0ccca0();
extern "C" void cro_target_Battle_flagresume_0cccc8();
extern "C" void cro_target_Battle_flagresume_0d0db0();
extern "C" void cro_target_Battle_flagresume_0d0de0();
extern "C" void cro_target_Battle_flagresume_0d2694();
extern "C" void cro_target_Battle_flagresume_0d26a8();
extern "C" void cro_target_Battle_flagresume_0d26c0();
extern "C" void cro_target_Battle_flagresume_0db5f0();
extern "C" void cro_target_Battle_flagresume_0db61c();
extern "C" void cro_target_Battle_flagresume_0de5ac();
extern "C" void cro_target_Battle_flagresume_0de5bc();
extern "C" void cro_target_Battle_flagresume_0df408();
extern "C" void cro_target_Battle_flagresume_0df418();
extern "C" void cro_target_Battle_flagresume_0df490();
extern "C" void cro_target_Battle_flagresume_0df4a8();
extern "C" void cro_target_Battle_flagresume_0df4bc();
extern "C" void cro_target_Battle_flagresume_0dfae0();
extern "C" void cro_target_Battle_flagresume_0dfae8();
extern "C" void cro_target_Battle_flagresume_0e066c();
extern "C" void cro_target_Battle_flagresume_0e0674();
extern "C" void cro_target_Battle_flagresume_0e087c();
extern "C" void cro_target_Battle_flagresume_0e08a8();
extern "C" void cro_target_Battle_flagresume_0e135c();
extern "C" void cro_target_Battle_flagresume_0e13b8();
extern "C" void cro_target_Battle_flagresume_0e153c();
extern "C" void cro_target_Battle_flagresume_0e172c();
extern "C" void cro_target_Battle_flagresume_0e17f0();
extern "C" void cro_target_Battle_flagresume_0e1b7c();
extern "C" void cro_target_Battle_flagresume_0e1b90();
extern "C" void cro_target_Battle_flagresume_0e1bc8();
extern "C" void cro_target_Battle_flagresume_0e1bdc();
extern "C" void cro_target_Battle_flagresume_0e20f8();
extern "C" void cro_target_Battle_flagresume_0e21e0();
extern "C" void cro_target_Battle_flagresume_0e222c();

// CRO flags at 0xc6500, conditional transfer at 0xc6508.
extern "C" void battle_select_remaining_flag_continuation_0c6508_fall_first(unsigned value, unsigned limit)
{
    if (!((value == limit)))
        return cro_target_Battle_flagresume_0c650c();
    return cro_target_Battle_flagresume_0c6570();
}

// CRO flags at 0xc6528, conditional transfer at 0xc6530.
extern "C" void battle_select_remaining_flag_continuation_0c6530_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0c6534();
    return cro_target_Battle_flagresume_0c6570();
}

// CRO flags at 0xc8b40, conditional transfer at 0xc8b48.
extern "C" void battle_select_remaining_flag_continuation_0c8b48_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0c8b4c();
    return cro_target_Battle_flagresume_0c8b74();
}

// CRO flags at 0xc9820, conditional transfer at 0xc9828.
extern "C" void battle_select_remaining_flag_continuation_0c9828_fall_first(unsigned value, unsigned limit)
{
    if (!((value == limit)))
        return cro_target_Battle_flagresume_0c982c();
    return cro_target_Battle_flagresume_0c98a4();
}

// CRO flags at 0xc9f04, conditional transfer at 0xc9f0c.
extern "C" void battle_select_remaining_flag_continuation_0c9f0c_fall_first(unsigned value)
{
    if (!((value == 0x4u)))
        return cro_target_Battle_flagresume_0c9f10();
    return cro_target_Battle_flagresume_0c9f24();
}

// CRO flags at 0xc9f18, conditional transfer at 0xc9f20.
extern "C" void battle_select_remaining_flag_continuation_0c9f20_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0c9f24();
    return cro_target_Battle_flagresume_0c9f3c();
}

// CRO flags at 0xccc94, conditional transfer at 0xccc9c.
extern "C" void battle_select_remaining_flag_continuation_0ccc9c_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0ccca0();
    return cro_target_Battle_flagresume_0cccc8();
}

// CRO flags at 0xd0da4, conditional transfer at 0xd0dac.
extern "C" void battle_select_remaining_flag_continuation_0d0dac_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0d0db0();
    return cro_target_Battle_flagresume_0d0de0();
}

// CRO flags at 0xd2688, conditional transfer at 0xd2690.
extern "C" void battle_select_remaining_flag_continuation_0d2690_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0d2694();
    return cro_target_Battle_flagresume_0d26c0();
}

// CRO flags at 0xd269c, conditional transfer at 0xd26a4.
extern "C" void battle_select_remaining_flag_continuation_0d26a4_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0d26a8();
    return cro_target_Battle_flagresume_0d26c0();
}

// CRO flags at 0xdb5e4, conditional transfer at 0xdb5ec.
extern "C" void battle_select_remaining_flag_continuation_0db5ec_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0db5f0();
    return cro_target_Battle_flagresume_0db61c();
}

// CRO flags at 0xde5a0, conditional transfer at 0xde5a8.
extern "C" void battle_select_remaining_flag_continuation_0de5a8_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0de5ac();
    return cro_target_Battle_flagresume_0de5bc();
}

// CRO flags at 0xdf3fc, conditional transfer at 0xdf404.
extern "C" void battle_select_remaining_flag_continuation_0df404_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0df408();
    return cro_target_Battle_flagresume_0df418();
}

// CRO flags at 0xdf484, conditional transfer at 0xdf48c.
extern "C" void battle_select_remaining_flag_continuation_0df48c_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0df490();
    return cro_target_Battle_flagresume_0df4bc();
}

// CRO flags at 0xdf49c, conditional transfer at 0xdf4a4.
extern "C" void battle_select_remaining_flag_continuation_0df4a4_fall_first(unsigned value, unsigned limit)
{
    if (!((value != limit)))
        return cro_target_Battle_flagresume_0df4a8();
    return cro_target_Battle_flagresume_0df4bc();
}

// CRO flags at 0xdfad4, conditional transfer at 0xdfadc.
extern "C" void battle_select_remaining_flag_continuation_0dfadc_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0dfae0();
    return cro_target_Battle_flagresume_0dfae8();
}

// CRO flags at 0xe0660, conditional transfer at 0xe0668.
extern "C" void battle_select_remaining_flag_continuation_0e0668_fall_first(unsigned value, unsigned limit)
{
    if (!((value != limit)))
        return cro_target_Battle_flagresume_0e066c();
    return cro_target_Battle_flagresume_0e0674();
}

// CRO flags at 0xe0870, conditional transfer at 0xe0878.
extern "C" void battle_select_remaining_flag_continuation_0e0878_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e087c();
    return cro_target_Battle_flagresume_0e08a8();
}

// CRO flags at 0xe1350, conditional transfer at 0xe1358.
extern "C" void battle_select_remaining_flag_continuation_0e1358_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e135c();
    return cro_target_Battle_flagresume_0e13b8();
}

// CRO flags at 0xe1530, conditional transfer at 0xe1538.
extern "C" void battle_select_remaining_flag_continuation_0e1538_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e153c();
    return cro_target_Battle_flagresume_0e17f0();
}

// CRO flags at 0xe1720, conditional transfer at 0xe1728.
extern "C" void battle_select_remaining_flag_continuation_0e1728_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e172c();
    return cro_target_Battle_flagresume_0e17f0();
}

// CRO flags at 0xe1b70, conditional transfer at 0xe1b78.
extern "C" void battle_select_remaining_flag_continuation_0e1b78_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e1b7c();
    return cro_target_Battle_flagresume_0e1b90();
}

// CRO flags at 0xe1bbc, conditional transfer at 0xe1bc4.
extern "C" void battle_select_remaining_flag_continuation_0e1bc4_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e1bc8();
    return cro_target_Battle_flagresume_0e1bdc();
}

// CRO flags at 0xe21d4, conditional transfer at 0xe21dc.
extern "C" void battle_select_remaining_flag_continuation_0e21dc_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e21e0();
    return cro_target_Battle_flagresume_0e20f8();
}

// CRO flags at 0xe2220, conditional transfer at 0xe2228.
extern "C" void battle_select_remaining_flag_continuation_0e2228_fall_first(unsigned value)
{
    if (!((value == 0x0u)))
        return cro_target_Battle_flagresume_0e222c();
    return cro_target_Battle_flagresume_0e20f8();
}
