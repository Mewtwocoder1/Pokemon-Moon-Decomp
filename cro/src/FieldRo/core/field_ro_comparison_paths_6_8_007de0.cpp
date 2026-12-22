#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(3) unsigned value_6;
__global_reg(5) unsigned value_8;
extern "C" {
void cro_target_FieldRo_resume_007de8();
void cro_target_FieldRo_resume_007df4();
void cro_target_FieldRo_resume_0529d4();
void cro_target_FieldRo_resume_052ac0();
void cro_target_FieldRo_resume_052d08();
void cro_target_FieldRo_resume_052df4();
void cro_target_FieldRo_resume_053308();
void cro_target_FieldRo_resume_05344c();
void cro_target_FieldRo_resume_08d11c();
void cro_target_FieldRo_resume_08d1c8();
}

// File 0x007de0, text +0x007c60.
extern "C" void field_ro_compare_at_007de0()
{
    if (value_6 != value_8) return cro_target_FieldRo_resume_007de8();
    return cro_target_FieldRo_resume_007df4();
}

// File 0x052ab8, text +0x052938.
extern "C" void field_ro_compare_at_052ab8()
{
    if (value_6 >= value_8) return cro_target_FieldRo_resume_052ac0();
    return cro_target_FieldRo_resume_0529d4();
}

// File 0x052dec, text +0x052c6c.
extern "C" void field_ro_compare_at_052dec()
{
    if (value_6 >= value_8) return cro_target_FieldRo_resume_052df4();
    return cro_target_FieldRo_resume_052d08();
}

// File 0x053444, text +0x0532c4.
extern "C" void field_ro_compare_at_053444()
{
    if (value_6 >= value_8) return cro_target_FieldRo_resume_05344c();
    return cro_target_FieldRo_resume_053308();
}

// File 0x08d114, text +0x08cf94.
extern "C" void field_ro_compare_at_08d114()
{
    if (value_6 != value_8) return cro_target_FieldRo_resume_08d11c();
    return cro_target_FieldRo_resume_08d1c8();
}
#endif
