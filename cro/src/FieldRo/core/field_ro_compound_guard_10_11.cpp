#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(7) unsigned value_10;
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_FieldRo_resume_05cfd4();
}

// File 0x05cfc8, text +0x05ce48.
extern "C" void field_ro_compound_guard_at_05cfc8_return_to_05cfdc(unsigned value_0)
{
    if (value_0 != value_10 && value_0 != value_11)
        return cro_target_FieldRo_resume_05cfd4();
}
#endif
