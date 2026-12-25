#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_026dc0();
void cro_target_FieldRo_resume_026e60();
void cro_target_FieldRo_resume_02745c();
void cro_target_FieldRo_resume_02750c();
void cro_target_FieldRo_resume_0288ac();
void cro_target_FieldRo_resume_028954();
void cro_target_FieldRo_resume_066724();
void cro_target_FieldRo_resume_066734();
}

// File 0x026e58, text +0x026cd8.
extern "C" void field_ro_compare_at_026e58()
{
    if (value_5 >= value_7) return cro_target_FieldRo_resume_026e60();
    return cro_target_FieldRo_resume_026dc0();
}

// File 0x027504, text +0x027384.
extern "C" void field_ro_compare_at_027504()
{
    if (value_5 >= value_7) return cro_target_FieldRo_resume_02750c();
    return cro_target_FieldRo_resume_02745c();
}

// File 0x02894c, text +0x0287cc.
extern "C" void field_ro_compare_at_02894c()
{
    if (value_5 >= value_7) return cro_target_FieldRo_resume_028954();
    return cro_target_FieldRo_resume_0288ac();
}

// File 0x06671c, text +0x06659c.
extern "C" void field_ro_compare_at_06671c()
{
    if (value_5 > value_7) return cro_target_FieldRo_resume_066724();
    return cro_target_FieldRo_resume_066734();
}
#endif
