#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(5) unsigned value_8;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_Zukan_resume_0249f4();
void cro_target_Zukan_resume_024a1c();
void cro_target_Zukan_resume_0250a8();
void cro_target_Zukan_resume_02510c();
void cro_target_Zukan_resume_025310();
void cro_target_Zukan_resume_025374();
}

// File 0x0249ec, text +0x02486c.
extern "C" void zukan_compare_at_0249ec()
{
    if (value_8 != value_9) return cro_target_Zukan_resume_0249f4();
    return cro_target_Zukan_resume_024a1c();
}

// File 0x025104, text +0x024f84.
extern "C" void zukan_compare_at_025104()
{
    if (value_9 <= value_8) return cro_target_Zukan_resume_02510c();
    return cro_target_Zukan_resume_0250a8();
}

// File 0x02536c, text +0x0251ec.
extern "C" void zukan_compare_at_02536c()
{
    if (value_9 <= value_8) return cro_target_Zukan_resume_025374();
    return cro_target_Zukan_resume_025310();
}
#endif
