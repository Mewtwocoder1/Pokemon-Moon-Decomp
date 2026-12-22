#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_00ba38();
}

// File 0x00ba2c, text +0x00b8ac.
extern "C" void field_ro_compound_guard_at_00ba2c_return_to_00ba50(unsigned value_0, unsigned value_1)
{
    if (!(value_1 != value_0 && value_9 != value_0))
        return cro_target_FieldRo_resume_00ba38();
}
#endif
