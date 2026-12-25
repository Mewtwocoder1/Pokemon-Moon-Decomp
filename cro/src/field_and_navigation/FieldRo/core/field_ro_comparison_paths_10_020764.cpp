#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(7) unsigned value_10;
extern "C" {
void cro_target_FieldRo_resume_02076c();
void cro_target_FieldRo_resume_0207b4();
void cro_target_FieldRo_resume_0207fc();
void cro_target_FieldRo_resume_0208a8();
void cro_target_FieldRo_resume_04e1a4();
void cro_target_FieldRo_resume_04e1bc();
void cro_target_FieldRo_resume_04e1e8();
void cro_target_FieldRo_resume_04e200();
void cro_target_FieldRo_resume_05cf68();
void cro_target_FieldRo_resume_05cf84();
void cro_target_FieldRo_resume_065180();
void cro_target_FieldRo_resume_065554();
void cro_target_FieldRo_resume_068f10();
void cro_target_FieldRo_resume_0691f4();
void cro_target_FieldRo_resume_06922c();
void cro_target_FieldRo_resume_06f2d4();
void cro_target_FieldRo_resume_06f33c();
void cro_target_FieldRo_resume_06f354();
void cro_target_FieldRo_resume_06f360();
void cro_target_FieldRo_resume_06f368();
void cro_target_FieldRo_resume_06f37c();
void cro_target_FieldRo_resume_06f3bc();
void cro_target_FieldRo_resume_06f3c8();
void cro_target_FieldRo_resume_06f3d0();
void cro_target_FieldRo_resume_06f3e4();
void cro_target_FieldRo_resume_06f3ec();
void cro_target_FieldRo_resume_06f418();
void cro_target_FieldRo_resume_06f498();
void cro_target_FieldRo_resume_06f4c8();
void cro_target_FieldRo_resume_06f720();
void cro_target_FieldRo_resume_06f78c();
void cro_target_FieldRo_resume_06f7f8();
void cro_target_FieldRo_resume_06f84c();
void cro_target_FieldRo_resume_06fa68();
void cro_target_FieldRo_resume_06fabc();
void cro_target_FieldRo_resume_06fb24();
}

// File 0x020764, text +0x0205e4.
extern "C" void field_ro_compare_at_020764()
{
    if (value_10 != 0u) return cro_target_FieldRo_resume_02076c();
    return cro_target_FieldRo_resume_0207b4();
}

// File 0x0207f4, text +0x020674.
extern "C" void field_ro_compare_at_0207f4(unsigned value_0)
{
    if (value_10 >= value_0) return cro_target_FieldRo_resume_0207fc();
    return cro_target_FieldRo_resume_0208a8();
}

// File 0x04e19c, text +0x04e01c.
extern "C" void field_ro_compare_at_04e19c()
{
    if (value_10 != 0u) return cro_target_FieldRo_resume_04e1a4();
    return cro_target_FieldRo_resume_04e1bc();
}

// File 0x04e1e0, text +0x04e060.
extern "C" void field_ro_compare_at_04e1e0()
{
    if (value_10 != 0u) return cro_target_FieldRo_resume_04e1e8();
    return cro_target_FieldRo_resume_04e200();
}

// File 0x05cf7c, text +0x05cdfc.
extern "C" void field_ro_compare_at_05cf7c(unsigned value_0)
{
    if (value_0 != value_10) return cro_target_FieldRo_resume_05cf84();
    return cro_target_FieldRo_resume_05cf68();
}

// File 0x065178, text +0x064ff8.
extern "C" void field_ro_compare_at_065178()
{
    if (value_10 != 0u) return cro_target_FieldRo_resume_065180();
    return cro_target_FieldRo_resume_065554();
}

// File 0x068f08, text +0x068d88.
extern "C" void field_ro_compare_at_068f08(unsigned value_0)
{
    if (static_cast<int>(value_0) < static_cast<int>(value_10)) return cro_target_FieldRo_resume_068f10();
    return cro_target_FieldRo_resume_0691f4();
}

// File 0x0691ec, text +0x06906c.
extern "C" void field_ro_compare_at_0691ec(unsigned value_0)
{
    if (static_cast<int>(value_0) >= static_cast<int>(value_10)) return cro_target_FieldRo_resume_0691f4();
    return cro_target_FieldRo_resume_06922c();
}

// File 0x06f2cc, text +0x06f14c.
extern "C" void field_ro_compare_at_06f2cc()
{
    if (value_10 != 12u) return cro_target_FieldRo_resume_06f2d4();
    return cro_target_FieldRo_resume_06f720();
}

// File 0x06f334, text +0x06f1b4.
extern "C" void field_ro_compare_at_06f334()
{
    if (value_10 != 16u) return cro_target_FieldRo_resume_06f33c();
    return cro_target_FieldRo_resume_06f7f8();
}

// File 0x06f34c, text +0x06f1cc.
extern "C" void field_ro_compare_at_06f34c()
{
    if (value_10 != 15u) return cro_target_FieldRo_resume_06f354();
    return cro_target_FieldRo_resume_06f78c();
}

// File 0x06f358, text +0x06f1d8.
extern "C" void field_ro_compare_at_06f358()
{
    if (value_10 != 17u) return cro_target_FieldRo_resume_06f360();
    return cro_target_FieldRo_resume_06f7f8();
}

// File 0x06f360, text +0x06f1e0.
extern "C" void field_ro_compare_at_06f360()
{
    if (value_10 != 29u) return cro_target_FieldRo_resume_06f368();
    return cro_target_FieldRo_resume_06f84c();
}

// File 0x06f374, text +0x06f1f4.
extern "C" void field_ro_compare_at_06f374()
{
    if (value_10 != 56u) return cro_target_FieldRo_resume_06f37c();
    return cro_target_FieldRo_resume_06fb24();
}

// File 0x06f3b4, text +0x06f234.
extern "C" void field_ro_compare_at_06f3b4()
{
    if (value_10 != 72u) return cro_target_FieldRo_resume_06f3bc();
    return cro_target_FieldRo_resume_06f418();
}

// File 0x06f3c0, text +0x06f240.
extern "C" void field_ro_compare_at_06f3c0()
{
    if (value_10 != 58u) return cro_target_FieldRo_resume_06f3c8();
    return cro_target_FieldRo_resume_06fa68();
}

// File 0x06f3c8, text +0x06f248.
extern "C" void field_ro_compare_at_06f3c8()
{
    if (value_10 != 63u) return cro_target_FieldRo_resume_06f3d0();
    return cro_target_FieldRo_resume_06fabc();
}

// File 0x06f3dc, text +0x06f25c.
extern "C" void field_ro_compare_at_06f3dc()
{
    if (value_10 != 73u) return cro_target_FieldRo_resume_06f3e4();
    return cro_target_FieldRo_resume_06f498();
}

// File 0x06f3e4, text +0x06f264.
extern "C" void field_ro_compare_at_06f3e4()
{
    if (value_10 != 74u) return cro_target_FieldRo_resume_06f3ec();
    return cro_target_FieldRo_resume_06f4c8();
}
#endif
