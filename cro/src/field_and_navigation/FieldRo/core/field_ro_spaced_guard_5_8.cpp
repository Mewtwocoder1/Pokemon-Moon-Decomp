#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_0524a8();
}

// File 0x05249c, text +0x05231c.
extern "C" void field_ro_spaced_guard_at_05249c_return_to_052408()
{
    if (value_5 >= value_8)
        return cro_target_FieldRo_resume_0524a8();
}
#endif
