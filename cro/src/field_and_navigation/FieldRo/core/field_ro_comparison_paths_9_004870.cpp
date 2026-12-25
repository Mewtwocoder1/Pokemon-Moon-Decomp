#ifdef NON_MATCHING
// Each comparison names both original continuations. The branch manifest
// maps the compiler's local taken path to its verified FieldRo destination.
// The untaken path falls through to the next original instruction.
__global_reg(6) unsigned value_9;
extern "C" {
void cro_target_FieldRo_resume_004554();
void cro_target_FieldRo_resume_004878();
void cro_target_FieldRo_resume_00b704();
void cro_target_FieldRo_resume_00b718();
void cro_target_FieldRo_resume_01fa60();
void cro_target_FieldRo_resume_01fab8();
void cro_target_FieldRo_resume_020590();
void cro_target_FieldRo_resume_0205d4();
void cro_target_FieldRo_resume_020774();
void cro_target_FieldRo_resume_020780();
void cro_target_FieldRo_resume_027230();
void cro_target_FieldRo_resume_027244();
void cro_target_FieldRo_resume_0273b0();
void cro_target_FieldRo_resume_0273c8();
void cro_target_FieldRo_resume_028844();
void cro_target_FieldRo_resume_028978();
void cro_target_FieldRo_resume_0439ac();
void cro_target_FieldRo_resume_0439c4();
void cro_target_FieldRo_resume_051fd0();
void cro_target_FieldRo_resume_0520e8();
void cro_target_FieldRo_resume_054cfc();
void cro_target_FieldRo_resume_055140();
void cro_target_FieldRo_resume_0610c4();
void cro_target_FieldRo_resume_0610e8();
void cro_target_FieldRo_resume_063fe8();
void cro_target_FieldRo_resume_063ff4();
void cro_target_FieldRo_resume_064c74();
void cro_target_FieldRo_resume_064c7c();
void cro_target_FieldRo_resume_064ca8();
void cro_target_FieldRo_resume_064cc0();
void cro_target_FieldRo_resume_068c44();
void cro_target_FieldRo_resume_068cf4();
void cro_target_FieldRo_resume_06d5d0();
void cro_target_FieldRo_resume_06d76c();
void cro_target_FieldRo_resume_0712a0();
void cro_target_FieldRo_resume_0712ac();
void cro_target_FieldRo_resume_086abc();
void cro_target_FieldRo_resume_086af4();
void cro_target_FieldRo_resume_086eb4();
void cro_target_FieldRo_resume_086f10();
}

// File 0x004870, text +0x0046f0.
extern "C" void field_ro_compare_at_004870(unsigned value_0)
{
    if (value_0 <= value_9) return cro_target_FieldRo_resume_004878();
    return cro_target_FieldRo_resume_004554();
}

// File 0x00b6fc, text +0x00b57c.
extern "C" void field_ro_compare_at_00b6fc()
{
    if (value_9 >= 2u) return cro_target_FieldRo_resume_00b704();
    return cro_target_FieldRo_resume_00b718();
}

// File 0x01fa58, text +0x01f8d8.
extern "C" void field_ro_compare_at_01fa58()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_01fa60();
    return cro_target_FieldRo_resume_01fab8();
}

// File 0x020588, text +0x020408.
extern "C" void field_ro_compare_at_020588()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_020590();
    return cro_target_FieldRo_resume_0205d4();
}

// File 0x02076c, text +0x0205ec.
extern "C" void field_ro_compare_at_02076c()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_020774();
    return cro_target_FieldRo_resume_020780();
}

// File 0x027238, text +0x0270b8.
extern "C" void field_ro_compare_at_027238(unsigned value_0)
{
    if (value_0 > value_9) return cro_target_FieldRo_resume_027244();
    return cro_target_FieldRo_resume_0273b0();
}

// File 0x0273bc, text +0x02723c.
extern "C" void field_ro_compare_at_0273bc(unsigned value_0)
{
    if (value_0 <= value_9) return cro_target_FieldRo_resume_0273c8();
    return cro_target_FieldRo_resume_027230();
}

// File 0x02883c, text +0x0286bc.
extern "C" void field_ro_compare_at_02883c()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_028844();
    return cro_target_FieldRo_resume_028978();
}

// File 0x0439a0, text +0x043820.
extern "C" void field_ro_compare_at_0439a0()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_0439ac();
    return cro_target_FieldRo_resume_0439c4();
}

// File 0x051fc8, text +0x051e48.
extern "C" void field_ro_compare_at_051fc8()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_051fd0();
    return cro_target_FieldRo_resume_0520e8();
}

// File 0x055138, text +0x054fb8.
extern "C" void field_ro_compare_at_055138(unsigned value_0)
{
    if (value_0 <= value_9) return cro_target_FieldRo_resume_055140();
    return cro_target_FieldRo_resume_054cfc();
}

// File 0x0610bc, text +0x060f3c.
extern "C" void field_ro_compare_at_0610bc(unsigned value_0)
{
    if (value_0 == value_9) return cro_target_FieldRo_resume_0610c4();
    return cro_target_FieldRo_resume_0610e8();
}

// File 0x063fdc, text +0x063e5c.
extern "C" void field_ro_compare_at_063fdc()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_063fe8();
    return cro_target_FieldRo_resume_063ff4();
}

// File 0x064c6c, text +0x064aec.
extern "C" void field_ro_compare_at_064c6c()
{
    if (value_9 != 1u) return cro_target_FieldRo_resume_064c74();
    return cro_target_FieldRo_resume_064ca8();
}

// File 0x064c74, text +0x064af4.
extern "C" void field_ro_compare_at_064c74()
{
    if (value_9 != 2u) return cro_target_FieldRo_resume_064c7c();
    return cro_target_FieldRo_resume_064cc0();
}

// File 0x068c3c, text +0x068abc.
extern "C" void field_ro_compare_at_068c3c()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_068c44();
    return cro_target_FieldRo_resume_068cf4();
}

// File 0x06d5c8, text +0x06d448.
extern "C" void field_ro_compare_at_06d5c8()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_06d5d0();
    return cro_target_FieldRo_resume_06d76c();
}

// File 0x071294, text +0x071114.
extern "C" void field_ro_compare_at_071294(unsigned value_0)
{
    if (value_9 <= value_0) return cro_target_FieldRo_resume_0712a0();
    return cro_target_FieldRo_resume_0712ac();
}

// File 0x086ab4, text +0x086934.
extern "C" void field_ro_compare_at_086ab4(unsigned value_0)
{
    if (static_cast<int>(value_9) >= static_cast<int>(value_0)) return cro_target_FieldRo_resume_086abc();
    return cro_target_FieldRo_resume_086af4();
}

// File 0x086eac, text +0x086d2c.
extern "C" void field_ro_compare_at_086eac()
{
    if (value_9 != 0u) return cro_target_FieldRo_resume_086eb4();
    return cro_target_FieldRo_resume_086f10();
}
#endif
