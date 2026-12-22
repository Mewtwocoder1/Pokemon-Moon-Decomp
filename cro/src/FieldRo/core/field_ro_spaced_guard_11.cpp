#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_FieldRo_resume_04d750();
void cro_target_FieldRo_resume_04dde8();
void cro_target_FieldRo_resume_04e504();
void cro_target_FieldRo_resume_065168();
void cro_target_FieldRo_resume_065170();
}

// File 0x04d748, text +0x04d5c8.
extern "C" void field_ro_spaced_guard_at_04d748_return_to_04d758()
{
    if (value_11 == 0u)
        return cro_target_FieldRo_resume_04d750();
}

// File 0x04dddc, text +0x04dc5c.
extern "C" void field_ro_spaced_guard_at_04dddc_return_to_04de00()
{
    if (value_11 != 0u)
        return cro_target_FieldRo_resume_04dde8();
}

// File 0x04e4f4, text +0x04e374.
extern "C" void field_ro_spaced_guard_at_04e4f4_return_to_04e5a8()
{
    if (value_11 == 0u)
        return cro_target_FieldRo_resume_04e504();
}

// File 0x06515c, text +0x064fdc.
extern "C" void field_ro_spaced_guard_at_06515c_return_to_065174()
{
    if (value_11 != 1u)
        return cro_target_FieldRo_resume_065168();
}

// File 0x065168, text +0x064fe8.
extern "C" void field_ro_spaced_guard_at_065168_return_to_065554()
{
    if (value_11 == 2u)
        return cro_target_FieldRo_resume_065170();
}
#endif
