#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(6) unsigned state;
extern "C" void cro_target_Zukan_resume_002804();
extern "C" void cro_target_Zukan_resume_002820();
extern "C" void cro_target_Zukan_resume_002834();
extern "C" void cro_target_Zukan_resume_002844();
extern "C" void cro_target_Zukan_resume_002858();
extern "C" void cro_target_Zukan_resume_002868();
extern "C" void cro_target_Zukan_resume_002878();
extern "C" void cro_target_Zukan_resume_018a80();
extern "C" void cro_target_Zukan_resume_018a9c();
extern "C" void cro_target_Zukan_resume_018b44();
extern "C" void cro_target_Zukan_resume_018b88();
extern "C" void cro_target_Zukan_resume_018ba0();
extern "C" void cro_target_Zukan_resume_018c98();
extern "C" void cro_target_Zukan_resume_018d3c();

// File 0x002800, text +0x002680. Bound at 0x0027fc.
extern "C" void zukan_dispatch_at_002800()
{
    switch (state) {
    case 0:
        return cro_target_Zukan_resume_002878();
    case 1:
        return cro_target_Zukan_resume_002820();
    case 2:
        return cro_target_Zukan_resume_002834();
    case 3:
        return cro_target_Zukan_resume_002844();
    case 4:
        return cro_target_Zukan_resume_002858();
    case 5:
        return cro_target_Zukan_resume_002868();
    default: return cro_target_Zukan_resume_002804();
    }
}

// File 0x018a7c, text +0x0188fc. Bound at 0x018a78.
extern "C" void zukan_dispatch_at_018a7c()
{
    switch (state) {
    case 0:
        return cro_target_Zukan_resume_018a9c();
    case 1:
        return cro_target_Zukan_resume_018b44();
    case 2:
        return cro_target_Zukan_resume_018b88();
    case 3:
        return cro_target_Zukan_resume_018ba0();
    case 4:
        return cro_target_Zukan_resume_018c98();
    case 5:
        return cro_target_Zukan_resume_018d3c();
    default: return cro_target_Zukan_resume_018a80();
    }
}
#endif
