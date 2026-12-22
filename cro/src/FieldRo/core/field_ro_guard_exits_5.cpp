#ifdef NON_MATCHING
// Each guard either takes the named continuation or returns to the
// enclosing block at the offset in its name. The layout places only the
// comparison, conditional transfer and any existing direct exit.
// The branch manifest maps the local return to the original resume point.
__global_reg(2) unsigned value_5;
extern "C" {
void cro_target_FieldRo_resume_0053b8();
void cro_target_FieldRo_resume_0054d0();
void cro_target_FieldRo_resume_0110bc();
void cro_target_FieldRo_resume_0138a4();
void cro_target_FieldRo_resume_013c04();
void cro_target_FieldRo_resume_019174();
void cro_target_FieldRo_resume_02f21c();
void cro_target_FieldRo_resume_030900();
void cro_target_FieldRo_resume_03cb78();
void cro_target_FieldRo_resume_03ed28();
void cro_target_FieldRo_resume_0414dc();
void cro_target_FieldRo_resume_045504();
void cro_target_FieldRo_resume_0463c8();
void cro_target_FieldRo_resume_0467e4();
void cro_target_FieldRo_resume_0468c4();
void cro_target_FieldRo_resume_046cb4();
void cro_target_FieldRo_resume_046d94();
void cro_target_FieldRo_resume_047690();
void cro_target_FieldRo_resume_0477e0();
void cro_target_FieldRo_resume_04e82c();
void cro_target_FieldRo_resume_04e8ec();
void cro_target_FieldRo_resume_0514ac();
void cro_target_FieldRo_resume_051620();
void cro_target_FieldRo_resume_051a70();
void cro_target_FieldRo_resume_056d68();
void cro_target_FieldRo_resume_059e64();
void cro_target_FieldRo_resume_05e614();
void cro_target_FieldRo_resume_05f068();
void cro_target_FieldRo_resume_073cb0();
void cro_target_FieldRo_resume_07767c();
void cro_target_FieldRo_resume_078138();
void cro_target_FieldRo_resume_07e830();
void cro_target_FieldRo_resume_07ec18();
void cro_target_FieldRo_resume_08e7e4();
}

// File 0x0053b0, text +0x005230.
extern "C" void field_ro_guard_at_0053b0_return_to_0053cc()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0053b8();
}

// File 0x0054c8, text +0x005348.
extern "C" void field_ro_guard_at_0054c8_return_to_0054e4()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0054d0();
}

// File 0x01109c, text +0x010f1c.
extern "C" void field_ro_guard_at_01109c_return_to_0110d0()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0110bc();
}

// File 0x01389c, text +0x01371c.
extern "C" void field_ro_guard_at_01389c_return_to_0138b8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0138a4();
}

// File 0x013bfc, text +0x013a7c.
extern "C" void field_ro_guard_at_013bfc_return_to_013c18()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_013c04();
}

// File 0x01916c, text +0x018fec.
extern "C" void field_ro_guard_at_01916c_return_to_019188()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_019174();
}

// File 0x02f214, text +0x02f094.
extern "C" void field_ro_guard_at_02f214_return_to_02f228()
{
    if ((value_5 & 255u) == 0)
        return cro_target_FieldRo_resume_02f21c();
}

// File 0x0308d8, text +0x030758.
extern "C" void field_ro_guard_at_0308d8_return_to_030964()
{
    if (value_5 == 1u)
        return cro_target_FieldRo_resume_030900();
}

// File 0x03cb70, text +0x03c9f0.
extern "C" void field_ro_guard_at_03cb70_return_to_03cb94()
{
    if (value_5 == 3u)
        return cro_target_FieldRo_resume_03cb78();
}

// File 0x03ed20, text +0x03eba0.
extern "C" void field_ro_guard_at_03ed20_return_to_03ed3c()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_03ed28();
}

// File 0x0414d4, text +0x041354.
extern "C" void field_ro_guard_at_0414d4_return_to_0414f0()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0414dc();
}

