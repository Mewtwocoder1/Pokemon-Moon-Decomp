#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_05cff4();
}

// File 0x05cfe8, text +0x05ce68.
extern "C" void field_ro_compound_guard_at_05cfe8_return_to_05d068(unsigned value_0)
{
    if (!(value_0 == value_5 && value_8 == 0u))
        return cro_target_FieldRo_resume_05cff4();
}
#endif
