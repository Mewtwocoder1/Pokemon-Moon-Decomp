#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(3) unsigned value_6;
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_0521a4();
}

// File 0x05219c, text +0x05201c.
extern "C" void field_ro_spaced_guard_at_05219c_return_to_051f60()
{
    if (value_6 >= value_10)
        return cro_target_FieldRo_resume_0521a4();
}
#endif
