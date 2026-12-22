#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_00aaf8();
void cro_target_FieldRo_resume_00bdc0();
void cro_target_FieldRo_resume_00c5cc();
void cro_target_FieldRo_resume_00c894();
void cro_target_FieldRo_resume_00eb54();
void cro_target_FieldRo_resume_00ec38();
void cro_target_FieldRo_resume_00ef80();
void cro_target_FieldRo_resume_011610();
void cro_target_FieldRo_resume_014b70();
void cro_target_FieldRo_resume_014b88();
void cro_target_FieldRo_resume_015354();
void cro_target_FieldRo_resume_015550();
void cro_target_FieldRo_resume_01739c();
void cro_target_FieldRo_resume_0190a0();
void cro_target_FieldRo_resume_023010();
void cro_target_FieldRo_resume_023320();
void cro_target_FieldRo_resume_02efdc();
void cro_target_FieldRo_resume_03c8c8();
void cro_target_FieldRo_resume_04c114();
void cro_target_FieldRo_resume_04c430();
void cro_target_FieldRo_resume_04dd54();
void cro_target_FieldRo_resume_0543d4();
void cro_target_FieldRo_resume_0549ec();
void cro_target_FieldRo_resume_05d0e4();
void cro_target_FieldRo_resume_05fefc();
void cro_target_FieldRo_resume_060c88();
void cro_target_FieldRo_resume_060c98();
void cro_target_FieldRo_resume_060ca4();
void cro_target_FieldRo_resume_060cb0();
void cro_target_FieldRo_resume_060cbc();
void cro_target_FieldRo_resume_060ccc();
void cro_target_FieldRo_resume_060cd8();
void cro_target_FieldRo_resume_060ce4();
void cro_target_FieldRo_resume_060cf0();
void cro_target_FieldRo_resume_060d00();
void cro_target_FieldRo_resume_06b744();
void cro_target_FieldRo_resume_06e6d4();
void cro_target_FieldRo_resume_06ed90();
void cro_target_FieldRo_resume_06ee64();
void cro_target_FieldRo_resume_071540();
void cro_target_FieldRo_resume_074144();
void cro_target_FieldRo_resume_076da8();
void cro_target_FieldRo_resume_081648();
void cro_target_FieldRo_resume_081b3c();
void cro_target_FieldRo_resume_0835c8();
void cro_target_FieldRo_resume_0848f0();
void cro_target_FieldRo_resume_084afc();
void cro_target_FieldRo_resume_08b730();
void cro_target_FieldRo_resume_08c048();
void cro_target_FieldRo_resume_08d1c4();
void cro_target_FieldRo_resume_08d84c();
}

// File 0x00aaec, text +0x00a96c.
extern "C" void field_ro_spaced_guard_at_00aaec_return_to_00ab98()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_00aaf8();
}

// File 0x00bdac, text +0x00bc2c.
extern "C" void field_ro_spaced_guard_at_00bdac_return_to_00be2c()
{
    if (value_6 != 3u)
        return cro_target_FieldRo_resume_00bdc0();
}

// File 0x00c5b8, text +0x00c438.
extern "C" void field_ro_spaced_guard_at_00c5b8_return_to_00c5e4()
{
    if (static_cast<int>(value_6) > 9)
        return cro_target_FieldRo_resume_00c5cc();
}

// File 0x00c880, text +0x00c700.
extern "C" void field_ro_spaced_guard_at_00c880_return_to_00c8ac()
{
    if (value_6 >= 32u)
        return cro_target_FieldRo_resume_00c894();
}

// File 0x00eb40, text +0x00e9c0.
extern "C" void field_ro_spaced_guard_at_00eb40_return_to_00eb04()
{
    if (value_6 >= 5u)
        return cro_target_FieldRo_resume_00eb54();
}

// File 0x00ec24, text +0x00eaa4.
extern "C" void field_ro_spaced_guard_at_00ec24_return_to_00ebe8()
{
    if (value_6 >= 5u)
        return cro_target_FieldRo_resume_00ec38();
}

// File 0x00ef74, text +0x00edf4.
extern "C" void field_ro_spaced_guard_at_00ef74_return_to_00ef94()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_00ef80();
}

// File 0x0115f4, text +0x011474.
extern "C" void field_ro_spaced_guard_at_0115f4_return_to_011628()
{
    if (value_6 >= 32u)
        return cro_target_FieldRo_resume_011610();
}

// File 0x014b64, text +0x0149e4.
extern "C" void field_ro_spaced_guard_at_014b64_return_to_014cfc()
{
    if (value_6 != 32u)
        return cro_target_FieldRo_resume_014b70();
}

