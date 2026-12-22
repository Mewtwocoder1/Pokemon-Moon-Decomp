#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_0095b4();
}

// File 0x0095a8, text +0x009428.
extern "C" void field_ro_compound_guard_at_0095a8_return_to_009604(unsigned value_0, unsigned value_1)
{
    if (value_1 == value_7 && value_0 == value_9)
        return cro_target_FieldRo_resume_0095b4();
}
#endif
