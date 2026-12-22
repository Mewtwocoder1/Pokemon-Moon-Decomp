#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_05cf68();
void cro_target_FieldRo_resume_05cf70();
void cro_target_FieldRo_resume_05cf78();
void cro_target_FieldRo_resume_05cf84();
void cro_target_FieldRo_resume_05cfe4();
void cro_target_FieldRo_resume_05d068();
}

// File 0x05cf60, text +0x05cde0.
extern "C" void field_ro_compare_at_05cf60()
{
    if (value_5 == value_10) return cro_target_FieldRo_resume_05cf68();
    return cro_target_FieldRo_resume_05cf70();
}

// File 0x05cf70, text +0x05cdf0.
extern "C" void field_ro_compare_at_05cf70()
{
    if (value_5 == value_10) return cro_target_FieldRo_resume_05cf78();
    return cro_target_FieldRo_resume_05cf84();
}

// File 0x05cfdc, text +0x05ce5c.
extern "C" void field_ro_compare_at_05cfdc()
{
    if (value_5 != value_10) return cro_target_FieldRo_resume_05cfe4();
    return cro_target_FieldRo_resume_05d068();
}
#endif
