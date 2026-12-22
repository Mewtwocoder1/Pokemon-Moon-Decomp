#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(1) unsigned value_4;
extern "C" {
void cro_target_FieldRo_resume_00b9ac();
void cro_target_FieldRo_resume_00b9e0();
void cro_target_FieldRo_resume_00cd30();
void cro_target_FieldRo_resume_00d878();
void cro_target_FieldRo_resume_00f880();
void cro_target_FieldRo_resume_00ffc0();
void cro_target_FieldRo_resume_018570();
void cro_target_FieldRo_resume_01f798();
void cro_target_FieldRo_resume_03c848();
void cro_target_FieldRo_resume_04e490();
void cro_target_FieldRo_resume_04e4c0();
void cro_target_FieldRo_resume_04e6d8();
void cro_target_FieldRo_resume_04e8b4();
void cro_target_FieldRo_resume_0502f8();
void cro_target_FieldRo_resume_0503cc();
void cro_target_FieldRo_resume_051e10();
void cro_target_FieldRo_resume_052b18();
void cro_target_FieldRo_resume_0549c0();
void cro_target_FieldRo_resume_054ef4();
void cro_target_FieldRo_resume_056258();
void cro_target_FieldRo_resume_065084();
void cro_target_FieldRo_resume_065094();
void cro_target_FieldRo_resume_0650a4();
void cro_target_FieldRo_resume_0650b4();
void cro_target_FieldRo_resume_066bd0();
void cro_target_FieldRo_resume_068890();
void cro_target_FieldRo_resume_06b4e0();
void cro_target_FieldRo_resume_078f7c();
void cro_target_FieldRo_resume_07a688();
void cro_target_FieldRo_resume_07a830();
void cro_target_FieldRo_resume_07a85c();
void cro_target_FieldRo_resume_07a99c();
void cro_target_FieldRo_resume_08379c();
void cro_target_FieldRo_resume_084700();
void cro_target_FieldRo_resume_08b518();
void cro_target_FieldRo_resume_08b8c8();
void cro_target_FieldRo_resume_08d5d0();
void cro_target_FieldRo_resume_08da10();
}

// File 0x00b99c, text +0x00b81c.
extern "C" void field_ro_spaced_guard_at_00b99c_return_to_00b9c4()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_00b9ac();
}

// File 0x00b9d0, text +0x00b850.
extern "C" void field_ro_spaced_guard_at_00b9d0_return_to_00b9f8()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_00b9e0();
}

// File 0x00cd1c, text +0x00cb9c.
extern "C" void field_ro_spaced_guard_at_00cd1c_return_to_00cd44()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_00cd30();
}

// File 0x00d868, text +0x00d6e8.
extern "C" void field_ro_spaced_guard_at_00d868_return_to_00d89c()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_00d878();
}

// File 0x00f874, text +0x00f6f4.
extern "C" void field_ro_spaced_guard_at_00f874_return_to_00f898()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_00f880();
}

// File 0x00ffb4, text +0x00fe34.
extern "C" void field_ro_spaced_guard_at_00ffb4_return_to_010018()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_00ffc0();
}

// File 0x018564, text +0x0183e4.
extern "C" void field_ro_spaced_guard_at_018564_return_to_018544()
{
    if (static_cast<int>(value_4) >= 8)
        return cro_target_FieldRo_resume_018570();
}

// File 0x01f788, text +0x01f608.
extern "C" void field_ro_spaced_guard_at_01f788_return_to_01f824(unsigned value_0)
{
    if (value_4 != value_0)
        return cro_target_FieldRo_resume_01f798();
}

// File 0x03c83c, text +0x03c6bc.
extern "C" void field_ro_spaced_guard_at_03c83c_return_to_03c81c()
{
    if (value_4 >= 3u)
        return cro_target_FieldRo_resume_03c848();
}

// File 0x04e484, text +0x04e304.
extern "C" void field_ro_spaced_guard_at_04e484_return_to_04e6b8()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_04e490();
}

// File 0x04e4b4, text +0x04e334.
extern "C" void field_ro_spaced_guard_at_04e4b4_return_to_04e6b8()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_04e4c0();
}

// File 0x04e6c4, text +0x04e544.
extern "C" void field_ro_spaced_guard_at_04e6c4_return_to_04e6e4()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_04e6d8();
}

// File 0x04e8a8, text +0x04e728.
extern "C" void field_ro_spaced_guard_at_04e8a8_return_to_04e8e4()
{
    if (value_4 == 0u)
        return cro_target_FieldRo_resume_04e8b4();
}

// File 0x0502ec, text +0x05016c.
extern "C" void field_ro_spaced_guard_at_0502ec_return_to_05030c()
{
    if (value_4 != 0u)
        return cro_target_FieldRo_resume_0502f8();
}