// File 0x014b78, text +0x0149f8.
extern "C" void field_ro_spaced_guard_at_014b78_return_to_014ba0()
{
    if (value_6 >= 32u)
        return cro_target_FieldRo_resume_014b88();
}

// File 0x015348, text +0x0151c8.
extern "C" void field_ro_spaced_guard_at_015348_return_to_0153c0()
{
    if (value_6 != 3u)
        return cro_target_FieldRo_resume_015354();
}

// File 0x015538, text +0x0153b8.
extern "C" void field_ro_spaced_guard_at_015538_return_to_0155b0()
{
    if (value_6 != 1u)
        return cro_target_FieldRo_resume_015550();
}

// File 0x017390, text +0x017210.
extern "C" void field_ro_spaced_guard_at_017390_return_to_0173cc()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_01739c();
}

// File 0x019090, text +0x018f10.
extern "C" void field_ro_spaced_guard_at_019090_return_to_019100(unsigned, unsigned, unsigned value_2)
{
    if (value_2 != value_6)
        return cro_target_FieldRo_resume_0190a0();
}

// File 0x023004, text +0x022e84.
extern "C" void field_ro_spaced_guard_at_023004_return_to_023068()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_023010();
}

// File 0x02330c, text +0x02318c.
extern "C" void field_ro_spaced_guard_at_02330c_return_to_02338c()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_023320();
}

// File 0x02efd0, text +0x02ee50.
extern "C" void field_ro_spaced_guard_at_02efd0_return_to_02eff0()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_02efdc();
}

// File 0x03c8bc, text +0x03c73c.
extern "C" void field_ro_spaced_guard_at_03c8bc_return_to_03c8e4()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_03c8c8();
}

// File 0x04c104, text +0x04bf84.
extern "C" void field_ro_spaced_guard_at_04c104_return_to_04c134()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_04c114();
}

// File 0x04c41c, text +0x04c29c.
extern "C" void field_ro_spaced_guard_at_04c41c_return_to_04c464()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_04c430();
}

// File 0x04dd48, text +0x04dbc8.
extern "C" void field_ro_spaced_guard_at_04dd48_return_to_04dd70()
{
    if (value_6 != 3u)
        return cro_target_FieldRo_resume_04dd54();
}

// File 0x0543c4, text +0x054244.
extern "C" void field_ro_spaced_guard_at_0543c4_return_to_054400()
{
    if (static_cast<int>(value_6) > 0)
        return cro_target_FieldRo_resume_0543d4();
}

// File 0x0549e0, text +0x054860.
extern "C" void field_ro_spaced_guard_at_0549e0_return_to_0549a8(unsigned value_0)
{
    if (value_0 <= value_6)
        return cro_target_FieldRo_resume_0549ec();
}

// File 0x05d0d8, text +0x05cf58.
extern "C" void field_ro_spaced_guard_at_05d0d8_return_to_05d210(unsigned value_0)
{
    if (value_0 > value_6)
        return cro_target_FieldRo_resume_05d0e4();
}

// File 0x05fef0, text +0x05fd70.
extern "C" void field_ro_spaced_guard_at_05fef0_return_to_060088()
{
    if (value_6 != 65u)
        return cro_target_FieldRo_resume_05fefc();
}

// File 0x060c78, text +0x060af8.
extern "C" void field_ro_spaced_guard_at_060c78_return_to_060cf4()
{
    if (value_6 != 51u)
        return cro_target_FieldRo_resume_060c88();
}

// File 0x060c8c, text +0x060b0c.
extern "C" void field_ro_spaced_guard_at_060c8c_return_to_060cf4()
{
    if (value_6 != 18u)
        return cro_target_FieldRo_resume_060c98();
}

// File 0x060c98, text +0x060b18.
extern "C" void field_ro_spaced_guard_at_060c98_return_to_060cf4()
{
    if (value_6 != 21u)
        return cro_target_FieldRo_resume_060ca4();
}

// File 0x060ca4, text +0x060b24.
extern "C" void field_ro_spaced_guard_at_060ca4_return_to_060cf4()
{
    if (value_6 != 29u)
        return cro_target_FieldRo_resume_060cb0();
}

// File 0x060cb0, text +0x060b30.
extern "C" void field_ro_spaced_guard_at_060cb0_return_to_060cf4()
{
    if (value_6 != 40u)
        return cro_target_FieldRo_resume_060cbc();
}

