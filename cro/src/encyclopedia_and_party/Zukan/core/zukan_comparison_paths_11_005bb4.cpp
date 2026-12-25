#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_Zukan_resume_005ab8();
void cro_target_Zukan_resume_005bbc();
void cro_target_Zukan_resume_00b864();
void cro_target_Zukan_resume_00b878();
void cro_target_Zukan_resume_00b900();
void cro_target_Zukan_resume_00b928();
void cro_target_Zukan_resume_025068();
void cro_target_Zukan_resume_025098();
}

// File 0x005bb4, text +0x005a34.
extern "C" void zukan_compare_at_005bb4()
{
    if (static_cast<int>(value_11) >= 7) return cro_target_Zukan_resume_005bbc();
    return cro_target_Zukan_resume_005ab8();
}

// File 0x00b85c, text +0x00b6dc.
extern "C" void zukan_compare_at_00b85c(unsigned value_0)
{
    if (value_11 != value_0) return cro_target_Zukan_resume_00b864();
    return cro_target_Zukan_resume_00b878();
}

// File 0x00b8f8, text +0x00b778.
extern "C" void zukan_compare_at_00b8f8(unsigned value_0)
{
    if (value_11 != value_0) return cro_target_Zukan_resume_00b900();
    return cro_target_Zukan_resume_00b928();
}

// File 0x025060, text +0x024ee0.
extern "C" void zukan_compare_at_025060(unsigned, unsigned value_1)
{
    if (value_1 >= value_11) return cro_target_Zukan_resume_025068();
    return cro_target_Zukan_resume_025098();
}
#endif
