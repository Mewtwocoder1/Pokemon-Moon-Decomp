#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(2) unsigned state;
extern "C" void cro_target_Zukan_resume_0018b4();
extern "C" void cro_target_Zukan_resume_001948();
extern "C" void cro_target_Zukan_resume_001970();
extern "C" void cro_target_Zukan_resume_001990();
extern "C" void cro_target_Zukan_resume_019064();
extern "C" void cro_target_Zukan_resume_019088();
extern "C" void cro_target_Zukan_resume_0190a4();
extern "C" void cro_target_Zukan_resume_0190c8();
extern "C" void cro_target_Zukan_resume_019110();
extern "C" void cro_target_Zukan_resume_019194();
extern "C" void cro_target_Zukan_resume_0191f8();
extern "C" void cro_target_Zukan_resume_019244();
extern "C" void cro_target_Zukan_resume_0192a0();
extern "C" void cro_target_Zukan_resume_019338();
extern "C" void cro_target_Zukan_resume_019384();
extern "C" void cro_target_Zukan_resume_019a48();
extern "C" void cro_target_Zukan_resume_019a60();
extern "C" void cro_target_Zukan_resume_019a68();
extern "C" void cro_target_Zukan_resume_019a7c();
extern "C" void cro_target_Zukan_resume_019a90();
extern "C" void cro_target_Zukan_resume_019aa4();

// File 0x0018b0, text +0x001730. Bound at 0x0018a8.
extern "C" void zukan_dispatch_at_0018b0()
{
    switch (state) {
    case 0:
    case 1:
    case 2:
    case 3:
        return cro_target_Zukan_resume_001948();
    case 4:
        return cro_target_Zukan_resume_001970();
    case 5:
        return cro_target_Zukan_resume_001990();
    default: return cro_target_Zukan_resume_0018b4();
    }
}

// File 0x019060, text +0x018ee0. Bound at 0x019058.
extern "C" void zukan_dispatch_at_019060()
{
    switch (state) {
    case 0:
    case 1:
    case 4:
    case 6:
    case 7:
        return cro_target_Zukan_resume_019088();
    case 2:
    case 3:
        return cro_target_Zukan_resume_0192a0();
    case 5:
        return cro_target_Zukan_resume_019338();
    default: return cro_target_Zukan_resume_019064();
    }
}

// File 0x0190a0, text +0x018f20. Bound at 0x01909c.
extern "C" void zukan_dispatch_at_0190a0()
{
    switch (state) {
    case 0:
        return cro_target_Zukan_resume_0190c8();
    case 1:
        return cro_target_Zukan_resume_019110();
    case 2:
    case 3:
    case 5:
        return cro_target_Zukan_resume_019384();
    case 4:
        return cro_target_Zukan_resume_019194();
    case 6:
        return cro_target_Zukan_resume_0191f8();
    case 7:
        return cro_target_Zukan_resume_019244();
    default: return cro_target_Zukan_resume_0190a4();
    }
}

// File 0x019a44, text +0x0198c4. Bound at 0x019a34.
extern "C" void zukan_dispatch_at_019a44()
{
    switch (state) {
    case 0:
        return cro_target_Zukan_resume_019a60();
    case 1:
        return cro_target_Zukan_resume_019a68();
    case 2:
        return cro_target_Zukan_resume_019a7c();
    case 3:
        return cro_target_Zukan_resume_019a90();
    case 4:
        return cro_target_Zukan_resume_019aa4();
    default: return cro_target_Zukan_resume_019a48();
    }
}
#endif
