#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_052c70();
void cro_target_FieldRo_resume_086b80();
}

// File 0x052c64, text +0x052ae4.
extern "C" void field_ro_spaced_guard_at_052c64_return_to_052bf4()
{
    if (value_5 >= value_7)
        return cro_target_FieldRo_resume_052c70();
}

// File 0x086b74, text +0x0869f4.
extern "C" void field_ro_spaced_guard_at_086b74_return_to_086a64()
{
    if (value_5 >= value_7)
        return cro_target_FieldRo_resume_086b80();
}
#endif
