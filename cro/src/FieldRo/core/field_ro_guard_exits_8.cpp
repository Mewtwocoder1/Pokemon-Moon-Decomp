#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_052100();
void cro_target_FieldRo_resume_065428();
void cro_target_FieldRo_resume_07124c();
void cro_target_FieldRo_resume_07dae4();
void cro_target_FieldRo_resume_0819cc();
}

// File 0x0520dc, text +0x051f5c.
extern "C" void field_ro_guard_at_0520dc_return_to_052110()
{
    if (value_8 == 0u)
        return cro_target_FieldRo_resume_052100();
}

// File 0x065420, text +0x0652a0.
extern "C" void field_ro_guard_at_065420_return_to_065540()
{
    if (value_8 == 31u)
        return cro_target_FieldRo_resume_065428();
}

// File 0x071244, text +0x0710c4.
extern "C" void field_ro_guard_at_071244_return_to_0712a0()
{
    if (value_8 == 1u)
        return cro_target_FieldRo_resume_07124c();
}

// File 0x07dadc, text +0x07d95c.
extern "C" void field_ro_guard_at_07dadc_return_to_07daf4()
{
    if (value_8 == 0u)
        return cro_target_FieldRo_resume_07dae4();
}

// File 0x0819c4, text +0x081844.
extern "C" void field_ro_guard_at_0819c4_return_to_081b00()
{
    if (value_8 == 0u)
        return cro_target_FieldRo_resume_0819cc();
}
#endif
