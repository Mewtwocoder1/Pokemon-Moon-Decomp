#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_007034();
void cro_target_FieldRo_resume_043994();
void cro_target_FieldRo_resume_048f78();
void cro_target_FieldRo_resume_04df8c();
void cro_target_FieldRo_resume_04dfd4();
void cro_target_FieldRo_resume_04e018();
void cro_target_FieldRo_resume_04e05c();
void cro_target_FieldRo_resume_04e0c4();
void cro_target_FieldRo_resume_04e108();
void cro_target_FieldRo_resume_04e154();
void cro_target_FieldRo_resume_04e178();
void cro_target_FieldRo_resume_04e19c();
void cro_target_FieldRo_resume_04e1e0();
void cro_target_FieldRo_resume_04e224();
void cro_target_FieldRo_resume_04e254();
void cro_target_FieldRo_resume_04e288();
void cro_target_FieldRo_resume_04e2ac();
void cro_target_FieldRo_resume_04e2cc();
void cro_target_FieldRo_resume_04e2f4();
void cro_target_FieldRo_resume_04e344();
void cro_target_FieldRo_resume_04e36c();
void cro_target_FieldRo_resume_04e394();
void cro_target_FieldRo_resume_04e3bc();
void cro_target_FieldRo_resume_04e3e4();
void cro_target_FieldRo_resume_04e410();
void cro_target_FieldRo_resume_04e43c();
void cro_target_FieldRo_resume_04e464();
void cro_target_FieldRo_resume_04e484();
void cro_target_FieldRo_resume_04e4b4();
void cro_target_FieldRo_resume_04e4e8();
void cro_target_FieldRo_resume_0805a8();
void cro_target_FieldRo_resume_081758();
}

// File 0x007024, text +0x006ea4.
extern "C" void field_ro_compound_guard_at_007024_return_to_007988(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned char *>(value_6 + 56u) != 0u)
        return cro_target_FieldRo_resume_007034();
}

// File 0x043984, text +0x043804.
extern "C" void field_ro_compound_guard_at_043984_return_to_0439d8()
{
    if (value_6 != 0u && *reinterpret_cast<const unsigned short *>(value_6 + 0u) != 0u)
        return cro_target_FieldRo_resume_043994();
}

// File 0x048f6c, text +0x048dec.
extern "C" void field_ro_compound_guard_at_048f6c_return_to_048f98(unsigned value_0)
{
    if (value_0 != 0u && value_6 != 0u)
        return cro_target_FieldRo_resume_048f78();
}

// File 0x04df7c, text +0x04ddfc.
extern "C" void field_ro_compound_guard_at_04df7c_return_to_04e300(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 15u))
        return cro_target_FieldRo_resume_04df8c();
}

// File 0x04dfc8, text +0x04de48.
extern "C" void field_ro_compound_guard_at_04dfc8_return_to_04dff8(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 3u)
        return cro_target_FieldRo_resume_04dfd4();
}

// File 0x04e00c, text +0x04de8c.
extern "C" void field_ro_compound_guard_at_04e00c_return_to_04e03c(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 3u)
        return cro_target_FieldRo_resume_04e018();
}

// File 0x04e050, text +0x04ded0.
extern "C" void field_ro_compound_guard_at_04e050_return_to_04e07c(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 8u)
        return cro_target_FieldRo_resume_04e05c();
}

// File 0x04e0b8, text +0x04df38.
extern "C" void field_ro_compound_guard_at_04e0b8_return_to_04e0e8(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 8u)
        return cro_target_FieldRo_resume_04e0c4();
}

// File 0x04e0fc, text +0x04df7c.
extern "C" void field_ro_compound_guard_at_04e0fc_return_to_04e130(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 8u)
        return cro_target_FieldRo_resume_04e108();
}

// File 0x04e148, text +0x04dfc8.
extern "C" void field_ro_compound_guard_at_04e148_return_to_04e1e8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 16u))
        return cro_target_FieldRo_resume_04e154();
}

// File 0x04e16c, text +0x04dfec.
extern "C" void field_ro_compound_guard_at_04e16c_return_to_04e1a4(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 19u))
        return cro_target_FieldRo_resume_04e178();
}

// File 0x04e190, text +0x04e010.
extern "C" void field_ro_compound_guard_at_04e190_return_to_04e1bc(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 20u)
        return cro_target_FieldRo_resume_04e19c();
}

