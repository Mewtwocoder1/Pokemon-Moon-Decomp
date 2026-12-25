#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_04eb0c();
void cro_target_FieldRo_resume_06f6cc();
void cro_target_FieldRo_resume_06fb70();
}

// File 0x04ea60, text +0x04e8e0.
extern "C" void field_ro_guard_at_04ea60_return_to_04eb78()
{
    if (value_10 == 0u)
        return cro_target_FieldRo_resume_04eb0c();
}

// File 0x06f368, text +0x06f1e8.
extern "C" void field_ro_guard_at_06f368_return_to_06f3ec()
{
    if (value_10 == 38u)
        return cro_target_FieldRo_resume_06f6cc();
}

// File 0x06f3d0, text +0x06f250.
extern "C" void field_ro_guard_at_06f3d0_return_to_06f3ec()
{
    if (value_10 == 64u)
        return cro_target_FieldRo_resume_06fb70();
}
#endif
