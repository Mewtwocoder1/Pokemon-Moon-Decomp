#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(3) unsigned value_6;
extern "C" {
void cro_target_FieldRo_resume_0151b0();
void cro_target_FieldRo_resume_018ec0();
void cro_target_FieldRo_resume_01bcdc();
void cro_target_FieldRo_resume_01c09c();
void cro_target_FieldRo_resume_01ca84();
void cro_target_FieldRo_resume_01cb88();
void cro_target_FieldRo_resume_0208c4();
void cro_target_FieldRo_resume_022670();
void cro_target_FieldRo_resume_033418();
void cro_target_FieldRo_resume_036710();
void cro_target_FieldRo_resume_036904();
void cro_target_FieldRo_resume_037bf8();
void cro_target_FieldRo_resume_03c444();
void cro_target_FieldRo_resume_03c968();
void cro_target_FieldRo_resume_043de0();
void cro_target_FieldRo_resume_045618();
void cro_target_FieldRo_resume_054e7c();
void cro_target_FieldRo_resume_05508c();
void cro_target_FieldRo_resume_0589ec();
void cro_target_FieldRo_resume_060018();
void cro_target_FieldRo_resume_06006c();
void cro_target_FieldRo_resume_073758();
void cro_target_FieldRo_resume_073b44();
void cro_target_FieldRo_resume_076c1c();
void cro_target_FieldRo_resume_076d00();
void cro_target_FieldRo_resume_079510();
void cro_target_FieldRo_resume_07ea00();
void cro_target_FieldRo_resume_080044();
void cro_target_FieldRo_resume_08d4b8();
}

// File 0x01513c, text +0x014fbc.
extern "C" void field_ro_guard_at_01513c_return_to_015214()
{
    if (value_6 == 1u)
        return cro_target_FieldRo_resume_0151b0();
}

// File 0x018eb8, text +0x018d38.
extern "C" void field_ro_guard_at_018eb8_return_to_018ed4()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_018ec0();
}

// File 0x01bcd4, text +0x01bb54.
extern "C" void field_ro_guard_at_01bcd4_return_to_01bd44()
{
    if (value_6 == 1u)
        return cro_target_FieldRo_resume_01bcdc();
}

// File 0x01c064, text +0x01bee4.
extern "C" void field_ro_guard_at_01c064_return_to_01c0fc()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_01c09c();
}

// File 0x01ca7c, text +0x01c8fc.
extern "C" void field_ro_guard_at_01ca7c_return_to_01ca98()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_01ca84();
}

// File 0x01cb80, text +0x01ca00.
extern "C" void field_ro_guard_at_01cb80_return_to_01cb9c()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_01cb88();
}

// File 0x0208bc, text +0x02073c.
extern "C" void field_ro_guard_at_0208bc_return_to_020774()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_0208c4();
}

// File 0x022664, text +0x0224e4.
extern "C" void field_ro_guard_at_022664_return_to_022680()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_022670();
}

// File 0x033410, text +0x033290.
extern "C" void field_ro_guard_at_033410_return_to_0334d4()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_033418();
}

// File 0x036708, text +0x036588.
extern "C" void field_ro_guard_at_036708_return_to_036724()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_036710();
}

// File 0x0368fc, text +0x03677c.
extern "C" void field_ro_guard_at_0368fc_return_to_036918()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_036904();
}

// File 0x037bf0, text +0x037a70.
extern "C" void field_ro_guard_at_037bf0_return_to_037c0c()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_037bf8();
}

// File 0x03c43c, text +0x03c2bc.
extern "C" void field_ro_guard_at_03c43c_return_to_03c458()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_03c444();
}

// File 0x03c8d8, text +0x03c758.
extern "C" void field_ro_guard_at_03c8d8_return_to_03c988()
{
    if (value_6 == 3u)
        return cro_target_FieldRo_resume_03c968();
}

// File 0x043dd8, text +0x043c58.
extern "C" void field_ro_guard_at_043dd8_return_to_043df4()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_043de0();
}

// File 0x045610, text +0x045490.
extern "C" void field_ro_guard_at_045610_return_to_04562c()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_045618();
}

// File 0x054e74, text +0x054cf4.
extern "C" void field_ro_guard_at_054e74_return_to_054e90()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_054e7c();
}

// File 0x055084, text +0x054f04.
extern "C" void field_ro_guard_at_055084_return_to_0550a0()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_05508c();
}

// File 0x0589e4, text +0x058864.
extern "C" void field_ro_guard_at_0589e4_return_to_0589a8()
{
    if (value_6 == 2u)
        return cro_target_FieldRo_resume_0589ec();
}

// File 0x05ff4c, text +0x05fdcc.
extern "C" void field_ro_guard_at_05ff4c_return_to_06029c()
{
    if (value_6 == 50u)
        return cro_target_FieldRo_resume_060018();
}

// File 0x05ff60, text +0x05fde0.
extern "C" void field_ro_guard_at_05ff60_return_to_06029c()
{
    if (value_6 == 64u)
        return cro_target_FieldRo_resume_06006c();
}

// File 0x073750, text +0x0735d0.
extern "C" void field_ro_guard_at_073750_return_to_07376c()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_073758();
}

// File 0x073b3c, text +0x0739bc.
extern "C" void field_ro_guard_at_073b3c_return_to_073b58()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_073b44();
}

// File 0x076c14, text +0x076a94.
extern "C" void field_ro_guard_at_076c14_return_to_076c30()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_076c1c();
}

// File 0x076cf8, text +0x076b78.
extern "C" void field_ro_guard_at_076cf8_return_to_076d14()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_076d00();
}

// File 0x079508, text +0x079388.
extern "C" void field_ro_guard_at_079508_return_to_079520()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_079510();
}

// File 0x07e9f8, text +0x07e878.
extern "C" void field_ro_guard_at_07e9f8_return_to_07ea14()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_07ea00();
}

// File 0x08003c, text +0x07febc.
extern "C" void field_ro_guard_at_08003c_return_to_080064()
{
    if (value_6 == 0u)
        return cro_target_FieldRo_resume_080044();
}

// File 0x08d490, text +0x08d310.
extern "C" void field_ro_guard_at_08d490_return_to_08d4c8()
{
    if (value_6 == 1u)
        return cro_target_FieldRo_resume_08d4b8();
}
#endif