// File 0x0503c0, text +0x050240.
extern "C" void field_ro_spaced_guard_at_0503c0_return_to_0502ac()
{
    if (value_4 >= 4u)
        return cro_target_FieldRo_resume_0503cc();
}

// File 0x051e04, text +0x051c84.
extern "C" void field_ro_spaced_guard_at_051e04_return_to_051d94()
{
    if (value_4 >= 4u)
        return cro_target_FieldRo_resume_051e10();
}

// File 0x052b0c, text +0x05298c.
extern "C" void field_ro_spaced_guard_at_052b0c_return_to_052b9c()
{
    if (value_4 < 16u)
        return cro_target_FieldRo_resume_052b18();
}

// File 0x0549b0, text +0x054830.
extern "C" void field_ro_spaced_guard_at_0549b0_return_to_054980(unsigned value_0)
{
    if (value_0 <= value_4)
        return cro_target_FieldRo_resume_0549c0();
}

// File 0x054ee8, text +0x054d68.
extern "C" void field_ro_spaced_guard_at_054ee8_return_to_054e10()
{
    if (static_cast<int>(value_4) >= 5)
        return cro_target_FieldRo_resume_054ef4();
}

// File 0x05624c, text +0x0560cc.
extern "C" void field_ro_spaced_guard_at_05624c_return_to_0561f0(unsigned, unsigned value_1)
{
    if (value_4 != value_1)
        return cro_target_FieldRo_resume_056258();
}

// File 0x065074, text +0x064ef4.
extern "C" void field_ro_spaced_guard_at_065074_return_to_0650cc()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_065084();
}

// File 0x065084, text +0x064f04.
extern "C" void field_ro_spaced_guard_at_065084_return_to_0650cc()
{
    if (value_4 >= 64u)
        return cro_target_FieldRo_resume_065094();
}

// File 0x065094, text +0x064f14.
extern "C" void field_ro_spaced_guard_at_065094_return_to_0650cc()
{
    if (value_4 >= 96u)
        return cro_target_FieldRo_resume_0650a4();
}

// File 0x0650a4, text +0x064f24.
extern "C" void field_ro_spaced_guard_at_0650a4_return_to_0650cc()
{
    if (value_4 >= 128u)
        return cro_target_FieldRo_resume_0650b4();
}

// File 0x066bc4, text +0x066a44.
extern "C" void field_ro_spaced_guard_at_066bc4_return_to_066c44(unsigned value_0)
{
    if (value_4 != value_0)
        return cro_target_FieldRo_resume_066bd0();
}

// File 0x068884, text +0x068704.
extern "C" void field_ro_spaced_guard_at_068884_return_to_0688a4()
{
    if (value_4 >= 3u)
        return cro_target_FieldRo_resume_068890();
}

// File 0x06b4c8, text +0x06b348.
extern "C" void field_ro_spaced_guard_at_06b4c8_return_to_06b4f8()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_06b4e0();
}

// File 0x078f70, text +0x078df0.
extern "C" void field_ro_spaced_guard_at_078f70_return_to_078fec(unsigned value_0)
{
    if (value_4 != value_0)
        return cro_target_FieldRo_resume_078f7c();
}

// File 0x07a67c, text +0x07a4fc.
extern "C" void field_ro_spaced_guard_at_07a67c_return_to_07a6a0()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_07a688();
}

// File 0x07a824, text +0x07a6a4.
extern "C" void field_ro_spaced_guard_at_07a824_return_to_07a848()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_07a830();
}

// File 0x07a850, text +0x07a6d0.
extern "C" void field_ro_spaced_guard_at_07a850_return_to_07a874()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_07a85c();
}

// File 0x07a990, text +0x07a810.
extern "C" void field_ro_spaced_guard_at_07a990_return_to_07a9b4()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_07a99c();
}

// File 0x083790, text +0x083610.
extern "C" void field_ro_spaced_guard_at_083790_return_to_0837c0()
{
    if (value_4 < 4u)
        return cro_target_FieldRo_resume_08379c();
}

// File 0x0846f4, text +0x084574.
extern "C" void field_ro_spaced_guard_at_0846f4_return_to_084714()
{
    if (value_4 >= 3u)
        return cro_target_FieldRo_resume_084700();
}

// File 0x08b508, text +0x08b388.
extern "C" void field_ro_spaced_guard_at_08b508_return_to_08b4ec()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_08b518();
}

// File 0x08b8b8, text +0x08b738.
extern "C" void field_ro_spaced_guard_at_08b8b8_return_to_08b89c()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_08b8c8();
}

// File 0x08d5c0, text +0x08d440.
extern "C" void field_ro_spaced_guard_at_08d5c0_return_to_08d5a4()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_08d5d0();
}

// File 0x08da00, text +0x08d880.
extern "C" void field_ro_spaced_guard_at_08da00_return_to_08d9e4()
{
    if (value_4 >= 32u)
        return cro_target_FieldRo_resume_08da10();
}
#endif
