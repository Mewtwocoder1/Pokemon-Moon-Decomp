#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_Zukan_resume_002e70();
void cro_target_Zukan_resume_002eb8();
void cro_target_Zukan_resume_01c9e4();
void cro_target_Zukan_resume_01ca2c();
}

// File 0x002eb0, text +0x002d30.
extern "C" void zukan_compare_at_002eb0()
{
    if (value_6 <= value_5) return cro_target_Zukan_resume_002eb8();
    return cro_target_Zukan_resume_002e70();
}

// File 0x01ca24, text +0x01c8a4.
extern "C" void zukan_compare_at_01ca24()
{
    if (value_6 <= value_5) return cro_target_Zukan_resume_01ca2c();
    return cro_target_Zukan_resume_01c9e4();
}
#endif
