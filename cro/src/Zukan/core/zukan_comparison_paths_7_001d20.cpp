#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_Zukan_resume_002674();
void cro_target_Zukan_resume_002688();
void cro_target_Zukan_resume_002954();
void cro_target_Zukan_resume_00299c();
void cro_target_Zukan_resume_004f70();
void cro_target_Zukan_resume_004f78();
void cro_target_Zukan_resume_004f94();
void cro_target_Zukan_resume_004fa4();
void cro_target_Zukan_resume_00ed0c();
void cro_target_Zukan_resume_00ee90();
void cro_target_Zukan_resume_0110d4();
void cro_target_Zukan_resume_0110e0();
void cro_target_Zukan_resume_0110e4();
void cro_target_Zukan_resume_011244();
void cro_target_Zukan_resume_011f08();
void cro_target_Zukan_resume_011f84();
void cro_target_Zukan_resume_01309c();
void cro_target_Zukan_resume_013168();
void cro_target_Zukan_resume_01318c();
void cro_target_Zukan_resume_0131cc();
void cro_target_Zukan_resume_013620();
void cro_target_Zukan_resume_013640();
void cro_target_Zukan_resume_018844();
void cro_target_Zukan_resume_018850();
void cro_target_Zukan_resume_019e80();
void cro_target_Zukan_resume_019f40();
void cro_target_Zukan_resume_0214a0();
void cro_target_Zukan_resume_0214ec();
void cro_target_Zukan_resume_021524();
void cro_target_Zukan_resume_021568();
void cro_target_Zukan_resume_0235bc();
void cro_target_Zukan_resume_0235d0();
void cro_target_Zukan_resume_023620();
void cro_target_Zukan_resume_023634();
void cro_target_Zukan_resume_023aa4();
void cro_target_Zukan_resume_023ab0();
void cro_target_Zukan_resume_024234();
void cro_target_Zukan_resume_02427c();
void cro_target_Zukan_resume_024fbc();
void cro_target_Zukan_resume_025040();
void cro_target_Zukan_resume_02509c();
void cro_target_Zukan_resume_025118();
void cro_target_Zukan_resume_025188();
void cro_target_Zukan_resume_0251e8();
void cro_target_Zukan_resume_025278();
void cro_target_Zukan_resume_025300();
void cro_target_Zukan_resume_025304();
void cro_target_Zukan_resume_025380();
void cro_target_Zukan_resume_026000();
void cro_target_Zukan_resume_026060();
void cro_target_Zukan_resume_02606c();
void cro_target_Zukan_resume_0260b0();
void cro_target_Zukan_resume_02644c();
void cro_target_Zukan_resume_026458();
}

// File 0x00266c, text +0x0024ec.
extern "C" void zukan_compare_at_00266c()
{
    if (value_7 != 2u) return cro_target_Zukan_resume_002674();
    return cro_target_Zukan_resume_002688();
}

// File 0x00294c, text +0x0027cc.
extern "C" void zukan_compare_at_00294c()
{
    if (value_7 != 1u) return cro_target_Zukan_resume_002954();
    return cro_target_Zukan_resume_00299c();
}

// File 0x004f68, text +0x004de8.
extern "C" void zukan_compare_at_004f68()
{
    if (value_7 != 1u) return cro_target_Zukan_resume_004f70();
    return cro_target_Zukan_resume_004f94();
}

// File 0x004f70, text +0x004df0.
extern "C" void zukan_compare_at_004f70()
{
    if (value_7 != 2u) return cro_target_Zukan_resume_004f78();
    return cro_target_Zukan_resume_004fa4();
}

// File 0x00ee88, text +0x00ed08.
extern "C" void zukan_compare_at_00ee88(unsigned value_0)
{
    if (value_0 <= value_7) return cro_target_Zukan_resume_00ee90();
    return cro_target_Zukan_resume_00ed0c();
}

// File 0x0110cc, text +0x010f4c.
extern "C" void zukan_compare_at_0110cc(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_7) <= static_cast<int>(value_1)) return cro_target_Zukan_resume_0110d4();
    return cro_target_Zukan_resume_0110e0();
}

// File 0x01123c, text +0x0110bc.
extern "C" void zukan_compare_at_01123c(unsigned, unsigned value_1)
{
    if (static_cast<int>(value_7) <= static_cast<int>(value_1)) return cro_target_Zukan_resume_011244();
    return cro_target_Zukan_resume_0110e4();
}

