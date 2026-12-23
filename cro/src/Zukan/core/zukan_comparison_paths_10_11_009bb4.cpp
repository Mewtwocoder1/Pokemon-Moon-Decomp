#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(7) unsigned value_10;
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_Zukan_resume_009bbc();
void cro_target_Zukan_resume_009bc4();
void cro_target_Zukan_resume_009c54();
void cro_target_Zukan_resume_009c5c();
}

// File 0x009bb4, text +0x009a34.
extern "C" void zukan_compare_at_009bb4()
{
    if (value_11 == value_10) return cro_target_Zukan_resume_009bbc();
    return cro_target_Zukan_resume_009bc4();
}

// File 0x009c4c, text +0x009acc.
extern "C" void zukan_compare_at_009c4c()
{
    if (value_11 == value_10) return cro_target_Zukan_resume_009c54();
    return cro_target_Zukan_resume_009c5c();
}
#endif
