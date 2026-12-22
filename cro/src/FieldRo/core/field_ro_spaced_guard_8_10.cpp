#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(5) unsigned value_8;
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_072b50();
}

// File 0x072b48, text +0x0729c8.
extern "C" void field_ro_spaced_guard_at_072b48_return_to_072800()
{
    if (value_8 >= value_10)
        return cro_target_FieldRo_resume_072b50();
}
#endif
