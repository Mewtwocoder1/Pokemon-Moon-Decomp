#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_Zukan_resume_0099ec();
void cro_target_Zukan_resume_0099f4();
void cro_target_Zukan_resume_009a48();
void cro_target_Zukan_resume_009a50();
void cro_target_Zukan_resume_009aa4();
void cro_target_Zukan_resume_009aac();
}

// File 0x0099e4, text +0x009864.
extern "C" void zukan_compare_at_0099e4()
{
    if (value_9 == value_5) return cro_target_Zukan_resume_0099ec();
    return cro_target_Zukan_resume_0099f4();
}

// File 0x009a40, text +0x0098c0.
extern "C" void zukan_compare_at_009a40()
{
    if (value_9 == value_5) return cro_target_Zukan_resume_009a48();
    return cro_target_Zukan_resume_009a50();
}

// File 0x009a9c, text +0x00991c.
extern "C" void zukan_compare_at_009a9c()
{
    if (value_5 == value_9) return cro_target_Zukan_resume_009aa4();
    return cro_target_Zukan_resume_009aac();
}
#endif
