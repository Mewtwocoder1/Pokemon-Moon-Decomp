#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_Zukan_resume_009b5c();
void cro_target_Zukan_resume_009b64();
void cro_target_Zukan_resume_009da0();
void cro_target_Zukan_resume_009da8();
void cro_target_Zukan_resume_012bfc();
void cro_target_Zukan_resume_012c90();
void cro_target_Zukan_resume_014278();
void cro_target_Zukan_resume_014380();
}

// File 0x009b54, text +0x0099d4.
extern "C" void zukan_compare_at_009b54()
{
    if (value_10 == value_5) return cro_target_Zukan_resume_009b5c();
    return cro_target_Zukan_resume_009b64();
}

// File 0x009d98, text +0x009c18.
extern "C" void zukan_compare_at_009d98()
{
    if (value_10 == value_5) return cro_target_Zukan_resume_009da0();
    return cro_target_Zukan_resume_009da8();
}

// File 0x012bf4, text +0x012a74.
extern "C" void zukan_compare_at_012bf4()
{
    if (value_5 <= value_10) return cro_target_Zukan_resume_012bfc();
    return cro_target_Zukan_resume_012c90();
}

// File 0x014270, text +0x0140f0.
extern "C" void zukan_compare_at_014270()
{
    if (value_5 < value_10) return cro_target_Zukan_resume_014278();
    return cro_target_Zukan_resume_014380();
}

// File 0x014378, text +0x0141f8.
extern "C" void zukan_compare_at_014378()
{
    if (value_5 >= value_10) return cro_target_Zukan_resume_014380();
    return cro_target_Zukan_resume_014278();
}
#endif
