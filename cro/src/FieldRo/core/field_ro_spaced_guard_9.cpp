#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_00e968();
void cro_target_FieldRo_resume_01833c();
void cro_target_FieldRo_resume_028284();
void cro_target_FieldRo_resume_0282f8();
void cro_target_FieldRo_resume_028370();
void cro_target_FieldRo_resume_060e28();
void cro_target_FieldRo_resume_064c6c();
void cro_target_FieldRo_resume_068070();
void cro_target_FieldRo_resume_086d28();
void cro_target_FieldRo_resume_08c094();
}

// File 0x00e954, text +0x00e7d4.
extern "C" void field_ro_spaced_guard_at_00e954_return_to_00e918()
{
    if (value_9 >= 5u)
        return cro_target_FieldRo_resume_00e968();
}

// File 0x018330, text +0x0181b0.
extern "C" void field_ro_spaced_guard_at_018330_return_to_018350()
{
    if (value_9 >= 3u)
        return cro_target_FieldRo_resume_01833c();
}

// File 0x028278, text +0x0280f8.
extern "C" void field_ro_spaced_guard_at_028278_return_to_028218()
{
    if (value_9 != 0u)
        return cro_target_FieldRo_resume_028284();
}

// File 0x0282ec, text +0x02816c.
extern "C" void field_ro_spaced_guard_at_0282ec_return_to_028284()
{
    if (value_9 == 0u)
        return cro_target_FieldRo_resume_0282f8();
}

// File 0x028364, text +0x0281e4.
extern "C" void field_ro_spaced_guard_at_028364_return_to_028284()
{
    if (value_9 == 0u)
        return cro_target_FieldRo_resume_028370();
}

// File 0x060e18, text +0x060c98.
extern "C" void field_ro_spaced_guard_at_060e18_return_to_060ecc()
{
    if (value_9 != 0u)
        return cro_target_FieldRo_resume_060e28();
}

// File 0x064c60, text +0x064ae0.
extern "C" void field_ro_spaced_guard_at_064c60_return_to_064c98()
{
    if (value_9 != 0u)
        return cro_target_FieldRo_resume_064c6c();
}

// File 0x068064, text +0x067ee4.
extern "C" void field_ro_spaced_guard_at_068064_return_to_0680d8()
{
    if (value_9 != 0u)
        return cro_target_FieldRo_resume_068070();
}

// File 0x086d1c, text +0x086b9c.
extern "C" void field_ro_spaced_guard_at_086d1c_return_to_086eac()
{
    if (value_9 != 0u)
        return cro_target_FieldRo_resume_086d28();
}

// File 0x08c08c, text +0x08bf0c.
extern "C" void field_ro_spaced_guard_at_08c08c_return_to_08c0c4()
{
    if (value_9 == 0u)
        return cro_target_FieldRo_resume_08c094();
}
#endif
