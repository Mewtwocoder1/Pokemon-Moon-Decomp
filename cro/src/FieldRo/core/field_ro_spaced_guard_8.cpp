#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_00b72c();
void cro_target_FieldRo_resume_010c2c();
void cro_target_FieldRo_resume_01a3b8();
void cro_target_FieldRo_resume_02c00c();
void cro_target_FieldRo_resume_043930();
void cro_target_FieldRo_resume_065d14();
void cro_target_FieldRo_resume_06d5b4();
void cro_target_FieldRo_resume_06fdb8();
void cro_target_FieldRo_resume_07128c();
void cro_target_FieldRo_resume_07212c();
void cro_target_FieldRo_resume_07ebf4();
void cro_target_FieldRo_resume_086174();
}

// File 0x00b720, text +0x00b5a0.
extern "C" void field_ro_spaced_guard_at_00b720_return_to_00b748()
{
    if (value_8 != 0u)
        return cro_target_FieldRo_resume_00b72c();
}

// File 0x010c1c, text +0x010a9c.
extern "C" void field_ro_spaced_guard_at_010c1c_return_to_010c44()
{
    if (value_8 >= 32u)
        return cro_target_FieldRo_resume_010c2c();
}

// File 0x01a3a0, text +0x01a220.
extern "C" void field_ro_spaced_guard_at_01a3a0_return_to_01a40c()
{
    if (value_8 == 3u)
        return cro_target_FieldRo_resume_01a3b8();
}

// File 0x02c000, text +0x02be80.
extern "C" void field_ro_spaced_guard_at_02c000_return_to_02c1bc()
{
    if (value_8 == 0u)
        return cro_target_FieldRo_resume_02c00c();
}

// File 0x043920, text +0x0437a0.
extern "C" void field_ro_spaced_guard_at_043920_return_to_043938()
{
    if (value_8 != 1u)
        return cro_target_FieldRo_resume_043930();
}

// File 0x065d04, text +0x065b84.
extern "C" void field_ro_spaced_guard_at_065d04_return_to_065d2c()
{
    if (value_8 != 0u)
        return cro_target_FieldRo_resume_065d14();
}

// File 0x06d5a8, text +0x06d428.
extern "C" void field_ro_spaced_guard_at_06d5a8_return_to_06d5c4()
{
    if (value_8 != 0u)
        return cro_target_FieldRo_resume_06d5b4();
}

// File 0x06fd8c, text +0x06fc0c.
extern "C" void field_ro_spaced_guard_at_06fd8c_return_to_06fde4()
{
    if (value_8 == 0u)
        return cro_target_FieldRo_resume_06fdb8();
}

// File 0x071280, text +0x071100.
extern "C" void field_ro_spaced_guard_at_071280_return_to_0712ac()
{
    if (value_8 != 1u)
        return cro_target_FieldRo_resume_07128c();
}

// File 0x072120, text +0x071fa0.
extern "C" void field_ro_spaced_guard_at_072120_return_to_0721a4(unsigned value_0)
{
    if (value_0 != value_8)
        return cro_target_FieldRo_resume_07212c();
}

// File 0x07ebe4, text +0x07ea64.
extern "C" void field_ro_spaced_guard_at_07ebe4_return_to_07ec34()
{
    if (value_8 != 0u)
        return cro_target_FieldRo_resume_07ebf4();
}

// File 0x086158, text +0x085fd8.
extern "C" void field_ro_spaced_guard_at_086158_return_to_086204()
{
    if (value_8 != 1u)
        return cro_target_FieldRo_resume_086174();
}
#endif
