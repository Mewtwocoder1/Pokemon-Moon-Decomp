#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(3) unsigned value_6;
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_007df4();
void cro_target_FieldRo_resume_051f14();
void cro_target_FieldRo_resume_053084();
}

// File 0x007dec, text +0x007c6c.
extern "C" void field_ro_spaced_guard_at_007dec_return_to_007dfc()
{
    if (value_9 == value_6)
        return cro_target_FieldRo_resume_007df4();
}

// File 0x051f08, text +0x051d88.
extern "C" void field_ro_spaced_guard_at_051f08_return_to_051e94()
{
    if (value_6 >= value_9)
        return cro_target_FieldRo_resume_051f14();
}

// File 0x05307c, text +0x052efc.
extern "C" void field_ro_spaced_guard_at_05307c_return_to_052f6c()
{
    if (value_6 >= value_9)
        return cro_target_FieldRo_resume_053084();
}
#endif
