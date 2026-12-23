#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_Zukan_resume_002edc();
void cro_target_Zukan_resume_002f20();
void cro_target_Zukan_resume_012054();
void cro_target_Zukan_resume_012120();
void cro_target_Zukan_resume_017540();
void cro_target_Zukan_resume_0175bc();
void cro_target_Zukan_resume_01c788();
void cro_target_Zukan_resume_01c7cc();
}

// File 0x002f18, text +0x002d98.
extern "C" void zukan_compare_at_002f18()
{
    if (value_8 <= value_5) return cro_target_Zukan_resume_002f20();
    return cro_target_Zukan_resume_002edc();
}

// File 0x012118, text +0x011f98.
extern "C" void zukan_compare_at_012118()
{
    if (value_5 >= value_8) return cro_target_Zukan_resume_012120();
    return cro_target_Zukan_resume_012054();
}

// File 0x0175b4, text +0x017434.
extern "C" void zukan_compare_at_0175b4()
{
    if (value_8 <= value_5) return cro_target_Zukan_resume_0175bc();
    return cro_target_Zukan_resume_017540();
}

// File 0x01c7c4, text +0x01c644.
extern "C" void zukan_compare_at_01c7c4()
{
    if (value_8 <= value_5) return cro_target_Zukan_resume_01c7cc();
    return cro_target_Zukan_resume_01c788();
}
#endif
