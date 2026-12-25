#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_009594();
void cro_target_FieldRo_resume_009610();
void cro_target_FieldRo_resume_01f978();
void cro_target_FieldRo_resume_01fa58();
void cro_target_FieldRo_resume_035eb8();
void cro_target_FieldRo_resume_035f2c();
}

// File 0x009608, text +0x009488.
extern "C" void field_ro_compare_at_009608()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_8)) return cro_target_FieldRo_resume_009610();
    return cro_target_FieldRo_resume_009594();
}

// File 0x01fa50, text +0x01f8d0.
extern "C" void field_ro_compare_at_01fa50()
{
    if (value_8 <= value_4) return cro_target_FieldRo_resume_01fa58();
    return cro_target_FieldRo_resume_01f978();
}

// File 0x035f24, text +0x035da4.
extern "C" void field_ro_compare_at_035f24()
{
    if (value_4 == value_8) return cro_target_FieldRo_resume_035f2c();
    return cro_target_FieldRo_resume_035eb8();
}
#endif
