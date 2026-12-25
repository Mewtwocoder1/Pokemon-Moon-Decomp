#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_FieldRo_resume_05d000();
}

// File 0x05cff8, text +0x05ce78.
extern "C" void field_ro_spaced_guard_at_05cff8_return_to_05d020()
{
    if (value_5 == value_11)
        return cro_target_FieldRo_resume_05d000();
}
#endif
