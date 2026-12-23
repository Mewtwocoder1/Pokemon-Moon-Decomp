#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_Zukan_resume_005e00();
void cro_target_Zukan_resume_005f24();
void cro_target_Zukan_resume_00e30c();
void cro_target_Zukan_resume_00e328();
void cro_target_Zukan_resume_01110c();
void cro_target_Zukan_resume_011124();
void cro_target_Zukan_resume_01ba38();
void cro_target_Zukan_resume_01bad8();
}

// File 0x005f1c, text +0x005d9c.
extern "C" void zukan_compare_at_005f1c()
{
    if (static_cast<int>(value_10) >= 4) return cro_target_Zukan_resume_005f24();
    return cro_target_Zukan_resume_005e00();
}

// File 0x00e304, text +0x00e184.
extern "C" void zukan_compare_at_00e304(unsigned value_0)
{
    if (value_0 != value_10) return cro_target_Zukan_resume_00e30c();
    return cro_target_Zukan_resume_00e328();
}

// File 0x011104, text +0x010f84.
extern "C" void zukan_compare_at_011104()
{
    if (value_10 > 129u) return cro_target_Zukan_resume_01110c();
    return cro_target_Zukan_resume_011124();
}

// File 0x01ba30, text +0x01b8b0.
extern "C" void zukan_compare_at_01ba30(unsigned, unsigned value_1)
{
    if (value_10 == value_1) return cro_target_Zukan_resume_01ba38();
    return cro_target_Zukan_resume_01bad8();
}
#endif
