#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_007b14();
}

// File 0x007b0c, text +0x00798c.
extern "C" void field_ro_spaced_guard_at_007b0c_return_to_007b1c()
{
    if (value_9 == value_5)
        return cro_target_FieldRo_resume_007b14();
}
#endif
