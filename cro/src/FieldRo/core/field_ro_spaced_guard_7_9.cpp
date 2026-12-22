#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_02795c();
}

// File 0x02794c, text +0x0277cc.
extern "C" void field_ro_spaced_guard_at_02794c_return_to_02786c()
{
    if (value_7 >= value_9)
        return cro_target_FieldRo_resume_02795c();
}
#endif
