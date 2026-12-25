#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(2) unsigned state;
extern "C" void cro_target_FieldRo_resume_006064();
extern "C" void cro_target_FieldRo_resume_00608c();
extern "C" void cro_target_FieldRo_resume_006094();
extern "C" void cro_target_FieldRo_resume_00609c();
extern "C" void cro_target_FieldRo_resume_02f3fc();
extern "C" void cro_target_FieldRo_resume_02f418();
extern "C" void cro_target_FieldRo_resume_02f434();
extern "C" void cro_target_FieldRo_resume_02f43c();
extern "C" void cro_target_FieldRo_resume_02f444();
extern "C" void cro_target_FieldRo_resume_02f448();
extern "C" void cro_target_FieldRo_resume_02f450();
extern "C" void cro_target_FieldRo_resume_053570();
extern "C" void cro_target_FieldRo_resume_053590();
extern "C" void cro_target_FieldRo_resume_0535ec();
extern "C" void cro_target_FieldRo_resume_053648();
extern "C" void cro_target_FieldRo_resume_0536a0();
extern "C" void cro_target_FieldRo_resume_0536d0();
extern "C" void cro_target_FieldRo_resume_0536e0();
extern "C" void cro_target_FieldRo_resume_053744();
extern "C" void cro_target_FieldRo_resume_05f9d4();
extern "C" void cro_target_FieldRo_resume_05f9f4();
extern "C" void cro_target_FieldRo_resume_05fa08();
extern "C" void cro_target_FieldRo_resume_05fa1c();
extern "C" void cro_target_FieldRo_resume_05fa30();
extern "C" void cro_target_FieldRo_resume_05fa44();
extern "C" void cro_target_FieldRo_resume_05fa58();
extern "C" void cro_target_FieldRo_resume_05fa6c();
extern "C" void cro_target_FieldRo_resume_05fa84();
extern "C" void cro_target_FieldRo_resume_05faa4();
extern "C" void cro_target_FieldRo_resume_05fab0();
extern "C" void cro_target_FieldRo_resume_05fabc();

// File 0x006060, text +0x005ee0. Bound at 0x006050.
extern "C" void field_ro_dispatch_at_006060()
{
    switch (state) {
    case 0:
    case 1:
    case 2:
        return cro_target_FieldRo_resume_00608c();
    case 3:
    case 4:
    case 7:
        return cro_target_FieldRo_resume_006094();
    case 5:
    case 6:
    case 8:
        return cro_target_FieldRo_resume_00609c();
    default: return cro_target_FieldRo_resume_006064();
    }
}

// File 0x02f3f8, text +0x02f278. Bound at 0x02f3ec.
extern "C" void field_ro_dispatch_at_02f3f8()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_02f448();
    case 1:
        return cro_target_FieldRo_resume_02f418();
    case 2:
        return cro_target_FieldRo_resume_02f43c();
    case 3:
        return cro_target_FieldRo_resume_02f450();
    case 4:
        return cro_target_FieldRo_resume_02f434();
    case 5:
        return cro_target_FieldRo_resume_02f444();
    default: return cro_target_FieldRo_resume_02f3fc();
    }
}

// File 0x05356c, text +0x0533ec. Bound at 0x053564.
extern "C" void field_ro_dispatch_at_05356c()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_0536d0();
    case 1:
        return cro_target_FieldRo_resume_053590();
    case 2:
        return cro_target_FieldRo_resume_0535ec();
    case 3:
        return cro_target_FieldRo_resume_053648();
    case 4:
        return cro_target_FieldRo_resume_0536a0();
    case 5:
        return cro_target_FieldRo_resume_0536e0();
    case 6:
        return cro_target_FieldRo_resume_053744();
    default: return cro_target_FieldRo_resume_053570();
    }
}

// File 0x05f9d0, text +0x05f850. Bound at 0x05f9cc.
extern "C" void field_ro_dispatch_at_05f9d0()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_05f9f4();
    case 1:
        return cro_target_FieldRo_resume_05fa1c();
    case 2:
        return cro_target_FieldRo_resume_05fa08();
    case 3:
        return cro_target_FieldRo_resume_05fa30();
    case 4:
        return cro_target_FieldRo_resume_05fa44();
    case 5:
        return cro_target_FieldRo_resume_05fa6c();
    case 6:
        return cro_target_FieldRo_resume_05fa58();
    default: return cro_target_FieldRo_resume_05f9d4();
    }
}

// File 0x05fa80, text +0x05f900. Bound at 0x05fa78.
extern "C" void field_ro_dispatch_at_05fa80()
{
    switch (state) {
    case 0:
    case 2:
    case 4:
    case 6:
        return cro_target_FieldRo_resume_05fab0();
    case 1:
    case 3:
        return cro_target_FieldRo_resume_05faa4();
    case 5:
        return cro_target_FieldRo_resume_05fabc();
    default: return cro_target_FieldRo_resume_05fa84();
    }
}
#endif
