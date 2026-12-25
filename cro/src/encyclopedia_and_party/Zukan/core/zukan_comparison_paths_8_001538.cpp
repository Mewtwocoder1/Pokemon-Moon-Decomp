#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_Zukan_resume_001540();
void cro_target_Zukan_resume_0015d8();
void cro_target_Zukan_resume_0015e8();
void cro_target_Zukan_resume_0015fc();
void cro_target_Zukan_resume_0016a8();
void cro_target_Zukan_resume_0016e4();
void cro_target_Zukan_resume_0055c8();
void cro_target_Zukan_resume_005640();
void cro_target_Zukan_resume_005dfc();
void cro_target_Zukan_resume_005f30();
void cro_target_Zukan_resume_00cf74();
void cro_target_Zukan_resume_00d274();
void cro_target_Zukan_resume_00eeb8();
void cro_target_Zukan_resume_00ef0c();
void cro_target_Zukan_resume_00ef18();
void cro_target_Zukan_resume_00ef4c();
void cro_target_Zukan_resume_00ef58();
void cro_target_Zukan_resume_00efd0();
void cro_target_Zukan_resume_00f020();
void cro_target_Zukan_resume_00f030();
void cro_target_Zukan_resume_01106c();
void cro_target_Zukan_resume_01107c();
void cro_target_Zukan_resume_011088();
void cro_target_Zukan_resume_011218();
void cro_target_Zukan_resume_0121c8();
void cro_target_Zukan_resume_012230();
void cro_target_Zukan_resume_015378();
void cro_target_Zukan_resume_0153f8();
void cro_target_Zukan_resume_0172a0();
void cro_target_Zukan_resume_017314();
void cro_target_Zukan_resume_018d98();
void cro_target_Zukan_resume_018db0();
void cro_target_Zukan_resume_01a728();
void cro_target_Zukan_resume_01a7a0();
void cro_target_Zukan_resume_01c440();
void cro_target_Zukan_resume_01c494();
void cro_target_Zukan_resume_01c740();
void cro_target_Zukan_resume_01c754();
void cro_target_Zukan_resume_0236fc();
void cro_target_Zukan_resume_023764();
void cro_target_Zukan_resume_02378c();
void cro_target_Zukan_resume_0237f4();
void cro_target_Zukan_resume_0245dc();
void cro_target_Zukan_resume_024620();
void cro_target_Zukan_resume_025288();
void cro_target_Zukan_resume_0252f4();
void cro_target_Zukan_resume_026180();
void cro_target_Zukan_resume_026240();
void cro_target_Zukan_resume_02646c();
void cro_target_Zukan_resume_026478();
}

// File 0x001538, text +0x0013b8.
extern "C" void zukan_compare_at_001538()
{
    if (value_8 != 0u) return cro_target_Zukan_resume_001540();
    return cro_target_Zukan_resume_0015fc();
}

// File 0x0015d0, text +0x001450.
extern "C" void zukan_compare_at_0015d0()
{
    if (value_8 != 0u) return cro_target_Zukan_resume_0015d8();
    return cro_target_Zukan_resume_0015e8();
}

// File 0x0016a0, text +0x001520.
extern "C" void zukan_compare_at_0016a0(unsigned value_0)
{
    if (value_0 != value_8) return cro_target_Zukan_resume_0016a8();
    return cro_target_Zukan_resume_0016e4();
}

// File 0x005638, text +0x0054b8.
extern "C" void zukan_compare_at_005638()
{
    if (static_cast<int>(value_8) >= 7) return cro_target_Zukan_resume_005640();
    return cro_target_Zukan_resume_0055c8();
}

// File 0x005f28, text +0x005da8.
extern "C" void zukan_compare_at_005f28()
{
    if (static_cast<int>(value_8) >= 7) return cro_target_Zukan_resume_005f30();
    return cro_target_Zukan_resume_005dfc();
}

// File 0x00cf6c, text +0x00cdec.
extern "C" void zukan_compare_at_00cf6c()
{
    if (value_8 != 0u) return cro_target_Zukan_resume_00cf74();
    return cro_target_Zukan_resume_00d274();
}

// File 0x00ef04, text +0x00ed84.
extern "C" void zukan_compare_at_00ef04(unsigned, unsigned value_1)
{
    if (value_1 != value_8) return cro_target_Zukan_resume_00ef0c();
    return cro_target_Zukan_resume_00ef18();
}

