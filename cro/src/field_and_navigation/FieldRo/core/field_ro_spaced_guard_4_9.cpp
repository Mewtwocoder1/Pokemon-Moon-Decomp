#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_07e6b4();
}

// File 0x07e6a8, text +0x07e528.
extern "C" void field_ro_spaced_guard_at_07e6a8_return_to_07e5f4()
{
    if (value_4 >= value_9)
        return cro_target_FieldRo_resume_07e6b4();
}
#endif
