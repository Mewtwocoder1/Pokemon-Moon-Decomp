#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_007ddc();
void cro_target_FieldRo_resume_007dfc();
void cro_target_FieldRo_resume_00e8d8();
void cro_target_FieldRo_resume_00e994();
void cro_target_FieldRo_resume_022700();
void cro_target_FieldRo_resume_022744();
void cro_target_FieldRo_resume_027178();
void cro_target_FieldRo_resume_0271c4();
void cro_target_FieldRo_resume_027538();
void cro_target_FieldRo_resume_02757c();
void cro_target_FieldRo_resume_0275a0();
void cro_target_FieldRo_resume_0275e4();
void cro_target_FieldRo_resume_027d10();
void cro_target_FieldRo_resume_027d54();
void cro_target_FieldRo_resume_027f58();
void cro_target_FieldRo_resume_027fe8();
void cro_target_FieldRo_resume_03e728();
void cro_target_FieldRo_resume_03e744();
void cro_target_FieldRo_resume_044cfc();
void cro_target_FieldRo_resume_044d18();
void cro_target_FieldRo_resume_0543d4();
void cro_target_FieldRo_resume_054400();
void cro_target_FieldRo_resume_055164();
void cro_target_FieldRo_resume_055270();
void cro_target_FieldRo_resume_0561f8();
void cro_target_FieldRo_resume_05628c();
void cro_target_FieldRo_resume_0574cc();
void cro_target_FieldRo_resume_0574e8();
void cro_target_FieldRo_resume_064c14();
void cro_target_FieldRo_resume_064c60();
void cro_target_FieldRo_resume_084fd8();
void cro_target_FieldRo_resume_084fe4();
void cro_target_FieldRo_resume_08c048();
void cro_target_FieldRo_resume_08c0d0();
}

// File 0x007dd4, text +0x007c54.
extern "C" void field_ro_compare_at_007dd4()
{
    if (value_4 == value_6) return cro_target_FieldRo_resume_007ddc();
    return cro_target_FieldRo_resume_007dfc();
}

// File 0x00e98c, text +0x00e80c.
extern "C" void field_ro_compare_at_00e98c()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_00e994();
    return cro_target_FieldRo_resume_00e8d8();
}

// File 0x02273c, text +0x0225bc.
extern "C" void field_ro_compare_at_02273c()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_6)) return cro_target_FieldRo_resume_022744();
    return cro_target_FieldRo_resume_022700();
}

// File 0x0271bc, text +0x02703c.
extern "C" void field_ro_compare_at_0271bc()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_0271c4();
    return cro_target_FieldRo_resume_027178();
}

// File 0x027574, text +0x0273f4.
extern "C" void field_ro_compare_at_027574()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_02757c();
    return cro_target_FieldRo_resume_027538();
}

// File 0x0275dc, text +0x02745c.
extern "C" void field_ro_compare_at_0275dc()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_0275e4();
    return cro_target_FieldRo_resume_0275a0();
}

// File 0x027d4c, text +0x027bcc.
extern "C" void field_ro_compare_at_027d4c()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_027d54();
    return cro_target_FieldRo_resume_027d10();
}

// File 0x027fe0, text +0x027e60.
extern "C" void field_ro_compare_at_027fe0()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_027fe8();
    return cro_target_FieldRo_resume_027f58();
}

// File 0x03e73c, text +0x03e5bc.
extern "C" void field_ro_compare_at_03e73c()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_03e744();
    return cro_target_FieldRo_resume_03e728();
}

// File 0x044d10, text +0x044b90.
extern "C" void field_ro_compare_at_044d10()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_044d18();
    return cro_target_FieldRo_resume_044cfc();
}

// File 0x0543f8, text +0x054278.
extern "C" void field_ro_compare_at_0543f8()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_6)) return cro_target_FieldRo_resume_054400();
    return cro_target_FieldRo_resume_0543d4();
}

// File 0x05515c, text +0x054fdc.
extern "C" void field_ro_compare_at_05515c()
{
    if (value_4 != value_6) return cro_target_FieldRo_resume_055164();
    return cro_target_FieldRo_resume_055270();
}

// File 0x0561f0, text +0x056070.
extern "C" void field_ro_compare_at_0561f0()
{
    if (value_4 != value_6) return cro_target_FieldRo_resume_0561f8();
    return cro_target_FieldRo_resume_05628c();
}

// File 0x0574e0, text +0x057360.
extern "C" void field_ro_compare_at_0574e0()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_0574e8();
    return cro_target_FieldRo_resume_0574cc();
}

// File 0x064c58, text +0x064ad8.
extern "C" void field_ro_compare_at_064c58()
{
    if (value_4 >= value_6) return cro_target_FieldRo_resume_064c60();
    return cro_target_FieldRo_resume_064c14();
}

// File 0x084fd0, text +0x084e50.
extern "C" void field_ro_compare_at_084fd0()
{
    if (value_6 == value_4) return cro_target_FieldRo_resume_084fd8();
    return cro_target_FieldRo_resume_084fe4();
}

// File 0x08c0c8, text +0x08bf48.
extern "C" void field_ro_compare_at_08c0c8()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_6)) return cro_target_FieldRo_resume_08c0d0();
    return cro_target_FieldRo_resume_08c048();
}
#endif
