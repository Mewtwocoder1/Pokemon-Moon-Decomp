#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_0280ac();
void cro_target_FieldRo_resume_072188();
}

// File 0x02809c, text +0x027f1c.
extern "C" void field_ro_spaced_guard_at_02809c_return_to_0281a0()
{
    if (value_8 > value_4)
        return cro_target_FieldRo_resume_0280ac();
}

// File 0x07217c, text +0x071ffc.
extern "C" void field_ro_spaced_guard_at_07217c_return_to_07212c()
{
    if (value_4 == value_8)
        return cro_target_FieldRo_resume_072188();
}
#endif
