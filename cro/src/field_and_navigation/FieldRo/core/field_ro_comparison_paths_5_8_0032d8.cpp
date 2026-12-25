#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(2) unsigned value_5;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_003220();
void cro_target_FieldRo_resume_0032e0();
void cro_target_FieldRo_resume_007b08();
void cro_target_FieldRo_resume_007b14();
void cro_target_FieldRo_resume_053128();
void cro_target_FieldRo_resume_05326c();
}

// File 0x0032d8, text +0x003158.
extern "C" void field_ro_compare_at_0032d8()
{
    if (value_5 >= value_8) return cro_target_FieldRo_resume_0032e0();
    return cro_target_FieldRo_resume_003220();
}

// File 0x007b00, text +0x007980.
extern "C" void field_ro_compare_at_007b00()
{
    if (value_5 != value_8) return cro_target_FieldRo_resume_007b08();
    return cro_target_FieldRo_resume_007b14();
}

// File 0x053264, text +0x0530e4.
extern "C" void field_ro_compare_at_053264()
{
    if (value_5 >= value_8) return cro_target_FieldRo_resume_05326c();
    return cro_target_FieldRo_resume_053128();
}
#endif
