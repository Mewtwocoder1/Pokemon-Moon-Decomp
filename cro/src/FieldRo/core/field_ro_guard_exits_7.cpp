#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_01c488();
void cro_target_FieldRo_resume_0551ec();
void cro_target_FieldRo_resume_06055c();
void cro_target_FieldRo_resume_060640();
void cro_target_FieldRo_resume_06573c();
void cro_target_FieldRo_resume_073524();
void cro_target_FieldRo_resume_073694();
void cro_target_FieldRo_resume_0738e0();
void cro_target_FieldRo_resume_073a18();
void cro_target_FieldRo_resume_07f088();
}

// File 0x01c454, text +0x01c2d4.
extern "C" void field_ro_guard_at_01c454_return_to_01c498()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_01c488();
}

// File 0x0551e4, text +0x055064.
extern "C" void field_ro_guard_at_0551e4_return_to_055200()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_0551ec();
}

// File 0x060400, text +0x060280.
extern "C" void field_ro_guard_at_060400_return_to_060c30()
{
    if (value_7 == 50u)
        return cro_target_FieldRo_resume_06055c();
}

// File 0x060414, text +0x060294.
extern "C" void field_ro_guard_at_060414_return_to_060c30()
{
    if (value_7 == 64u)
        return cro_target_FieldRo_resume_060640();
}

// File 0x065734, text +0x0655b4.
extern "C" void field_ro_guard_at_065734_return_to_0657ac()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_06573c();
}

// File 0x07351c, text +0x07339c.
extern "C" void field_ro_guard_at_07351c_return_to_073538()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_073524();
}

// File 0x07368c, text +0x07350c.
extern "C" void field_ro_guard_at_07368c_return_to_0736a8()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_073694();
}

// File 0x0738d8, text +0x073758.
extern "C" void field_ro_guard_at_0738d8_return_to_0738f4()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_0738e0();
}

// File 0x073a10, text +0x073890.
extern "C" void field_ro_guard_at_073a10_return_to_073a2c()
{
    if (value_7 == 0u)
        return cro_target_FieldRo_resume_073a18();
}

// File 0x07f080, text +0x07ef00.
extern "C" void field_ro_guard_at_07f080_return_to_07f094()
{
    if (value_7 == 3u)
        return cro_target_FieldRo_resume_07f088();
}
#endif