// File 0x00ef44, text +0x00edc4.
extern "C" void zukan_compare_at_00ef44(unsigned value_0)
{
    if (value_0 != value_8) return cro_target_Zukan_resume_00ef4c();
    return cro_target_Zukan_resume_00ef58();
}

// File 0x00efc8, text +0x00ee48.
extern "C" void zukan_compare_at_00efc8(unsigned value_0)
{
    if (value_0 != value_8) return cro_target_Zukan_resume_00efd0();
    return cro_target_Zukan_resume_00f020();
}

// File 0x00f028, text +0x00eea8.
extern "C" void zukan_compare_at_00f028(unsigned value_0)
{
    if (value_0 <= value_8) return cro_target_Zukan_resume_00f030();
    return cro_target_Zukan_resume_00eeb8();
}

// File 0x011064, text +0x010ee4.
extern "C" void zukan_compare_at_011064()
{
    if (value_8 != 0u) return cro_target_Zukan_resume_01106c();
    return cro_target_Zukan_resume_01107c();
}

// File 0x011080, text +0x010f00.
extern "C" void zukan_compare_at_011080()
{
    if (value_8 != 0u) return cro_target_Zukan_resume_011088();
    return cro_target_Zukan_resume_011218();
}

// File 0x012228, text +0x0120a8.
extern "C" void zukan_compare_at_012228(unsigned value_0)
{
    if (value_0 >= value_8) return cro_target_Zukan_resume_012230();
    return cro_target_Zukan_resume_0121c8();
}

// File 0x0153f0, text +0x015270.
extern "C" void zukan_compare_at_0153f0()
{
    if (static_cast<int>(value_8) >= 15) return cro_target_Zukan_resume_0153f8();
    return cro_target_Zukan_resume_015378();
}

// File 0x017298, text +0x017118.
extern "C" void zukan_compare_at_017298(unsigned, unsigned value_1)
{
    if (value_1 == value_8) return cro_target_Zukan_resume_0172a0();
    return cro_target_Zukan_resume_017314();
}

// File 0x018d90, text +0x018c10.
extern "C" void zukan_compare_at_018d90(unsigned value_0)
{
    if (value_0 == value_8) return cro_target_Zukan_resume_018d98();
    return cro_target_Zukan_resume_018db0();
}

// File 0x01a720, text +0x01a5a0.
extern "C" void zukan_compare_at_01a720(unsigned value_0)
{
    if (value_0 != value_8) return cro_target_Zukan_resume_01a728();
    return cro_target_Zukan_resume_01a7a0();
}

// File 0x01c48c, text +0x01c30c.
extern "C" void zukan_compare_at_01c48c()
{
    if (value_8 >= 2u) return cro_target_Zukan_resume_01c494();
    return cro_target_Zukan_resume_01c440();
}

// File 0x01c738, text +0x01c5b8.
extern "C" void zukan_compare_at_01c738(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_8) return cro_target_Zukan_resume_01c740();
    return cro_target_Zukan_resume_01c754();
}

// File 0x02375c, text +0x0235dc.
extern "C" void zukan_compare_at_02375c()
{
    if (static_cast<int>(value_8) >= 7) return cro_target_Zukan_resume_023764();
    return cro_target_Zukan_resume_0236fc();
}

// File 0x0237ec, text +0x02366c.
extern "C" void zukan_compare_at_0237ec()
{
    if (static_cast<int>(value_8) >= 7) return cro_target_Zukan_resume_0237f4();
    return cro_target_Zukan_resume_02378c();
}

// File 0x024618, text +0x024498.
extern "C" void zukan_compare_at_024618()
{
    if (value_8 >= 9u) return cro_target_Zukan_resume_024620();
    return cro_target_Zukan_resume_0245dc();
}

// File 0x0252ec, text +0x02516c.
extern "C" void zukan_compare_at_0252ec(unsigned value_0)
{
    if (value_0 <= value_8) return cro_target_Zukan_resume_0252f4();
    return cro_target_Zukan_resume_025288();
}

// File 0x026178, text +0x025ff8.
extern "C" void zukan_compare_at_026178(unsigned value_0)
{
    if (value_8 <= value_0) return cro_target_Zukan_resume_026180();
    return cro_target_Zukan_resume_026240();
}

// File 0x026464, text +0x0262e4.
extern "C" void zukan_compare_at_026464(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 == value_8) return cro_target_Zukan_resume_02646c();
    return cro_target_Zukan_resume_026478();
}
#endif