// File 0x060cc0, text +0x060b40.
extern "C" void field_ro_spaced_guard_at_060cc0_return_to_060cf4()
{
    if (value_6 != 59u)
        return cro_target_FieldRo_resume_060ccc();
}

// File 0x060ccc, text +0x060b4c.
extern "C" void field_ro_spaced_guard_at_060ccc_return_to_060cf4()
{
    if (value_6 != 60u)
        return cro_target_FieldRo_resume_060cd8();
}

// File 0x060cd8, text +0x060b58.
extern "C" void field_ro_spaced_guard_at_060cd8_return_to_060cf4()
{
    if (value_6 != 61u)
        return cro_target_FieldRo_resume_060ce4();
}

// File 0x060ce4, text +0x060b64.
extern "C" void field_ro_spaced_guard_at_060ce4_return_to_060cf4()
{
    if (value_6 != 62u)
        return cro_target_FieldRo_resume_060cf0();
}

// File 0x060cf4, text +0x060b74.
extern "C" void field_ro_spaced_guard_at_060cf4_return_to_060d7c()
{
    if (value_6 < 97u)
        return cro_target_FieldRo_resume_060d00();
}

// File 0x06b738, text +0x06b5b8.
extern "C" void field_ro_spaced_guard_at_06b738_return_to_06b728(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 == value_6)
        return cro_target_FieldRo_resume_06b744();
}

// File 0x06e6c4, text +0x06e544.
extern "C" void field_ro_spaced_guard_at_06e6c4_return_to_06e6ec(unsigned, unsigned value_1)
{
    if (value_1 != value_6)
        return cro_target_FieldRo_resume_06e6d4();
}

// File 0x06ed7c, text +0x06ebfc.
extern "C" void field_ro_spaced_guard_at_06ed7c_return_to_06ed58(unsigned value_0)
{
    if (value_6 <= value_0)
        return cro_target_FieldRo_resume_06ed90();
}

// File 0x06ee50, text +0x06ecd0.
extern "C" void field_ro_spaced_guard_at_06ee50_return_to_06ee2c(unsigned value_0)
{
    if (value_6 <= value_0)
        return cro_target_FieldRo_resume_06ee64();
}

// File 0x071534, text +0x0713b4.
extern "C" void field_ro_spaced_guard_at_071534_return_to_071564(unsigned value_0)
{
    if (value_6 < value_0)
        return cro_target_FieldRo_resume_071540();
}

// File 0x074138, text +0x073fb8.
extern "C" void field_ro_spaced_guard_at_074138_return_to_074128(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 == value_6)
        return cro_target_FieldRo_resume_074144();
}

// File 0x076d98, text +0x076c18.
extern "C" void field_ro_spaced_guard_at_076d98_return_to_076dd8(unsigned value_0)
{
    if (value_0 != value_6)
        return cro_target_FieldRo_resume_076da8();
}

// File 0x08163c, text +0x0814bc.
extern "C" void field_ro_spaced_guard_at_08163c_return_to_081654()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_081648();
}

// File 0x081b1c, text +0x08199c.
extern "C" void field_ro_spaced_guard_at_081b1c_return_to_081b5c()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_081b3c();
}

// File 0x0835bc, text +0x08343c.
extern "C" void field_ro_spaced_guard_at_0835bc_return_to_0837c0()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_0835c8();
}

// File 0x0848e4, text +0x084764.
extern "C" void field_ro_spaced_guard_at_0848e4_return_to_084904()
{
    if (value_6 >= 3u)
        return cro_target_FieldRo_resume_0848f0();
}

// File 0x084af0, text +0x084970.
extern "C" void field_ro_spaced_guard_at_084af0_return_to_084b10()
{
    if (value_6 >= 3u)
        return cro_target_FieldRo_resume_084afc();
}

// File 0x08b724, text +0x08b5a4.
extern "C" void field_ro_spaced_guard_at_08b724_return_to_08b774()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_08b730();
}

// File 0x08c03c, text +0x08bebc.
extern "C" void field_ro_spaced_guard_at_08c03c_return_to_08c0d0()
{
    if (static_cast<int>(value_6) > 0)
        return cro_target_FieldRo_resume_08c048();
}

// File 0x08d1b8, text +0x08d038.
extern "C" void field_ro_spaced_guard_at_08d1b8_return_to_08d1c8()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_08d1c4();
}

// File 0x08d840, text +0x08d6c0.
extern "C" void field_ro_spaced_guard_at_08d840_return_to_08d890()
{
    if (value_6 != 0u)
        return cro_target_FieldRo_resume_08d84c();
}
#endif
