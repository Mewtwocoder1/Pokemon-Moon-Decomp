#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(6) unsigned value_9;
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_Zukan_resume_009b00();
void cro_target_Zukan_resume_009b08();
void cro_target_Zukan_resume_009cc8();
void cro_target_Zukan_resume_009cd0();
void cro_target_Zukan_resume_009d3c();
void cro_target_Zukan_resume_009d44();
}

// File 0x009af8, text +0x009978.
extern "C" void zukan_compare_at_009af8()
{
    if (value_10 == value_9) return cro_target_Zukan_resume_009b00();
    return cro_target_Zukan_resume_009b08();
}

// File 0x009cc0, text +0x009b40.
extern "C" void zukan_compare_at_009cc0()
{
    if (value_10 == value_9) return cro_target_Zukan_resume_009cc8();
    return cro_target_Zukan_resume_009cd0();
}

// File 0x009d34, text +0x009bb4.
extern "C" void zukan_compare_at_009d34()
{
    if (value_10 == value_9) return cro_target_Zukan_resume_009d3c();
    return cro_target_Zukan_resume_009d44();
}
#endif
