#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_Zukan_resume_002338();
void cro_target_Zukan_resume_002378();
void cro_target_Zukan_resume_00b404();
void cro_target_Zukan_resume_00b434();
void cro_target_Zukan_resume_0253e0();
void cro_target_Zukan_resume_02545c();
}

// File 0x002370, text +0x0021f0.
extern "C" void zukan_compare_at_002370()
{
    if (value_4 >= value_7) return cro_target_Zukan_resume_002378();
    return cro_target_Zukan_resume_002338();
}

// File 0x00b42c, text +0x00b2ac.
extern "C" void zukan_compare_at_00b42c()
{
    if (value_4 >= value_7) return cro_target_Zukan_resume_00b434();
    return cro_target_Zukan_resume_00b404();
}

// File 0x025454, text +0x0252d4.
extern "C" void zukan_compare_at_025454()
{
    if (value_4 >= value_7) return cro_target_Zukan_resume_02545c();
    return cro_target_Zukan_resume_0253e0();
}
#endif