// File 0x04e1d4, text +0x04e054.
extern "C" void field_ro_compound_guard_at_04e1d4_return_to_04e200(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 17u)
        return cro_target_FieldRo_resume_04e1e0();
}

// File 0x04e218, text +0x04e098.
extern "C" void field_ro_compound_guard_at_04e218_return_to_04e230(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 20u)
        return cro_target_FieldRo_resume_04e224();
}

// File 0x04e248, text +0x04e0c8.
extern "C" void field_ro_compound_guard_at_04e248_return_to_04e260(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 17u)
        return cro_target_FieldRo_resume_04e254();
}

// File 0x04e27c, text +0x04e0fc.
extern "C" void field_ro_compound_guard_at_04e27c_return_to_04e2f4(unsigned value_0, unsigned value_1)
{
    if (!(value_1 == value_0 && value_6 == 22u))
        return cro_target_FieldRo_resume_04e288();
}

// File 0x04e2a0, text +0x04e120.
extern "C" void field_ro_compound_guard_at_04e2a0_return_to_04e2f4(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 23u))
        return cro_target_FieldRo_resume_04e2ac();
}

// File 0x04e2c0, text +0x04e140.
extern "C" void field_ro_compound_guard_at_04e2c0_return_to_04e2f4(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 24u))
        return cro_target_FieldRo_resume_04e2cc();
}

// File 0x04e2e8, text +0x04e168.
extern "C" void field_ro_compound_guard_at_04e2e8_return_to_04e300(unsigned value_0, unsigned value_1)
{
    if (value_1 == value_0 && value_6 == 25u)
        return cro_target_FieldRo_resume_04e2f4();
}

// File 0x04e334, text +0x04e1b4.
extern "C" void field_ro_compound_guard_at_04e334_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 15u))
        return cro_target_FieldRo_resume_04e344();
}

// File 0x04e35c, text +0x04e1dc.
extern "C" void field_ro_compound_guard_at_04e35c_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 16u))
        return cro_target_FieldRo_resume_04e36c();
}

// File 0x04e384, text +0x04e204.
extern "C" void field_ro_compound_guard_at_04e384_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 19u))
        return cro_target_FieldRo_resume_04e394();
}

// File 0x04e3ac, text +0x04e22c.
extern "C" void field_ro_compound_guard_at_04e3ac_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 17u))
        return cro_target_FieldRo_resume_04e3bc();
}

// File 0x04e3d4, text +0x04e254.
extern "C" void field_ro_compound_guard_at_04e3d4_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 20u))
        return cro_target_FieldRo_resume_04e3e4();
}

// File 0x04e400, text +0x04e280.
extern "C" void field_ro_compound_guard_at_04e400_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_1 == value_0 && value_6 == 18u))
        return cro_target_FieldRo_resume_04e410();
}

// File 0x04e42c, text +0x04e2ac.
extern "C" void field_ro_compound_guard_at_04e42c_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_1 == value_0 && value_6 == 21u))
        return cro_target_FieldRo_resume_04e43c();
}

// File 0x04e454, text +0x04e2d4.
extern "C" void field_ro_compound_guard_at_04e454_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 14u))
        return cro_target_FieldRo_resume_04e464();
}

// File 0x04e478, text +0x04e2f8.
extern "C" void field_ro_compound_guard_at_04e478_return_to_04e490(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 7u)
        return cro_target_FieldRo_resume_04e484();
}

// File 0x04e4a8, text +0x04e328.
extern "C" void field_ro_compound_guard_at_04e4a8_return_to_04e4c0(unsigned value_0, unsigned value_1)
{
    if (value_0 == value_1 && value_6 == 13u)
        return cro_target_FieldRo_resume_04e4b4();
}

// File 0x04e4d8, text +0x04e358.
extern "C" void field_ro_compound_guard_at_04e4d8_return_to_04e6b8(unsigned value_0, unsigned value_1)
{
    if (!(value_0 == value_1 && value_6 == 26u))
        return cro_target_FieldRo_resume_04e4e8();
}

// File 0x08059c, text +0x08041c.
extern "C" void field_ro_compound_guard_at_08059c_return_to_080634(unsigned value_0)
{
    if (value_0 != 0u && value_6 != 0u)
        return cro_target_FieldRo_resume_0805a8();
}

// File 0x081748, text +0x0815c8.
extern "C" void field_ro_compound_guard_at_081748_return_to_0817e0()
{
    if (value_6 != 0u && *reinterpret_cast<const unsigned *>(value_6 + 1184u) != 0u)
        return cro_target_FieldRo_resume_081758();
}
#endif
