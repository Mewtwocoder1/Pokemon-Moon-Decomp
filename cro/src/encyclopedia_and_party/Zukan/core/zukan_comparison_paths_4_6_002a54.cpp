#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_Zukan_resume_0028c0();
void cro_target_Zukan_resume_002a5c();
void cro_target_Zukan_resume_002a7c();
void cro_target_Zukan_resume_002ac8();
void cro_target_Zukan_resume_007428();
void cro_target_Zukan_resume_00748c();
void cro_target_Zukan_resume_01c6dc();
void cro_target_Zukan_resume_01c70c();
}

// File 0x002a54, text +0x0028d4.
extern "C" void zukan_compare_at_002a54()
{
    if (value_4 >= value_6) return cro_target_Zukan_resume_002a5c();
    return cro_target_Zukan_resume_0028c0();
}

// File 0x002ac0, text +0x002940.
extern "C" void zukan_compare_at_002ac0()
{
    if (value_4 >= value_6) return cro_target_Zukan_resume_002ac8();
    return cro_target_Zukan_resume_002a7c();
}

// File 0x007420, text +0x0072a0.
extern "C" void zukan_compare_at_007420()
{
    if (value_4 != value_6) return cro_target_Zukan_resume_007428();
    return cro_target_Zukan_resume_00748c();
}

// File 0x01c704, text +0x01c584.
extern "C" void zukan_compare_at_01c704()
{
    if (value_4 >= value_6) return cro_target_Zukan_resume_01c70c();
    return cro_target_Zukan_resume_01c6dc();
}
#endif
