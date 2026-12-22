#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_00fd60();
void cro_target_FieldRo_resume_014bc0();
void cro_target_FieldRo_resume_0172c4();
void cro_target_FieldRo_resume_018a68();
void cro_target_FieldRo_resume_0198e8();
void cro_target_FieldRo_resume_021d08();
void cro_target_FieldRo_resume_0230d8();
void cro_target_FieldRo_resume_04c208();
void cro_target_FieldRo_resume_0502d4();
void cro_target_FieldRo_resume_05046c();
void cro_target_FieldRo_resume_050558();
void cro_target_FieldRo_resume_051d94();
void cro_target_FieldRo_resume_055390();
void cro_target_FieldRo_resume_0603b0();
void cro_target_FieldRo_resume_061884();
void cro_target_FieldRo_resume_064048();
void cro_target_FieldRo_resume_06d590();
void cro_target_FieldRo_resume_06ed10();
void cro_target_FieldRo_resume_0775c4();
void cro_target_FieldRo_resume_077fcc();
void cro_target_FieldRo_resume_07f7f8();
void cro_target_FieldRo_resume_0828a0();
}

// File 0x00fd34, text +0x00fbb4.
extern "C" void field_ro_spaced_guard_at_00fd34_return_to_00fd74()
{
    if (value_7 >= 8u)
        return cro_target_FieldRo_resume_00fd60();
}

// File 0x014bb0, text +0x014a30.
extern "C" void field_ro_spaced_guard_at_014bb0_return_to_014bd8()
{
    if (value_7 >= 32u)
        return cro_target_FieldRo_resume_014bc0();
}

// File 0x0172b8, text +0x017138.
extern "C" void field_ro_spaced_guard_at_0172b8_return_to_0172e4()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_0172c4();
}

// File 0x018a5c, text +0x0188dc.
extern "C" void field_ro_spaced_guard_at_018a5c_return_to_018b24()
{
    if (value_7 != 3u)
        return cro_target_FieldRo_resume_018a68();
}

// File 0x0198d0, text +0x019750.
extern "C" void field_ro_spaced_guard_at_0198d0_return_to_019984()
{
    if (value_7 != 3u)
        return cro_target_FieldRo_resume_0198e8();
}

// File 0x021cfc, text +0x021b7c.
extern "C" void field_ro_spaced_guard_at_021cfc_return_to_021d74()
{
    if (value_7 != 3u)
        return cro_target_FieldRo_resume_021d08();
}

// File 0x0230c8, text +0x022f48.
extern "C" void field_ro_spaced_guard_at_0230c8_return_to_02356c()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_0230d8();
}

// File 0x04c1e0, text +0x04c060.
extern "C" void field_ro_spaced_guard_at_04c1e0_return_to_04c240()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_04c208();
}

// File 0x0502c4, text +0x050144.
extern "C" void field_ro_spaced_guard_at_0502c4_return_to_0502e8()
{
    if (value_7 >= 4u)
        return cro_target_FieldRo_resume_0502d4();
}

// File 0x050460, text +0x0502e0.
extern "C" void field_ro_spaced_guard_at_050460_return_to_050470()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_05046c();
}

// File 0x05054c, text +0x0503cc.
extern "C" void field_ro_spaced_guard_at_05054c_return_to_05046c()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_050558();
}

// File 0x051d84, text +0x051c04.
extern "C" void field_ro_spaced_guard_at_051d84_return_to_051e10()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_051d94();
}

// File 0x055384, text +0x055204.
extern "C" void field_ro_spaced_guard_at_055384_return_to_05542c(unsigned value_0)
{
    if (static_cast<int>(value_0) > static_cast<int>(value_7))
        return cro_target_FieldRo_resume_055390();
}

// File 0x0603a4, text +0x060224.
extern "C" void field_ro_spaced_guard_at_0603a4_return_to_06068c()
{
    if (value_7 != 65u)
        return cro_target_FieldRo_resume_0603b0();
}

// File 0x061870, text +0x0616f0.
extern "C" void field_ro_spaced_guard_at_061870_return_to_0618d4()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_061884();
}

// File 0x06403c, text +0x063ebc.
extern "C" void field_ro_spaced_guard_at_06403c_return_to_06407c()
{
    if ((value_7 & 255u) == 0)
        return cro_target_FieldRo_resume_064048();
}

// File 0x06d580, text +0x06d400.
extern "C" void field_ro_spaced_guard_at_06d580_return_to_06d5a8()
{
    if (value_7 >= 32u)
        return cro_target_FieldRo_resume_06d590();
}

// File 0x06ecf4, text +0x06eb74.
extern "C" void field_ro_spaced_guard_at_06ecf4_return_to_06ede8()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_06ed10();
}

// File 0x0775b4, text +0x077434.
extern "C" void field_ro_spaced_guard_at_0775b4_return_to_0775c8()
{
    if (static_cast<int>(value_7) < 8)
        return cro_target_FieldRo_resume_0775c4();
}

// File 0x077fbc, text +0x077e3c.
extern "C" void field_ro_spaced_guard_at_077fbc_return_to_077fd0()
{
    if (static_cast<int>(value_7) < 8)
        return cro_target_FieldRo_resume_077fcc();
}

// File 0x07f7ec, text +0x07f66c.
extern "C" void field_ro_spaced_guard_at_07f7ec_return_to_07f8c8()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_07f7f8();
}

// File 0x082890, text +0x082710.
extern "C" void field_ro_spaced_guard_at_082890_return_to_0828b8()
{
    if (value_7 != 0u)
        return cro_target_FieldRo_resume_0828a0();
}
#endif
