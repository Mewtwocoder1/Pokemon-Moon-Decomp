#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_Zukan_resume_001410();
void cro_target_Zukan_resume_0015b8();
void cro_target_Zukan_resume_00165c();
void cro_target_Zukan_resume_001838();
void cro_target_Zukan_resume_005494();
void cro_target_Zukan_resume_0055a0();
void cro_target_Zukan_resume_005984();
void cro_target_Zukan_resume_005ab4();
void cro_target_Zukan_resume_00a380();
void cro_target_Zukan_resume_00a3d0();
void cro_target_Zukan_resume_010008();
void cro_target_Zukan_resume_0102e0();
void cro_target_Zukan_resume_010e04();
void cro_target_Zukan_resume_010e40();
void cro_target_Zukan_resume_011150();
void cro_target_Zukan_resume_011218();
void cro_target_Zukan_resume_012ef8();
void cro_target_Zukan_resume_012f00();
void cro_target_Zukan_resume_013024();
void cro_target_Zukan_resume_013058();
void cro_target_Zukan_resume_0130c4();
void cro_target_Zukan_resume_013140();
void cro_target_Zukan_resume_014e80();
void cro_target_Zukan_resume_014e84();
void cro_target_Zukan_resume_0171f4();
void cro_target_Zukan_resume_017210();
void cro_target_Zukan_resume_017be8();
void cro_target_Zukan_resume_017cc8();
void cro_target_Zukan_resume_017eb8();
void cro_target_Zukan_resume_017ec4();
void cro_target_Zukan_resume_017edc();
void cro_target_Zukan_resume_018c30();
void cro_target_Zukan_resume_018c80();
void cro_target_Zukan_resume_01a8a0();
void cro_target_Zukan_resume_01a8e0();
void cro_target_Zukan_resume_01b8fc();
void cro_target_Zukan_resume_01b910();
void cro_target_Zukan_resume_01b91c();
void cro_target_Zukan_resume_01b954();
void cro_target_Zukan_resume_01d5c0();
void cro_target_Zukan_resume_01d5e8();
void cro_target_Zukan_resume_01d674();
void cro_target_Zukan_resume_01d6a4();
void cro_target_Zukan_resume_023a70();
void cro_target_Zukan_resume_023a9c();
void cro_target_Zukan_resume_024fcc();
void cro_target_Zukan_resume_025034();
void cro_target_Zukan_resume_025b88();
void cro_target_Zukan_resume_025bb4();
void cro_target_Zukan_resume_026428();
void cro_target_Zukan_resume_0264c8();
}

// File 0x0015b0, text +0x001430.
extern "C" void zukan_compare_at_0015b0()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_0015b8();
    return cro_target_Zukan_resume_001838();
}

// File 0x001654, text +0x0014d4.
extern "C" void zukan_compare_at_001654(unsigned value_0)
{
    if (value_0 <= value_6) return cro_target_Zukan_resume_00165c();
    return cro_target_Zukan_resume_001410();
}

// File 0x005598, text +0x005418.
extern "C" void zukan_compare_at_005598()
{
    if (static_cast<int>(value_6) >= 7) return cro_target_Zukan_resume_0055a0();
    return cro_target_Zukan_resume_005494();
}

// File 0x005aac, text +0x00592c.
extern "C" void zukan_compare_at_005aac(unsigned value_0)
{
    if (static_cast<int>(value_0) <= static_cast<int>(value_6)) return cro_target_Zukan_resume_005ab4();
    return cro_target_Zukan_resume_005984();
}

// File 0x00a3c8, text +0x00a248.
extern "C" void zukan_compare_at_00a3c8()
{
    if (static_cast<int>(value_6) <= 0) return cro_target_Zukan_resume_00a3d0();
    return cro_target_Zukan_resume_00a380();
}

// File 0x010000, text +0x00fe80.
extern "C" void zukan_compare_at_010000(unsigned value_0)
{
    if (value_0 == value_6) return cro_target_Zukan_resume_010008();
    return cro_target_Zukan_resume_0102e0();
}

// File 0x010dfc, text +0x010c7c.
extern "C" void zukan_compare_at_010dfc()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_010e04();
    return cro_target_Zukan_resume_010e40();
}

// File 0x011148, text +0x010fc8.
extern "C" void zukan_compare_at_011148(unsigned value_0)
{
    if (value_0 != value_6) return cro_target_Zukan_resume_011150();
    return cro_target_Zukan_resume_011218();
}

