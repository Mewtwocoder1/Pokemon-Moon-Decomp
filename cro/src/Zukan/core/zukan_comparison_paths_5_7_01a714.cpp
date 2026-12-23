#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_Zukan_resume_01a6c0();
void cro_target_Zukan_resume_01a71c();
void cro_target_Zukan_resume_01c16c();
void cro_target_Zukan_resume_01c230();
void cro_target_Zukan_resume_01c298();
void cro_target_Zukan_resume_01c34c();
void cro_target_Zukan_resume_01c384();
void cro_target_Zukan_resume_01c3c8();
void cro_target_Zukan_resume_026208();
void cro_target_Zukan_resume_026228();
}

// File 0x01a714, text +0x01a594.
extern "C" void zukan_compare_at_01a714()
{
    if (value_5 >= value_7) return cro_target_Zukan_resume_01a71c();
    return cro_target_Zukan_resume_01a6c0();
}

// File 0x01c228, text +0x01c0a8.
extern "C" void zukan_compare_at_01c228()
{
    if (value_5 >= value_7) return cro_target_Zukan_resume_01c230();
    return cro_target_Zukan_resume_01c16c();
}

// File 0x01c344, text +0x01c1c4.
extern "C" void zukan_compare_at_01c344()
{
    if (value_5 >= value_7) return cro_target_Zukan_resume_01c34c();
    return cro_target_Zukan_resume_01c298();
}

// File 0x01c3c0, text +0x01c240.
extern "C" void zukan_compare_at_01c3c0()
{
    if (value_5 >= value_7) return cro_target_Zukan_resume_01c3c8();
    return cro_target_Zukan_resume_01c384();
}

// File 0x026200, text +0x026080.
extern "C" void zukan_compare_at_026200()
{
    if (value_5 != value_7) return cro_target_Zukan_resume_026208();
    return cro_target_Zukan_resume_026228();
}
#endif
