// Local continuations keep the original argument words across branch targets.
extern "C" unsigned cro_target_Battle_four_031ca4(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_03cb88(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_03cbfc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_03cd00(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_076d10(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0b2744(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x31c2c.
extern "C" unsigned battle_forward_entry_at_031c2c(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    __nop();
    return cro_target_Battle_four_031ca4(first, second, third, fourth);
}

// CRO file offset 0x3cb6c.
extern "C" unsigned battle_select_entry_value_at_03cb6c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    unsigned value = 10;
    if (first == 2)
        value = 14;
    return cro_target_Battle_four_03cb88(first, second, value, fourth);
}

// CRO file offset 0x3cbe0.
extern "C" unsigned battle_select_entry_value_at_03cbe0(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    unsigned value = 10;
    if (second == 2)
        value = 14;
    return cro_target_Battle_four_03cbfc(first, second, value, fourth);
}

// CRO file offset 0x3cce4.
extern "C" unsigned battle_select_entry_value_at_03cce4(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    unsigned value = 10;
    if (first == 2)
        value = 14;
    return cro_target_Battle_four_03cd00(first, second, value, fourth);
}

// CRO file offset 0x76cb4.
extern "C" unsigned battle_forward_second_argument_at_076cb4(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_076d10(second, second, third, fourth);
}

// CRO file offset 0xb2730.
extern "C" unsigned battle_forward_entry_at_0b2730(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    __nop();
    return cro_target_Battle_four_0b2744(first, second, third, fourth);
}