// File 0x012ef0, text +0x012d70.
extern "C" void zukan_compare_at_012ef0(unsigned value_0)
{
    if (value_0 == value_6) return cro_target_Zukan_resume_012ef8();
    return cro_target_Zukan_resume_012f00();
}

// File 0x01301c, text +0x012e9c.
extern "C" void zukan_compare_at_01301c(unsigned value_0)
{
    if (value_0 == value_6) return cro_target_Zukan_resume_013024();
    return cro_target_Zukan_resume_013058();
}

// File 0x0130bc, text +0x012f3c.
extern "C" void zukan_compare_at_0130bc(unsigned value_0)
{
    if (value_0 == value_6) return cro_target_Zukan_resume_0130c4();
    return cro_target_Zukan_resume_013140();
}

// File 0x014e78, text +0x014cf8.
extern "C" void zukan_compare_at_014e78(unsigned value_0)
{
    if (value_6 == value_0) return cro_target_Zukan_resume_014e80();
    return cro_target_Zukan_resume_014e84();
}

// File 0x0171ec, text +0x01706c.
extern "C" void zukan_compare_at_0171ec()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_0171f4();
    return cro_target_Zukan_resume_017210();
}

// File 0x017be0, text +0x017a60.
extern "C" void zukan_compare_at_017be0(unsigned, unsigned value_1)
{
    if (value_1 == value_6) return cro_target_Zukan_resume_017be8();
    return cro_target_Zukan_resume_017cc8();
}

// File 0x017eb0, text +0x017d30.
extern "C" void zukan_compare_at_017eb0()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_017eb8();
    return cro_target_Zukan_resume_017ec4();
}

// File 0x017ebc, text +0x017d3c.
extern "C" void zukan_compare_at_017ebc(unsigned value_0)
{
    if (value_6 > value_0) return cro_target_Zukan_resume_017ec4();
    return cro_target_Zukan_resume_017edc();
}

// File 0x018c78, text +0x018af8.
extern "C" void zukan_compare_at_018c78()
{
    if (static_cast<int>(value_6) <= 0) return cro_target_Zukan_resume_018c80();
    return cro_target_Zukan_resume_018c30();
}

// File 0x01a898, text +0x01a718.
extern "C" void zukan_compare_at_01a898()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_01a8a0();
    return cro_target_Zukan_resume_01a8e0();
}

// File 0x01b8f4, text +0x01b774.
extern "C" void zukan_compare_at_01b8f4(unsigned value_0)
{
    if (value_0 <= value_6) return cro_target_Zukan_resume_01b8fc();
    return cro_target_Zukan_resume_01b910();
}

// File 0x01b914, text +0x01b794.
extern "C" void zukan_compare_at_01b914(unsigned value_0)
{
    if (value_0 > value_6) return cro_target_Zukan_resume_01b91c();
    return cro_target_Zukan_resume_01b954();
}

// File 0x01d5b8, text +0x01d438.
extern "C" void zukan_compare_at_01d5b8(unsigned value_0)
{
    if (value_0 != value_6) return cro_target_Zukan_resume_01d5c0();
    return cro_target_Zukan_resume_01d5e8();
}

// File 0x01d668, text +0x01d4e8.
extern "C" void zukan_compare_at_01d668(unsigned value_0)
{
    if (value_0 != value_6) return cro_target_Zukan_resume_01d674();
    return cro_target_Zukan_resume_01d6a4();
}

// File 0x023a64, text +0x0238e4.
extern "C" void zukan_compare_at_023a64()
{
    if (value_6 != 0u) return cro_target_Zukan_resume_023a70();
    return cro_target_Zukan_resume_023a9c();
}

// File 0x02502c, text +0x024eac.
extern "C" void zukan_compare_at_02502c(unsigned value_0)
{
    if (value_0 <= value_6) return cro_target_Zukan_resume_025034();
    return cro_target_Zukan_resume_024fcc();
}

// File 0x025b80, text +0x025a00.
extern "C" void zukan_compare_at_025b80(unsigned, unsigned value_1)
{
    if (value_1 > value_6) return cro_target_Zukan_resume_025b88();
    return cro_target_Zukan_resume_025bb4();
}

// File 0x0264c0, text +0x026340.
extern "C" void zukan_compare_at_0264c0(unsigned value_0)
{
    if (value_6 <= value_0) return cro_target_Zukan_resume_0264c8();
    return cro_target_Zukan_resume_026428();
}
#endif
