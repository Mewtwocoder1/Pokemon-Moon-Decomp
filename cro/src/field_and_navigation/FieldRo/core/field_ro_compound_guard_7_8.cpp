#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_00ba08();
}

// File 0x00b9fc, text +0x00b87c.
extern "C" void field_ro_compound_guard_at_00b9fc_return_to_00ba38(unsigned value_0)
{
    if (value_7 != value_0 && value_8 != value_0)
        return cro_target_FieldRo_resume_00ba08();
}
#endif
