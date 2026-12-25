#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_Zukan_resume_0026d0();
void cro_target_Zukan_resume_002778();
void cro_target_Zukan_resume_002ae4();
void cro_target_Zukan_resume_002b24();
void cro_target_Zukan_resume_002ca4();
void cro_target_Zukan_resume_002cb8();
void cro_target_Zukan_resume_002fcc();
void cro_target_Zukan_resume_00306c();
void cro_target_Zukan_resume_026194();
void cro_target_Zukan_resume_026234();
}

// File 0x002770, text +0x0025f0.
extern "C" void zukan_compare_at_002770()
{
    if (value_4 >= value_8) return cro_target_Zukan_resume_002778();
    return cro_target_Zukan_resume_0026d0();
}

// File 0x002b1c, text +0x00299c.
extern "C" void zukan_compare_at_002b1c()
{
    if (value_4 >= value_8) return cro_target_Zukan_resume_002b24();
    return cro_target_Zukan_resume_002ae4();
}

// File 0x002c9c, text +0x002b1c.
extern "C" void zukan_compare_at_002c9c()
{
    if (value_8 == value_4) return cro_target_Zukan_resume_002ca4();
    return cro_target_Zukan_resume_002cb8();
}

// File 0x003064, text +0x002ee4.
extern "C" void zukan_compare_at_003064()
{
    if (value_8 <= value_4) return cro_target_Zukan_resume_00306c();
    return cro_target_Zukan_resume_002fcc();
}

// File 0x02622c, text +0x0260ac.
extern "C" void zukan_compare_at_02622c()
{
    if (value_4 > value_8) return cro_target_Zukan_resume_026234();
    return cro_target_Zukan_resume_026194();
}
#endif
