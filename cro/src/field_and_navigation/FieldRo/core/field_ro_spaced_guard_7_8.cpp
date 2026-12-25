#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_086ec4();
}

// File 0x086ebc, text +0x086d3c.
extern "C" void field_ro_spaced_guard_at_086ebc_return_to_086efc()
{
    if (static_cast<int>(value_7) >= static_cast<int>(value_8))
        return cro_target_FieldRo_resume_086ec4();
}
#endif
