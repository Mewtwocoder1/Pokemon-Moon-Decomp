#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(1) unsigned state;
extern "C" void cro_target_FieldRo_resume_031420();
extern "C" void cro_target_FieldRo_resume_031438();
extern "C" void cro_target_FieldRo_resume_031440();
extern "C" void cro_target_FieldRo_resume_031448();
extern "C" void cro_target_FieldRo_resume_03144c();
extern "C" void cro_target_FieldRo_resume_06dc7c();
extern "C" void cro_target_FieldRo_resume_06dcc0();
extern "C" void cro_target_FieldRo_resume_06dcec();
extern "C" void cro_target_FieldRo_resume_06dd18();
extern "C" void cro_target_FieldRo_resume_06dd44();
extern "C" void cro_target_FieldRo_resume_06dd70();
extern "C" void cro_target_FieldRo_resume_06dd9c();
extern "C" void cro_target_FieldRo_resume_06ddc8();
extern "C" void cro_target_FieldRo_resume_06ddf4();

// File 0x03141c, text +0x03129c. Bound at 0x031414.
extern "C" void field_ro_dispatch_at_03141c()
{
    switch (state) {
    case 0:
    case 1:
        return cro_target_FieldRo_resume_03144c();
    case 2:
        return cro_target_FieldRo_resume_031440();
    case 3:
        return cro_target_FieldRo_resume_031448();
    case 4:
        return cro_target_FieldRo_resume_031438();
    default: return cro_target_FieldRo_resume_031420();
    }
}

// File 0x06dc78, text +0x06daf8. Bound at 0x06dc70.
extern "C" void field_ro_dispatch_at_06dc78()
{
    switch (state) {
    case 0:
    case 7:
        return cro_target_FieldRo_resume_06dcc0();
    case 1:
    case 8:
        return cro_target_FieldRo_resume_06dcec();
    case 2:
    case 9:
        return cro_target_FieldRo_resume_06dd18();
    case 3:
    case 10:
        return cro_target_FieldRo_resume_06dd44();
    case 4:
    case 11:
        return cro_target_FieldRo_resume_06dd70();
    case 5:
    case 12:
        return cro_target_FieldRo_resume_06dd9c();
    case 6:
    case 13:
        return cro_target_FieldRo_resume_06ddc8();
    case 14:
    case 15:
        return cro_target_FieldRo_resume_06ddf4();
    default: return cro_target_FieldRo_resume_06dc7c();
    }
}
#endif