// File 0x0454fc, text +0x04537c.
extern "C" void field_ro_guard_at_0454fc_return_to_045518()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_045504();
}

// File 0x0463c0, text +0x046240.
extern "C" void field_ro_guard_at_0463c0_return_to_0463dc()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0463c8();
}

// File 0x0467dc, text +0x04665c.
extern "C" void field_ro_guard_at_0467dc_return_to_0467f8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0467e4();
}

// File 0x0468bc, text +0x04673c.
extern "C" void field_ro_guard_at_0468bc_return_to_0468d8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0468c4();
}

// File 0x046cac, text +0x046b2c.
extern "C" void field_ro_guard_at_046cac_return_to_046cc8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_046cb4();
}

// File 0x046d8c, text +0x046c0c.
extern "C" void field_ro_guard_at_046d8c_return_to_046da8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_046d94();
}

// File 0x047688, text +0x047508.
extern "C" void field_ro_guard_at_047688_return_to_0476a4()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_047690();
}

// File 0x0477d8, text +0x047658.
extern "C" void field_ro_guard_at_0477d8_return_to_0477f4()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0477e0();
}

// File 0x04e824, text +0x04e6a4.
extern "C" void field_ro_guard_at_04e824_return_to_04e890()
{
    if (value_5 == 14u)
        return cro_target_FieldRo_resume_04e82c();
}

// File 0x04e8e4, text +0x04e764.
extern "C" void field_ro_guard_at_04e8e4_return_to_04e910()
{
    if (value_5 == 14u)
        return cro_target_FieldRo_resume_04e8ec();
}

// File 0x0514a4, text +0x051324.
extern "C" void field_ro_guard_at_0514a4_return_to_0514c0()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_0514ac();
}

// File 0x051618, text +0x051498.
extern "C" void field_ro_guard_at_051618_return_to_0515b8()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_051620();
}

// File 0x051a68, text +0x0518e8.
extern "C" void field_ro_guard_at_051a68_return_to_051a84()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_051a70();
}

// File 0x056d60, text +0x056be0.
extern "C" void field_ro_guard_at_056d60_return_to_056ec0()
{
    if (value_5 == 2u)
        return cro_target_FieldRo_resume_056d68();
}

// File 0x059e5c, text +0x059cdc.
extern "C" void field_ro_guard_at_059e5c_return_to_059e78()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_059e64();
}

// File 0x05e60c, text +0x05e48c.
extern "C" void field_ro_guard_at_05e60c_return_to_05e624()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_05e614();
}

// File 0x05f060, text +0x05eee0.
extern "C" void field_ro_guard_at_05f060_return_to_05f078()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_05f068();
}

// File 0x073ca8, text +0x073b28.
extern "C" void field_ro_guard_at_073ca8_return_to_073cc4()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_073cb0();
}

// File 0x077640, text +0x0774c0.
extern "C" void field_ro_guard_at_077640_return_to_0776a0()
{
    if (value_5 == 3u)
        return cro_target_FieldRo_resume_07767c();
}

// File 0x0780f0, text +0x077f70.
extern "C" void field_ro_guard_at_0780f0_return_to_07814c()
{
    if (value_5 == 6u)
        return cro_target_FieldRo_resume_078138();
}

// File 0x07e828, text +0x07e6a8.
extern "C" void field_ro_guard_at_07e828_return_to_07e844()
{
    if (value_5 == 0u)
        return cro_target_FieldRo_resume_07e830();
}

// File 0x07ec10, text +0x07ea90.
extern "C" void field_ro_guard_at_07ec10_return_to_07ec28()
{
    if (value_5 == 1u)
        return cro_target_FieldRo_resume_07ec18();
}

// File 0x08e7bc, text +0x08e63c.
extern "C" void field_ro_guard_at_08e7bc_return_to_08e85c()
{
    if (value_5 == 1u)
        return cro_target_FieldRo_resume_08e7e4();
}
#endif
