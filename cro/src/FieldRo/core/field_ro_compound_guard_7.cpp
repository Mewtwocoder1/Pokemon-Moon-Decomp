#ifdef NON_MATCHING
// The original comparison controls two continuations. Operations between
// the test and the branch retain their own placements. The compiler's
// conditional exit maps to the return offset in the function name.
__global_reg(4) unsigned value_7;
extern "C" {
void cro_target_FieldRo_resume_002778();
void cro_target_FieldRo_resume_002b58();
void cro_target_FieldRo_resume_006e44();
void cro_target_FieldRo_resume_006e58();
void cro_target_FieldRo_resume_021cd0();
void cro_target_FieldRo_resume_021dc8();
void cro_target_FieldRo_resume_07fff4();
}

// File 0x002768, text +0x0025e8.
extern "C" void field_ro_compound_guard_at_002768_return_to_0029c0(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_7 + 40u) != 0u)
        return cro_target_FieldRo_resume_002778();
}

// File 0x002b48, text +0x0029c8.
extern "C" void field_ro_compound_guard_at_002b48_return_to_002c2c(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_7 + 40u) != 0u)
        return cro_target_FieldRo_resume_002b58();
}

// File 0x006e34, text +0x006cb4.
extern "C" void field_ro_compound_guard_at_006e34_return_to_007998(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_7 + 16u) != 0u)
        return cro_target_FieldRo_resume_006e44();
}

// File 0x006e48, text +0x006cc8.
extern "C" void field_ro_compound_guard_at_006e48_return_to_007998(unsigned value_0)
{
    if (value_0 != 0u && *reinterpret_cast<const unsigned *>(value_7 + 24u) != 0u)
        return cro_target_FieldRo_resume_006e58();
}

// File 0x021cc0, text +0x021b40.
extern "C" void field_ro_compound_guard_at_021cc0_return_to_021da4()
{
    if (!(value_7 != 0u && value_7 != 4u))
        return cro_target_FieldRo_resume_021cd0();
}

// File 0x021dbc, text +0x021c3c.
extern "C" void field_ro_compound_guard_at_021dbc_return_to_021d74()
{
    if (value_7 != 0u && value_7 != 4u)
        return cro_target_FieldRo_resume_021dc8();
}

// File 0x07ffe4, text +0x07fe64.
extern "C" void field_ro_compound_guard_at_07ffe4_return_to_08003c()
{
    if (value_7 != 0u && *reinterpret_cast<const unsigned *>(value_7 + 56u) != 0u)
        return cro_target_FieldRo_resume_07fff4();
}
#endif
