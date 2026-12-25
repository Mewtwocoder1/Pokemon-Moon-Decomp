#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_0764d8();
}

// File 0x0764cc, text +0x07634c.
extern "C" void field_ro_spaced_guard_at_0764cc_return_to_076604()
{
    if (value_4 != value_6)
        return cro_target_FieldRo_resume_0764d8();
}
#endif
