#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(8) unsigned value_11;
extern "C" {
void cro_target_FieldRo_resume_027818();
void cro_target_FieldRo_resume_02796c();
void cro_target_FieldRo_resume_05cfac();
void cro_target_FieldRo_resume_05cfdc();
void cro_target_FieldRo_resume_070f2c();
void cro_target_FieldRo_resume_070fa4();
void cro_target_FieldRo_resume_07c308();
void cro_target_FieldRo_resume_07c464();
void cro_target_FieldRo_resume_07cb60();
void cro_target_FieldRo_resume_07cc5c();
}

// File 0x027964, text +0x0277e4.
extern "C" void field_ro_compare_at_027964(unsigned value_0)
{
    if (value_11 >= value_0) return cro_target_FieldRo_resume_02796c();
    return cro_target_FieldRo_resume_027818();
}

// File 0x05cfa4, text +0x05ce24.
extern "C" void field_ro_compare_at_05cfa4(unsigned value_0)
{
    if (value_0 != value_11) return cro_target_FieldRo_resume_05cfac();
    return cro_target_FieldRo_resume_05cfdc();
}

// File 0x070f24, text +0x070da4.
extern "C" void field_ro_compare_at_070f24(unsigned value_0)
{
    if (static_cast<int>(value_0) < static_cast<int>(value_11)) return cro_target_FieldRo_resume_070f2c();
    return cro_target_FieldRo_resume_070fa4();
}

// File 0x07c45c, text +0x07c2dc.
extern "C" void field_ro_compare_at_07c45c()
{
    if (static_cast<int>(value_11) >= 30) return cro_target_FieldRo_resume_07c464();
    return cro_target_FieldRo_resume_07c308();
}

// File 0x07cb58, text +0x07c9d8.
extern "C" void field_ro_compare_at_07cb58()
{
    if (value_11 != 0u) return cro_target_FieldRo_resume_07cb60();
    return cro_target_FieldRo_resume_07cc5c();
}
#endif
