#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(3) unsigned state;
extern "C" void cro_target_FieldRo_resume_04c660();
extern "C" void cro_target_FieldRo_resume_04c678();
extern "C" void cro_target_FieldRo_resume_04c694();
extern "C" void cro_target_FieldRo_resume_04c6e4();
extern "C" void cro_target_FieldRo_resume_04c73c();
extern "C" void cro_target_FieldRo_resume_04c76c();
extern "C" void cro_target_FieldRo_resume_04c8d4();
extern "C" void cro_target_FieldRo_resume_04c8ec();
extern "C" void cro_target_FieldRo_resume_04c900();
extern "C" void cro_target_FieldRo_resume_04c928();
extern "C" void cro_target_FieldRo_resume_04c958();
extern "C" void cro_target_FieldRo_resume_04c97c();

// File 0x04c65c, text +0x04c4dc. Bound at 0x04c63c.
extern "C" void field_ro_dispatch_at_04c65c()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_04c678();
    case 1:
        return cro_target_FieldRo_resume_04c694();
    case 2:
        return cro_target_FieldRo_resume_04c6e4();
    case 3:
        return cro_target_FieldRo_resume_04c73c();
    case 4:
        return cro_target_FieldRo_resume_04c76c();
    default: return cro_target_FieldRo_resume_04c660();
    }
}

// File 0x04c8d0, text +0x04c750. Bound at 0x04c8c0.
extern "C" void field_ro_dispatch_at_04c8d0()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_04c8ec();
    case 1:
        return cro_target_FieldRo_resume_04c900();
    case 2:
        return cro_target_FieldRo_resume_04c928();
    case 3:
        return cro_target_FieldRo_resume_04c958();
    case 4:
        return cro_target_FieldRo_resume_04c97c();
    default: return cro_target_FieldRo_resume_04c8d4();
    }
}
#endif
