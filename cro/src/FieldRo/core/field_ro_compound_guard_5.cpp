#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_FieldRo_resume_0045ac();
void cro_target_FieldRo_resume_011374();
void cro_target_FieldRo_resume_01d6b4();
void cro_target_FieldRo_resume_0228e8();
void cro_target_FieldRo_resume_0248f4();
void cro_target_FieldRo_resume_026fc0();
void cro_target_FieldRo_resume_02faac();
void cro_target_FieldRo_resume_031b24();
void cro_target_FieldRo_resume_037ef4();
void cro_target_FieldRo_resume_03870c();
void cro_target_FieldRo_resume_04396c();
void cro_target_FieldRo_resume_04ebc8();
void cro_target_FieldRo_resume_04ebd4();
void cro_target_FieldRo_resume_04ebe0();
void cro_target_FieldRo_resume_04ebec();
void cro_target_FieldRo_resume_058744();
void cro_target_FieldRo_resume_05e7ac();
void cro_target_FieldRo_resume_05e8a8();
void cro_target_FieldRo_resume_05f1fc();
void cro_target_FieldRo_resume_06aae0();
void cro_target_FieldRo_resume_06b3b4();
}

// File 0x00459c, text +0x00441c.
extern "C" void field_ro_compound_guard_at_00459c_return_to_004868()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned *>(value_5 + 32u) != 0u)
        return cro_target_FieldRo_resume_0045ac();
}

// File 0x011364, text +0x0111e4.
extern "C" void field_ro_compound_guard_at_011364_return_to_011148()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned *>(value_5 + 760u) != 0u)
        return cro_target_FieldRo_resume_011374();
}

// File 0x01d6a8, text +0x01d528.
extern "C" void field_ro_compound_guard_at_01d6a8_return_to_01d688(unsigned value_0)
{
    if (value_0 != 0u && value_5 != 0u)
        return cro_target_FieldRo_resume_01d6b4();
}

// File 0x0228d8, text +0x022758.
extern "C" void field_ro_compound_guard_at_0228d8_return_to_02291c(unsigned value_0)
{
    if (value_0 == 0u && *reinterpret_cast<const unsigned *>(value_5 + 224u) == 0u)
        return cro_target_FieldRo_resume_0228e8();
}

// File 0x0248e4, text +0x024764.
extern "C" void field_ro_compound_guard_at_0248e4_return_to_024900()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned *>(value_5 + 188u) != 0u)
        return cro_target_FieldRo_resume_0248f4();
}

// File 0x026fb0, text +0x026e30.
extern "C" void field_ro_compound_guard_at_026fb0_return_to_026fdc()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned char *>(value_5 + 16u) != 0u)
        return cro_target_FieldRo_resume_026fc0();
}

// File 0x02faa0, text +0x02f920.
extern "C" void field_ro_compound_guard_at_02faa0_return_to_02fac4(unsigned value_0)
{
    if (!(value_5 == 2u && value_0 == 2u))
        return cro_target_FieldRo_resume_02faac();
}

// File 0x031b18, text +0x031998.
extern "C" void field_ro_compound_guard_at_031b18_return_to_031b40(unsigned value_0)
{
    if (!(value_5 == 2u && value_0 == 2u))
        return cro_target_FieldRo_resume_031b24();
}

// File 0x037ee4, text +0x037d64.
extern "C" void field_ro_compound_guard_at_037ee4_return_to_037fb8()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned char *>(value_5 + 16u) != 0u)
        return cro_target_FieldRo_resume_037ef4();
}

// File 0x038700, text +0x038580.
extern "C" void field_ro_compound_guard_at_038700_return_to_038730()
{
    if (value_5 != 0u && value_5 != 3u)
        return cro_target_FieldRo_resume_03870c();
}

// File 0x04394c, text +0x0437cc.
extern "C" void field_ro_compound_guard_at_04394c_return_to_043984()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned short *>(value_5 + 0u) != 0u)
        return cro_target_FieldRo_resume_04396c();
}

// File 0x04ebbc, text +0x04ea3c.
extern "C" void field_ro_compound_guard_at_04ebbc_return_to_04ebec()
{
    if (value_5 != 0u && value_5 != 1u)
        return cro_target_FieldRo_resume_04ebc8();
}

// File 0x04ebc8, text +0x04ea48.
extern "C" void field_ro_compound_guard_at_04ebc8_return_to_04ebec()
{
    if (value_5 != 22u && value_5 != 23u)
        return cro_target_FieldRo_resume_04ebd4();
}

// File 0x04ebd4, text +0x04ea54.
extern "C" void field_ro_compound_guard_at_04ebd4_return_to_04ebec()
{
    if (value_5 != 24u && value_5 != 25u)
        return cro_target_FieldRo_resume_04ebe0();
}

// File 0x04ebe0, text +0x04ea60.
extern "C" void field_ro_compound_guard_at_04ebe0_return_to_04ec48()
{
    if (!(value_5 != 7u && value_5 != 13u))
        return cro_target_FieldRo_resume_04ebec();
}

// File 0x058734, text +0x0585b4.
extern "C" void field_ro_compound_guard_at_058734_return_to_058760(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_5 + 40u) != 0u)
        return cro_target_FieldRo_resume_058744();
}

// File 0x05e7a0, text +0x05e620.
extern "C" void field_ro_compound_guard_at_05e7a0_return_to_05e9a0(unsigned value_0)
{
    if (value_0 != 0u && value_5 != 0u)
        return cro_target_FieldRo_resume_05e7ac();
}

// File 0x05e89c, text +0x05e71c.
extern "C" void field_ro_compound_guard_at_05e89c_return_to_05e9a0(unsigned value_0)
{
    if (value_5 != 0u && value_0 != 0u)
        return cro_target_FieldRo_resume_05e8a8();
}

// File 0x05f1f0, text +0x05f070.
extern "C" void field_ro_compound_guard_at_05f1f0_return_to_05f2a0(unsigned value_0)
{
    if (value_0 != 0u && value_5 != 0u)
        return cro_target_FieldRo_resume_05f1fc();
}

// File 0x06aad4, text +0x06a954.
extern "C" void field_ro_compound_guard_at_06aad4_return_to_06ab80(unsigned, unsigned value_1)
{
    if (value_1 != 0u && value_5 != 0u)
        return cro_target_FieldRo_resume_06aae0();
}

// File 0x06b3a4, text +0x06b224.
extern "C" void field_ro_compound_guard_at_06b3a4_return_to_06b3d0()
{
    if (value_5 != 0u && *reinterpret_cast<const unsigned char *>(value_5 + 16u) != 0u)
        return cro_target_FieldRo_resume_06b3b4();
}
#endif
