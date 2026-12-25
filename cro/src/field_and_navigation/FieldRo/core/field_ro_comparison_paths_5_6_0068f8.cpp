#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_0068dc();
void cro_target_FieldRo_resume_006900();
void cro_target_FieldRo_resume_0272e0();
void cro_target_FieldRo_resume_0273a8();
void cro_target_FieldRo_resume_027c10();
void cro_target_FieldRo_resume_027cc8();
void cro_target_FieldRo_resume_05646c();
void cro_target_FieldRo_resume_056488();
void cro_target_FieldRo_resume_066544();
void cro_target_FieldRo_resume_066554();
void cro_target_FieldRo_resume_070eb0();
void cro_target_FieldRo_resume_070fb0();
void cro_target_FieldRo_resume_076168();
void cro_target_FieldRo_resume_0762b4();
void cro_target_FieldRo_resume_07631c();
void cro_target_FieldRo_resume_076468();
}

// File 0x0068f8, text +0x006778.
extern "C" void field_ro_compare_at_0068f8()
{
    if (value_6 <= value_5) return cro_target_FieldRo_resume_006900();
    return cro_target_FieldRo_resume_0068dc();
}

// File 0x0273a0, text +0x027220.
extern "C" void field_ro_compare_at_0273a0()
{
    if (value_5 >= value_6) return cro_target_FieldRo_resume_0273a8();
    return cro_target_FieldRo_resume_0272e0();
}

// File 0x027cc0, text +0x027b40.
extern "C" void field_ro_compare_at_027cc0()
{
    if (value_5 >= value_6) return cro_target_FieldRo_resume_027cc8();
    return cro_target_FieldRo_resume_027c10();
}

// File 0x056464, text +0x0562e4.
extern "C" void field_ro_compare_at_056464()
{
    if (value_5 != value_6) return cro_target_FieldRo_resume_05646c();
    return cro_target_FieldRo_resume_056488();
}

// File 0x06653c, text +0x0663bc.
extern "C" void field_ro_compare_at_06653c()
{
    if (value_6 > value_5) return cro_target_FieldRo_resume_066544();
    return cro_target_FieldRo_resume_066554();
}

// File 0x070fa8, text +0x070e28.
extern "C" void field_ro_compare_at_070fa8()
{
    if (value_5 >= value_6) return cro_target_FieldRo_resume_070fb0();
    return cro_target_FieldRo_resume_070eb0();
}

// File 0x076160, text +0x075fe0.
extern "C" void field_ro_compare_at_076160()
{
    if (value_5 != value_6) return cro_target_FieldRo_resume_076168();
    return cro_target_FieldRo_resume_0762b4();
}

// File 0x076314, text +0x076194.
extern "C" void field_ro_compare_at_076314()
{
    if (value_5 != value_6) return cro_target_FieldRo_resume_07631c();
    return cro_target_FieldRo_resume_076468();
}
#endif
