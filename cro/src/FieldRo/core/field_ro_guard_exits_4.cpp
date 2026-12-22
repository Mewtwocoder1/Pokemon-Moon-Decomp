#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(1) unsigned value_4;
extern "C" {
void cro_target_FieldRo_resume_00c5b8();
void cro_target_FieldRo_resume_0141d8();
void cro_target_FieldRo_resume_01b21c();
void cro_target_FieldRo_resume_01b2d8();
void cro_target_FieldRo_resume_04e714();
void cro_target_FieldRo_resume_05036c();
void cro_target_FieldRo_resume_051674();
void cro_target_FieldRo_resume_054d8c();
void cro_target_FieldRo_resume_054f70();
void cro_target_FieldRo_resume_07e5b8();
void cro_target_FieldRo_resume_07ea50();
void cro_target_FieldRo_resume_08d254();
}

// File 0x00c5b0, text +0x00c430.
extern "C" void field_ro_guard_at_00c5b0_return_to_00c5e4()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_00c5b8();
}

// File 0x0141d0, text +0x014050.
extern "C" void field_ro_guard_at_0141d0_return_to_0141e8()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_0141d8();
}

// File 0x01b214, text +0x01b094.
extern "C" void field_ro_guard_at_01b214_return_to_01b230()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_01b21c();
}

// File 0x01b2d0, text +0x01b150.
extern "C" void field_ro_guard_at_01b2d0_return_to_01b2ec()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_01b2d8();
}

// File 0x04e70c, text +0x04e58c.
extern "C" void field_ro_guard_at_04e70c_return_to_04e74c()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_04e714();
}

// File 0x050300, text +0x050180.
extern "C" void field_ro_guard_at_050300_return_to_0503cc()
{
    if (value_4 == 2u)
        return cro_target_FieldRo_resume_05036c();
}

// File 0x05166c, text +0x0514ec.
extern "C" void field_ro_guard_at_05166c_return_to_051650()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_051674();
}

// File 0x054d84, text +0x054c04.
extern "C" void field_ro_guard_at_054d84_return_to_054da0()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_054d8c();
}

// File 0x054f68, text +0x054de8.
extern "C" void field_ro_guard_at_054f68_return_to_054f84()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_054f70();
}

// File 0x07e5b0, text +0x07e430.
extern "C" void field_ro_guard_at_07e5b0_return_to_07e5cc()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_07e5b8();
}

// File 0x07ea48, text +0x07e8c8.
extern "C" void field_ro_guard_at_07ea48_return_to_07ea64()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_07ea50();
}

// File 0x08d24c, text +0x08d0cc.
extern "C" void field_ro_guard_at_08d24c_return_to_08d290()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_08d254();
}
#endif
