#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(1) unsigned value_4;
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_Zukan_resume_015af8();
void cro_target_Zukan_resume_015b34();
void cro_target_Zukan_resume_015b64();
void cro_target_Zukan_resume_015b9c();
void cro_target_Zukan_resume_015bd8();
void cro_target_Zukan_resume_015c14();
void cro_target_Zukan_resume_015cb0();
void cro_target_Zukan_resume_015ce8();
void cro_target_Zukan_resume_01c734();
void cro_target_Zukan_resume_01c760();
void cro_target_Zukan_resume_0249e8();
void cro_target_Zukan_resume_024a28();
void cro_target_Zukan_resume_024a78();
void cro_target_Zukan_resume_024a8c();
}

// File 0x015b2c, text +0x0159ac.
extern "C" void zukan_compare_at_015b2c()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_Zukan_resume_015b34();
    return cro_target_Zukan_resume_015af8();
}

// File 0x015b94, text +0x015a14.
extern "C" void zukan_compare_at_015b94()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_Zukan_resume_015b9c();
    return cro_target_Zukan_resume_015b64();
}

// File 0x015c0c, text +0x015a8c.
extern "C" void zukan_compare_at_015c0c()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_Zukan_resume_015c14();
    return cro_target_Zukan_resume_015bd8();
}

// File 0x015ce0, text +0x015b60.
extern "C" void zukan_compare_at_015ce0()
{
    if (static_cast<int>(value_4) >= static_cast<int>(value_5)) return cro_target_Zukan_resume_015ce8();
    return cro_target_Zukan_resume_015cb0();
}

// File 0x01c758, text +0x01c5d8.
extern "C" void zukan_compare_at_01c758()
{
    if (value_4 >= value_5) return cro_target_Zukan_resume_01c760();
    return cro_target_Zukan_resume_01c734();
}

// File 0x024a20, text +0x0248a0.
extern "C" void zukan_compare_at_024a20()
{
    if (value_4 >= value_5) return cro_target_Zukan_resume_024a28();
    return cro_target_Zukan_resume_0249e8();
}

// File 0x024a70, text +0x0248f0.
extern "C" void zukan_compare_at_024a70()
{
    if (value_4 >= value_5) return cro_target_Zukan_resume_024a78();
    return cro_target_Zukan_resume_024a8c();
}
#endif
