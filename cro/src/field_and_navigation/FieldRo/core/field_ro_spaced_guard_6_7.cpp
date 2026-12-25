#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(3) unsigned value_6;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_086958();
}

// File 0x08694c, text +0x0867cc.
extern "C" void field_ro_spaced_guard_at_08694c_return_to_086840()
{
    if (value_6 >= value_7)
        return cro_target_FieldRo_resume_086958();
}
#endif
