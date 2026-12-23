#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_Zukan_resume_00295c();
void cro_target_Zukan_resume_002a50();
void cro_target_Zukan_resume_0055d8();
void cro_target_Zukan_resume_005620();
void cro_target_Zukan_resume_005e08();
void cro_target_Zukan_resume_005f18();
void cro_target_Zukan_resume_00e688();
void cro_target_Zukan_resume_00e740();
void cro_target_Zukan_resume_00fbec();
void cro_target_Zukan_resume_00fd8c();
void cro_target_Zukan_resume_0110b8();
void cro_target_Zukan_resume_0110c4();
void cro_target_Zukan_resume_01124c();
void cro_target_Zukan_resume_011258();
void cro_target_Zukan_resume_01567c();
void cro_target_Zukan_resume_01572c();
void cro_target_Zukan_resume_019e84();
void cro_target_Zukan_resume_019f34();
void cro_target_Zukan_resume_01becc();
void cro_target_Zukan_resume_01bf44();
void cro_target_Zukan_resume_01c6e8();
void cro_target_Zukan_resume_01c700();
void cro_target_Zukan_resume_0263c4();
void cro_target_Zukan_resume_0263d0();
void cro_target_Zukan_resume_0263e8();
}

// File 0x002954, text +0x0027d4.
extern "C" void zukan_compare_at_002954()
{
    if (value_9 != 0u) return cro_target_Zukan_resume_00295c();
    return cro_target_Zukan_resume_002a50();
}

// File 0x005618, text +0x005498.
extern "C" void zukan_compare_at_005618()
{
    if (static_cast<int>(value_9) >= 4) return cro_target_Zukan_resume_005620();
    return cro_target_Zukan_resume_0055d8();
}

// File 0x005f10, text +0x005d90.
extern "C" void zukan_compare_at_005f10()
{
    if (static_cast<int>(value_9) >= 4) return cro_target_Zukan_resume_005f18();
    return cro_target_Zukan_resume_005e08();
}

// File 0x00e680, text +0x00e500.
extern "C" void zukan_compare_at_00e680(unsigned value_0)
{
    if (value_0 == value_9) return cro_target_Zukan_resume_00e688();
    return cro_target_Zukan_resume_00e740();
}

// File 0x00fbe4, text +0x00fa64.
extern "C" void zukan_compare_at_00fbe4(unsigned value_0)
{
    if (value_0 == value_9) return cro_target_Zukan_resume_00fbec();
    return cro_target_Zukan_resume_00fd8c();
}

// File 0x0110b0, text +0x010f30.
extern "C" void zukan_compare_at_0110b0()
{
    if (value_9 != 0u) return cro_target_Zukan_resume_0110b8();
    return cro_target_Zukan_resume_0110c4();
}

// File 0x011244, text +0x0110c4.
extern "C" void zukan_compare_at_011244()
{
    if (value_9 != 0u) return cro_target_Zukan_resume_01124c();
    return cro_target_Zukan_resume_011258();
}

// File 0x015724, text +0x0155a4.
extern "C" void zukan_compare_at_015724()
{
    if (static_cast<int>(value_9) >= 15) return cro_target_Zukan_resume_01572c();
    return cro_target_Zukan_resume_01567c();
}

// File 0x019f2c, text +0x019dac.
extern "C" void zukan_compare_at_019f2c()
{
    if (static_cast<int>(value_9) >= 4) return cro_target_Zukan_resume_019f34();
    return cro_target_Zukan_resume_019e84();
}

// File 0x01bf38, text +0x01bdb8.
extern "C" void zukan_compare_at_01bf38(unsigned value_0)
{
    if (value_9 == value_0) return cro_target_Zukan_resume_01bf44();
    return cro_target_Zukan_resume_01becc();
}

// File 0x01c6e0, text +0x01c560.
extern "C" void zukan_compare_at_01c6e0(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_9) return cro_target_Zukan_resume_01c6e8();
    return cro_target_Zukan_resume_01c700();
}

// File 0x0263bc, text +0x02623c.
extern "C" void zukan_compare_at_0263bc()
{
    if (value_9 != 0u) return cro_target_Zukan_resume_0263c4();
    return cro_target_Zukan_resume_0263d0();
}

// File 0x0263c8, text +0x026248.
extern "C" void zukan_compare_at_0263c8(unsigned value_0)
{
    if (value_9 > value_0) return cro_target_Zukan_resume_0263d0();
    return cro_target_Zukan_resume_0263e8();
}
#endif
