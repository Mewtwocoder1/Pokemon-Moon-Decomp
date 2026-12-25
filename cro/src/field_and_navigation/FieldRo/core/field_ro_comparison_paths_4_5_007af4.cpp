#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_FieldRo_resume_007afc();
void cro_target_FieldRo_resume_007b1c();
void cro_target_FieldRo_resume_02269c();
void cro_target_FieldRo_resume_0226d8();
void cro_target_FieldRo_resume_02347c();
void cro_target_FieldRo_resume_02356c();
void cro_target_FieldRo_resume_0238e0();
void cro_target_FieldRo_resume_023918();
void cro_target_FieldRo_resume_050d14();
void cro_target_FieldRo_resume_050e4c();
void cro_target_FieldRo_resume_056718();
void cro_target_FieldRo_resume_056758();
void cro_target_FieldRo_resume_061180();
void cro_target_FieldRo_resume_0611c8();
void cro_target_FieldRo_resume_085014();
void cro_target_FieldRo_resume_085020();
}

// File 0x007af4, text +0x007974.
extern "C" void field_ro_compare_at_007af4()
{
    if (value_4 == value_5) return cro_target_FieldRo_resume_007afc();
    return cro_target_FieldRo_resume_007b1c();
}

// File 0x0226d0, text +0x022550.
extern "C" void field_ro_compare_at_0226d0()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_FieldRo_resume_0226d8();
    return cro_target_FieldRo_resume_02269c();
}

// File 0x023564, text +0x0233e4.
extern "C" void field_ro_compare_at_023564()
{
    if (value_5 >= value_4) return cro_target_FieldRo_resume_02356c();
    return cro_target_FieldRo_resume_02347c();
}

// File 0x023910, text +0x023790.
extern "C" void field_ro_compare_at_023910()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_FieldRo_resume_023918();
    return cro_target_FieldRo_resume_0238e0();
}

// File 0x050d0c, text +0x050b8c.
extern "C" void field_ro_compare_at_050d0c()
{
    if (value_4 <= value_5) return cro_target_FieldRo_resume_050d14();
    return cro_target_FieldRo_resume_050e4c();
}

// File 0x056710, text +0x056590.
extern "C" void field_ro_compare_at_056710()
{
    if (value_4 != value_5) return cro_target_FieldRo_resume_056718();
    return cro_target_FieldRo_resume_056758();
}

// File 0x0611c0, text +0x061040.
extern "C" void field_ro_compare_at_0611c0()
{
    if (value_4 >= value_5) return cro_target_FieldRo_resume_0611c8();
    return cro_target_FieldRo_resume_061180();
}

// File 0x08500c, text +0x084e8c.
extern "C" void field_ro_compare_at_08500c()
{
    if (value_5 == value_4) return cro_target_FieldRo_resume_085014();
    return cro_target_FieldRo_resume_085020();
}
#endif
