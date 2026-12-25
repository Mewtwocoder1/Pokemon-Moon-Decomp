#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(3) unsigned value_6;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_Zukan_resume_00e6d4();
void cro_target_Zukan_resume_00e720();
void cro_target_Zukan_resume_017440();
void cro_target_Zukan_resume_017500();
void cro_target_Zukan_resume_0262f0();
void cro_target_Zukan_resume_026310();
}

// File 0x00e718, text +0x00e598.
extern "C" void zukan_compare_at_00e718()
{
    if (value_7 <= value_6) return cro_target_Zukan_resume_00e720();
    return cro_target_Zukan_resume_00e6d4();
}

// File 0x0174f8, text +0x017378.
extern "C" void zukan_compare_at_0174f8()
{
    if (value_7 <= value_6) return cro_target_Zukan_resume_017500();
    return cro_target_Zukan_resume_017440();
}

// File 0x0262e8, text +0x026168.
extern "C" void zukan_compare_at_0262e8()
{
    if (value_6 != value_7) return cro_target_Zukan_resume_0262f0();
    return cro_target_Zukan_resume_026310();
}
#endif
