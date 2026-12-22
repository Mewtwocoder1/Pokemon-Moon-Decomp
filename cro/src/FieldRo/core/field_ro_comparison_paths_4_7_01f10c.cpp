#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_01f084();
void cro_target_FieldRo_resume_01f114();
void cro_target_FieldRo_resume_022640();
void cro_target_FieldRo_resume_02268c();
void cro_target_FieldRo_resume_03bf50();
void cro_target_FieldRo_resume_03bf6c();
void cro_target_FieldRo_resume_052e90();
void cro_target_FieldRo_resume_052ed8();
void cro_target_FieldRo_resume_053d40();
void cro_target_FieldRo_resume_053df8();
void cro_target_FieldRo_resume_05501c();
void cro_target_FieldRo_resume_055110();
void cro_target_FieldRo_resume_072918();
void cro_target_FieldRo_resume_072b88();
}

// File 0x01f10c, text +0x01ef8c.
extern "C" void field_ro_compare_at_01f10c()
{
    if (value_4 >= value_7) return cro_target_FieldRo_resume_01f114();
    return cro_target_FieldRo_resume_01f084();
}

// File 0x022684, text +0x022504.
extern "C" void field_ro_compare_at_022684()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_7)) return cro_target_FieldRo_resume_02268c();
    return cro_target_FieldRo_resume_022640();
}

// File 0x03bf64, text +0x03bde4.
extern "C" void field_ro_compare_at_03bf64()
{
    if (value_4 >= value_7) return cro_target_FieldRo_resume_03bf6c();
    return cro_target_FieldRo_resume_03bf50();
}

// File 0x052ed0, text +0x052d50.
extern "C" void field_ro_compare_at_052ed0()
{
    if (value_4 >= value_7) return cro_target_FieldRo_resume_052ed8();
    return cro_target_FieldRo_resume_052e90();
}

// File 0x053df0, text +0x053c70.
extern "C" void field_ro_compare_at_053df0()
{
    if (value_4 >= value_7) return cro_target_FieldRo_resume_053df8();
    return cro_target_FieldRo_resume_053d40();
}

// File 0x055108, text +0x054f88.
extern "C" void field_ro_compare_at_055108()
{
    if (value_4 >= value_7) return cro_target_FieldRo_resume_055110();
    return cro_target_FieldRo_resume_05501c();
}

// File 0x072b80, text +0x072a00.
extern "C" void field_ro_compare_at_072b80()
{
    if (value_7 <= value_4) return cro_target_FieldRo_resume_072b88();
    return cro_target_FieldRo_resume_072918();
}
#endif
