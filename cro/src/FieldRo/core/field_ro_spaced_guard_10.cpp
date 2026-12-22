#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_00ea64();
void cro_target_FieldRo_resume_011104();
void cro_target_FieldRo_resume_028218();
void cro_target_FieldRo_resume_04e230();
void cro_target_FieldRo_resume_04e260();
void cro_target_FieldRo_resume_04e8d8();
void cro_target_FieldRo_resume_062d78();
void cro_target_FieldRo_resume_06bd6c();
void cro_target_FieldRo_resume_06f2c8();
}

// File 0x00ea50, text +0x00e8d0.
extern "C" void field_ro_spaced_guard_at_00ea50_return_to_00ea14()
{
    if (value_10 >= 5u)
        return cro_target_FieldRo_resume_00ea64();
}

// File 0x0110f0, text +0x010f70.
extern "C" void field_ro_spaced_guard_at_0110f0_return_to_011118()
{
    if (value_10 >= 2u)
        return cro_target_FieldRo_resume_011104();
}

// File 0x028208, text +0x028088.
extern "C" void field_ro_spaced_guard_at_028208_return_to_028288()
{
    if (value_10 == 0u)
        return cro_target_FieldRo_resume_028218();
}

// File 0x04e224, text +0x04e0a4.
extern "C" void field_ro_spaced_guard_at_04e224_return_to_04e300()
{
    if (value_10 != 0u)
        return cro_target_FieldRo_resume_04e230();
}

// File 0x04e254, text +0x04e0d4.
extern "C" void field_ro_spaced_guard_at_04e254_return_to_04e300()
{
    if (value_10 != 0u)
        return cro_target_FieldRo_resume_04e260();
}

// File 0x04e8c8, text +0x04e748.
extern "C" void field_ro_spaced_guard_at_04e8c8_return_to_04e92c(unsigned value_0)
{
    if (value_0 != value_10)
        return cro_target_FieldRo_resume_04e8d8();
}

// File 0x062d68, text +0x062be8.
extern "C" void field_ro_spaced_guard_at_062d68_return_to_062da8()
{
    if (value_10 == 0u)
        return cro_target_FieldRo_resume_062d78();
}

// File 0x06bd60, text +0x06bbe0.
extern "C" void field_ro_spaced_guard_at_06bd60_return_to_06bd70()
{
    if (value_10 == 26u)
        return cro_target_FieldRo_resume_06bd6c();
}

// File 0x06f2bc, text +0x06f13c.
extern "C" void field_ro_spaced_guard_at_06f2bc_return_to_06f670()
{
    if (value_10 != 39u)
        return cro_target_FieldRo_resume_06f2c8();
}
#endif
