#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
extern "C" {
void cro_target_FieldRo_resume_00460c();
void cro_target_FieldRo_resume_007cf8();
void cro_target_FieldRo_resume_028c90();
void cro_target_FieldRo_resume_02a750();
void cro_target_FieldRo_resume_02f840();
void cro_target_FieldRo_resume_031920();
void cro_target_FieldRo_resume_0359dc();
void cro_target_FieldRo_resume_035b80();
void cro_target_FieldRo_resume_041034();
void cro_target_FieldRo_resume_04ddf4();
void cro_target_FieldRo_resume_04de00();
void cro_target_FieldRo_resume_04de1c();
void cro_target_FieldRo_resume_04debc();
void cro_target_FieldRo_resume_04e4f4();
void cro_target_FieldRo_resume_04e9f0();
void cro_target_FieldRo_resume_04ea00();
void cro_target_FieldRo_resume_04ea10();
void cro_target_FieldRo_resume_04ec44();
void cro_target_FieldRo_resume_04f860();
void cro_target_FieldRo_resume_05dd78();
void cro_target_FieldRo_resume_068ba8();
void cro_target_FieldRo_resume_06a198();
void cro_target_FieldRo_resume_06e9c0();
void cro_target_FieldRo_resume_06e9d4();
void cro_target_FieldRo_resume_06eb28();
void cro_target_FieldRo_resume_084498();
void cro_target_FieldRo_resume_087764();
void cro_target_FieldRo_resume_08d3ec();
}

// File 0x0045fc, text +0x00447c.
extern "C" void field_ro_compound_guard_at_0045fc_return_to_004858()
{
    if (value_4 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 32u) != 0u)
        return cro_target_FieldRo_resume_00460c();
}

// File 0x007ce8, text +0x007b68.
extern "C" void field_ro_compound_guard_at_007ce8_return_to_007d20(unsigned, unsigned, unsigned, unsigned value_3)
{
    if (value_3 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 56u) != 0u)
        return cro_target_FieldRo_resume_007cf8();
}

// File 0x028c80, text +0x028b00.
extern "C" void field_ro_compound_guard_at_028c80_return_to_028d18()
{
    if (value_4 != 0u && *reinterpret_cast<const unsigned char *>(value_4 + 16u) != 0u)
        return cro_target_FieldRo_resume_028c90();
}

// File 0x02a740, text +0x02a5c0.
extern "C" void field_ro_compound_guard_at_02a740_return_to_02ab18()
{
    if (value_4 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 1184u) != 0u)
        return cro_target_FieldRo_resume_02a750();
}

// File 0x02f830, text +0x02f6b0.
extern "C" void field_ro_compound_guard_at_02f830_return_to_02f910(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 76u) != 0u)
        return cro_target_FieldRo_resume_02f840();
}

// File 0x031910, text +0x031790.
extern "C" void field_ro_compound_guard_at_031910_return_to_0319b8(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 44u) != 0u)
        return cro_target_FieldRo_resume_031920();
}

// File 0x0359cc, text +0x03584c.
extern "C" void field_ro_compound_guard_at_0359cc_return_to_035a2c(unsigned value_0)
{
    if (value_0 == 3u && *reinterpret_cast<const unsigned *>(value_4 + 8u) == 0u)
        return cro_target_FieldRo_resume_0359dc();
}

// File 0x035b70, text +0x0359f0.
extern "C" void field_ro_compound_guard_at_035b70_return_to_035c8c(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 4u) != 0u)
        return cro_target_FieldRo_resume_035b80();
}

// File 0x041024, text +0x040ea4.
extern "C" void field_ro_compound_guard_at_041024_return_to_0410a4(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 44u) != 0u)
        return cro_target_FieldRo_resume_041034();
}

// File 0x04dde8, text +0x04dc68.
extern "C" void field_ro_compound_guard_at_04dde8_return_to_04de20()
{
    if (value_4 != 3u && value_4 != 4u)
        return cro_target_FieldRo_resume_04ddf4();
}

// File 0x04ddf4, text +0x04dc74.
extern "C" void field_ro_compound_guard_at_04ddf4_return_to_04de20()
{
    if (value_4 != 5u && value_4 != 6u)
        return cro_target_FieldRo_resume_04de00();
}

// File 0x04de10, text +0x04dc90.
extern "C" void field_ro_compound_guard_at_04de10_return_to_04de70()
{
    if (value_4 != 10u && value_4 != 11u)
        return cro_target_FieldRo_resume_04de1c();
}

