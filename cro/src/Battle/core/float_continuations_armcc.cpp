// Battle floating-point conditions and their original continuations.
extern "C" void cro_target_Battle_flagresume_02c584();
extern "C" void cro_target_Battle_flagresume_02c5a4();
extern "C" void cro_target_Battle_flagresume_02c630();
extern "C" void cro_target_Battle_flagresume_02c64c();
extern "C" void cro_target_Battle_flagresume_03d70c();
extern "C" void cro_target_Battle_flagresume_03d754();
extern "C" void cro_target_Battle_flagresume_03db64();
extern "C" void cro_target_Battle_flagresume_03db80();
extern "C" void cro_target_Battle_flagresume_03e040();
extern "C" void cro_target_Battle_flagresume_03e0d8();
extern "C" void cro_target_Battle_flagresume_03e0ec();
extern "C" void cro_target_Battle_flagresume_03e100();
extern "C" void cro_target_Battle_flagresume_03e1fc();
extern "C" void cro_target_Battle_flagresume_04ee7c();
extern "C" void cro_target_Battle_flagresume_04ee94();
extern "C" void cro_target_Battle_flagresume_071d0c();
extern "C" void cro_target_Battle_flagresume_071d10();
extern "C" void cro_target_Battle_flagresume_07291c();
extern "C" void cro_target_Battle_flagresume_072920();
extern "C" void cro_target_Battle_flagresume_072b00();
extern "C" void cro_target_Battle_flagresume_072b04();
extern "C" void cro_target_Battle_flagresume_072cf0();
extern "C" void cro_target_Battle_flagresume_072d38();
extern "C" void cro_target_Battle_flagresume_072da8();
extern "C" void cro_target_Battle_flagresume_072df0();
extern "C" void cro_target_Battle_flagresume_073a14();
extern "C" void cro_target_Battle_flagresume_073a4c();

// CRO VFP comparison at 0x2c574, conditional transfer at 0x2c580.
extern "C" void battle_select_float_continuation_02c580_fall(double lhs, double rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_02c584();
    return cro_target_Battle_flagresume_02c5a4();
}

// CRO VFP comparison at 0x2c620, conditional transfer at 0x2c62c.
extern "C" void battle_select_float_continuation_02c62c_fall(double lhs, double rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_02c630();
    return cro_target_Battle_flagresume_02c64c();
}

// CRO VFP comparison at 0x3d700, conditional transfer at 0x3d708.
extern "C" void battle_select_float_continuation_03d708_fall(float lhs, float rhs)
{
    if (!(!(lhs >= rhs)))
        return cro_target_Battle_flagresume_03d70c();
    return cro_target_Battle_flagresume_03d754();
}

// CRO VFP comparison at 0x3db58, conditional transfer at 0x3db60.
extern "C" void battle_select_float_continuation_03db60_fall(float lhs, float rhs)
{
    if (!(!(lhs < rhs)))
        return cro_target_Battle_flagresume_03db64();
    return cro_target_Battle_flagresume_03db80();
}

// CRO VFP comparison at 0x3e034, conditional transfer at 0x3e03c.
extern "C" void battle_select_float_continuation_03e03c_fall(float lhs, float rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_03e040();
    return cro_target_Battle_flagresume_03e1fc();
}

// CRO VFP comparison at 0x3e0cc, conditional transfer at 0x3e0d4.
extern "C" void battle_select_float_continuation_03e0d4_fall(float lhs, float rhs)
{
    if (!(lhs != rhs))
        return cro_target_Battle_flagresume_03e0d8();
    return cro_target_Battle_flagresume_03e100();
}

// CRO VFP comparison at 0x3e0e0, conditional transfer at 0x3e0e8.
extern "C" void battle_select_float_continuation_03e0e8_fall(float lhs, float rhs)
{
    if (!(lhs != rhs))
        return cro_target_Battle_flagresume_03e0ec();
    return cro_target_Battle_flagresume_03e100();
}

// CRO VFP comparison at 0x3e0f4, conditional transfer at 0x3e0fc.
extern "C" void battle_select_float_continuation_03e0fc_fall(float lhs, float rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_03e100();
    return cro_target_Battle_flagresume_03e1fc();
}

// CRO VFP comparison at 0x4ee70, conditional transfer at 0x4ee78.
extern "C" void battle_select_float_continuation_04ee78_fall(float lhs, float rhs)
{
    if (!(!(lhs < rhs)))
        return cro_target_Battle_flagresume_04ee7c();
    return cro_target_Battle_flagresume_04ee94();
}

// CRO VFP comparison at 0x71cfc, conditional transfer at 0x71d08.
extern "C" void battle_select_float_continuation_071d08_fall(float lhs, float rhs)
{
    if (!(!(lhs > rhs)))
        return cro_target_Battle_flagresume_071d0c();
    return cro_target_Battle_flagresume_071d10();
}

// CRO VFP comparison at 0x7290c, conditional transfer at 0x72918.
extern "C" void battle_select_float_continuation_072918_fall(float lhs, float rhs)
{
    if (!(!(lhs > rhs)))
        return cro_target_Battle_flagresume_07291c();
    return cro_target_Battle_flagresume_072920();
}

// CRO VFP comparison at 0x72af0, conditional transfer at 0x72afc.
extern "C" void battle_select_float_continuation_072afc_fall(float lhs, float rhs)
{
    if (!(!(lhs > rhs)))
        return cro_target_Battle_flagresume_072b00();
    return cro_target_Battle_flagresume_072b04();
}

// CRO VFP comparison at 0x72ce4, conditional transfer at 0x72cec.
extern "C" void battle_select_float_continuation_072cec_fall(float lhs, float rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_072cf0();
    return cro_target_Battle_flagresume_072d38();
}

// CRO VFP comparison at 0x72d9c, conditional transfer at 0x72da4.
extern "C" void battle_select_float_continuation_072da4_fall(float lhs, float rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_072da8();
    return cro_target_Battle_flagresume_072df0();
}

// CRO VFP comparison at 0x73a08, conditional transfer at 0x73a10.
extern "C" void battle_select_float_continuation_073a10_fall(float lhs, float rhs)
{
    if (!(lhs == rhs))
        return cro_target_Battle_flagresume_073a14();
    return cro_target_Battle_flagresume_073a4c();
}
