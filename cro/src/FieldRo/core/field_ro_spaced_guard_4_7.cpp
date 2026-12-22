#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_055b3c();
}

// File 0x055b30, text +0x0559b0.
extern "C" void field_ro_spaced_guard_at_055b30_return_to_055ae4()
{
    if (value_4 == value_7)
        return cro_target_FieldRo_resume_055b3c();
}
#endif