// File 0x04deb0, text +0x04dd30.
extern "C" void field_ro_compound_guard_at_04deb0_return_to_04df18()
{
    if (value_4 != 9u && value_4 != 10u)
        return cro_target_FieldRo_resume_04debc();
}

// File 0x04e4e8, text +0x04e368.
extern "C" void field_ro_compound_guard_at_04e4e8_return_to_04e6b8()
{
    if (!(value_4 != 3u && value_4 != 8u))
        return cro_target_FieldRo_resume_04e4f4();
}

// File 0x04e9e4, text +0x04e864.
extern "C" void field_ro_compound_guard_at_04e9e4_return_to_04ea10()
{
    if (value_4 != 5u && value_4 != 6u)
        return cro_target_FieldRo_resume_04e9f0();
}

// File 0x04e9f4, text +0x04e874.
extern "C" void field_ro_compound_guard_at_04e9f4_return_to_04ea10()
{
    if (value_4 != 4u && value_4 != 6u)
        return cro_target_FieldRo_resume_04ea00();
}

// File 0x04ea04, text +0x04e884.
extern "C" void field_ro_compound_guard_at_04ea04_return_to_04eaa0()
{
    if (!(value_4 != 4u && value_4 != 5u))
        return cro_target_FieldRo_resume_04ea10();
}

// File 0x04ec38, text +0x04eab8.
extern "C" void field_ro_compound_guard_at_04ec38_return_to_04ec48()
{
    if (!(value_4 != 3u && value_4 != 8u))
        return cro_target_FieldRo_resume_04ec44();
}

// File 0x04f850, text +0x04f6d0.
extern "C" void field_ro_compound_guard_at_04f850_return_to_04f898(unsigned value_0)
{
    if (value_0 == 8u && *reinterpret_cast<const unsigned char *>(value_4 + 1u) == 13u)
        return cro_target_FieldRo_resume_04f860();
}

// File 0x05dd68, text +0x05dbe8.
extern "C" void field_ro_compound_guard_at_05dd68_return_to_05ded4(unsigned value_0)
{
    if (value_0 == 0u && *reinterpret_cast<const unsigned char *>(value_4 + 5u) == 1u)
        return cro_target_FieldRo_resume_05dd78();
}

// File 0x068b98, text +0x068a18.
extern "C" void field_ro_compound_guard_at_068b98_return_to_0692d4(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 248u) != 0u)
        return cro_target_FieldRo_resume_068ba8();
}

// File 0x06a188, text +0x06a008.
extern "C" void field_ro_compound_guard_at_06a188_return_to_06a1a8(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 60u) != 0u)
        return cro_target_FieldRo_resume_06a198();
}

// File 0x06e9b0, text +0x06e830.
extern "C" void field_ro_compound_guard_at_06e9b0_return_to_06ea8c(unsigned value_0, unsigned value_1)
{
    if (value_1 == value_0 && *reinterpret_cast<const unsigned *>(value_4 + 96u) == value_0)
        return cro_target_FieldRo_resume_06e9c0();
}

// File 0x06e9c4, text +0x06e844.
extern "C" void field_ro_compound_guard_at_06e9c4_return_to_06ea8c(unsigned value_0, unsigned value_1)
{
    if (value_1 == value_0 && *reinterpret_cast<const unsigned *>(value_4 + 104u) == value_0)
        return cro_target_FieldRo_resume_06e9d4();
}

// File 0x06eb18, text +0x06e998.
extern "C" void field_ro_compound_guard_at_06eb18_return_to_06eb98(unsigned value_0)
{
    if (!(value_0 == 0u && *reinterpret_cast<const unsigned *>(value_4 + 252u) == 0u))
        return cro_target_FieldRo_resume_06eb28();
}

// File 0x084488, text +0x084308.
extern "C" void field_ro_compound_guard_at_084488_return_to_0844e0(unsigned value_0)
{
    if (value_0 != 255u && *reinterpret_cast<const unsigned char *>(value_4 + 184u) != 3u)
        return cro_target_FieldRo_resume_084498();
}

// File 0x087754, text +0x0875d4.
extern "C" void field_ro_compound_guard_at_087754_return_to_08770c(unsigned value_0)
{
    if (!(value_0 != 0u && *reinterpret_cast<const unsigned *>(value_4 + 404u) != 0u))
        return cro_target_FieldRo_resume_087764();
}

// File 0x08d3dc, text +0x08d25c.
extern "C" void field_ro_compound_guard_at_08d3dc_return_to_08d3f8()
{
    if (value_4 != 8u && value_4 != 3u)
        return cro_target_FieldRo_resume_08d3ec();
}
#endif