// File 0x011f7c, text +0x011dfc.
extern "C" void zukan_compare_at_011f7c()
{
    if (static_cast<int>(value_7) >= 4) return cro_target_Zukan_resume_011f84();
    return cro_target_Zukan_resume_011f08();
}

// File 0x013094, text +0x012f14.
extern "C" void zukan_compare_at_013094()
{
    if (static_cast<int>(value_7) < 40) return cro_target_Zukan_resume_01309c();
    return cro_target_Zukan_resume_01318c();
}

// File 0x013160, text +0x012fe0.
extern "C" void zukan_compare_at_013160()
{
    if (static_cast<int>(value_7) < 40) return cro_target_Zukan_resume_013168();
    return cro_target_Zukan_resume_0131cc();
}

// File 0x013618, text +0x013498.
extern "C" void zukan_compare_at_013618()
{
    if (value_7 != 10u) return cro_target_Zukan_resume_013620();
    return cro_target_Zukan_resume_013640();
}

// File 0x01883c, text +0x0186bc.
extern "C" void zukan_compare_at_01883c(unsigned, unsigned, unsigned value_2)
{
    if (value_7 == value_2) return cro_target_Zukan_resume_018844();
    return cro_target_Zukan_resume_018850();
}

// File 0x019f38, text +0x019db8.
extern "C" void zukan_compare_at_019f38()
{
    if (static_cast<int>(value_7) >= 7) return cro_target_Zukan_resume_019f40();
    return cro_target_Zukan_resume_019e80();
}

// File 0x0214e4, text +0x021364.
extern "C" void zukan_compare_at_0214e4()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_0214ec();
    return cro_target_Zukan_resume_0214a0();
}

// File 0x021560, text +0x0213e0.
extern "C" void zukan_compare_at_021560()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_021568();
    return cro_target_Zukan_resume_021524();
}

// File 0x0235b4, text +0x023434.
extern "C" void zukan_compare_at_0235b4(unsigned value_0)
{
    if (value_0 != value_7) return cro_target_Zukan_resume_0235bc();
    return cro_target_Zukan_resume_0235d0();
}

// File 0x023618, text +0x023498.
extern "C" void zukan_compare_at_023618(unsigned value_0)
{
    if (value_0 != value_7) return cro_target_Zukan_resume_023620();
    return cro_target_Zukan_resume_023634();
}

// File 0x023a9c, text +0x02391c.
extern "C" void zukan_compare_at_023a9c()
{
    if (value_7 != 0u) return cro_target_Zukan_resume_023aa4();
    return cro_target_Zukan_resume_023ab0();
}

// File 0x024274, text +0x0240f4.
extern "C" void zukan_compare_at_024274()
{
    if (value_7 >= 9u) return cro_target_Zukan_resume_02427c();
    return cro_target_Zukan_resume_024234();
}

// File 0x025038, text +0x024eb8.
extern "C" void zukan_compare_at_025038()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_025040();
    return cro_target_Zukan_resume_024fbc();
}

// File 0x025110, text +0x024f90.
extern "C" void zukan_compare_at_025110()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_025118();
    return cro_target_Zukan_resume_02509c();
}

// File 0x0251e0, text +0x025060.
extern "C" void zukan_compare_at_0251e0(unsigned value_0)
{
    if (value_0 <= value_7) return cro_target_Zukan_resume_0251e8();
    return cro_target_Zukan_resume_025188();
}

// File 0x0252f8, text +0x025178.
extern "C" void zukan_compare_at_0252f8()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_025300();
    return cro_target_Zukan_resume_025278();
}

// File 0x025378, text +0x0251f8.
extern "C" void zukan_compare_at_025378()
{
    if (value_7 >= 2u) return cro_target_Zukan_resume_025380();
    return cro_target_Zukan_resume_025304();
}

// File 0x026058, text +0x025ed8.
extern "C" void zukan_compare_at_026058(unsigned, unsigned value_1)
{
    if (value_1 <= value_7) return cro_target_Zukan_resume_026060();
    return cro_target_Zukan_resume_026000();
}

// File 0x026064, text +0x025ee4.
extern "C" void zukan_compare_at_026064()
{
    if ((value_7 & 8128u) != 0) return cro_target_Zukan_resume_02606c();
    return cro_target_Zukan_resume_0260b0();
}

// File 0x026444, text +0x0262c4.
extern "C" void zukan_compare_at_026444(unsigned, unsigned, unsigned value_2)
{
    if (value_2 == value_7) return cro_target_Zukan_resume_02644c();
    return cro_target_Zukan_resume_026458();
}
#endif
