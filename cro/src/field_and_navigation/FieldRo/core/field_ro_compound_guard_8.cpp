#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_062d8c();
void cro_target_FieldRo_resume_065414();
void cro_target_FieldRo_resume_065438();
void cro_target_FieldRo_resume_065444();
void cro_target_FieldRo_resume_07eaa0();
void cro_target_FieldRo_resume_07ec08();
}

// File 0x062d7c, text +0x062bfc.
extern "C" void field_ro_compound_guard_at_062d7c_return_to_062da4(unsigned value_0)
{
    if (value_0 == 0u && *reinterpret_cast<const unsigned *>(value_8 + 0u) == 0u)
        return cro_target_FieldRo_resume_062d8c();
}

// File 0x065408, text +0x065288.
extern "C" void field_ro_compound_guard_at_065408_return_to_065490()
{
    if (value_8 != 3u && value_8 != 5u)
        return cro_target_FieldRo_resume_065414();
}

// File 0x06542c, text +0x0652ac.
extern "C" void field_ro_compound_guard_at_06542c_return_to_065490()
{
    if (value_8 != 33u && value_8 != 34u)
        return cro_target_FieldRo_resume_065438();
}

// File 0x065438, text +0x0652b8.
extern "C" void field_ro_compound_guard_at_065438_return_to_065490()
{
    if (value_8 != 35u && value_8 != 36u)
        return cro_target_FieldRo_resume_065444();
}

// File 0x07ea90, text +0x07e910.
extern "C" void field_ro_compound_guard_at_07ea90_return_to_07eabc(unsigned value_0)
{
    if (value_0 == 0u && *reinterpret_cast<const unsigned *>(value_8 + 0u) == 0u)
        return cro_target_FieldRo_resume_07eaa0();
}

// File 0x07ebfc, text +0x07ea7c.
extern "C" void field_ro_compound_guard_at_07ebfc_return_to_07ec28()
{
    if (!(value_8 != 2u && value_8 != 3u))
        return cro_target_FieldRo_resume_07ec08();
}
#endif
