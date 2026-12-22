#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_06f34c();
void cro_target_FieldRo_resume_0737a8();
}

// File 0x06f340, text +0x06f1c0.
extern "C" void field_ro_compound_guard_at_06f340_return_to_06f720()
{
    if (value_10 != 13u && value_10 != 14u)
        return cro_target_FieldRo_resume_06f34c();
}

// File 0x073798, text +0x073618.
extern "C" void field_ro_compound_guard_at_073798_return_to_0737c4(unsigned value_0)
{
    if (value_0 == 0u && *reinterpret_cast<const unsigned *>(value_10 + 0u) == 0u)
        return cro_target_FieldRo_resume_0737a8();
}
#endif
