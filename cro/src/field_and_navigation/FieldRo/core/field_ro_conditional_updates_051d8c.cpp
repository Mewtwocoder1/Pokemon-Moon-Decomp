#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(1) unsigned word_4;
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(6) unsigned word_9;

// File 0x051d8c, text +0x051c0c. Test at 0x051d84.
extern "C" void field_ro_conditional_update_at_051d8c()
{
    if (word_7 != 0u)
        word_9 = word_4;
}

extern "C" void cro_target_FieldRo_resume_05fb64(unsigned);
// File 0x05fb60, text +0x05f9e0. Test at 0x05fb5c.
extern "C" void field_ro_conditional_update_at_05fb60(unsigned word_0)
{
    if (word_5 != 3u)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 32u);
    cro_target_FieldRo_resume_05fb64(word_0);
}

// File 0x06507c, text +0x064efc. Test at 0x065074.
extern "C" void field_ro_conditional_update_at_06507c(unsigned word_0)
{
    if (word_4 < 32u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 8u);
}

// File 0x06508c, text +0x064f0c. Test at 0x065084.
extern "C" void field_ro_conditional_update_at_06508c(unsigned word_0)
{
    if (word_4 < 64u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 12u);
}

// File 0x06509c, text +0x064f1c. Test at 0x065094.
extern "C" void field_ro_conditional_update_at_06509c(unsigned word_0)
{
    if (word_4 < 96u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 16u);
}

// File 0x0650ac, text +0x064f2c. Test at 0x0650a4.
extern "C" void field_ro_conditional_update_at_0650ac(unsigned word_0)
{
    if (word_4 < 128u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 20u);
}

// File 0x068468, text +0x0682e8. Test at 0x068464.
extern "C" void field_ro_conditional_update_at_068468()
{
    if (word_5 == 0u)
        word_5 = *reinterpret_cast<unsigned *>(word_4 + 8u);
}

// File 0x06b4d8, text +0x06b358. Test at 0x06b4c8.
extern "C" void field_ro_conditional_update_at_06b4d8(unsigned word_0)
{
    if (word_4 < 32u)
        word_5 = *reinterpret_cast<unsigned *>(word_0 + 12u);
}

// File 0x06e990, text +0x06e810. Test at 0x06e98c.
extern "C" void field_ro_conditional_update_at_06e990(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_4 + 28u) = word_5;
}

// File 0x06fc1c, text +0x06fa9c. Test at 0x06fc14.
extern "C" void field_ro_conditional_update_at_06fc1c(unsigned word_0)
{
    if (word_0 != 0u)
        word_7 = word_4;
}

// File 0x06fd18, text +0x06fb98. Test at 0x06fd14.
extern "C" void field_ro_conditional_update_at_06fd18(unsigned word_0)
{
    if (word_0 != 0u)
        word_4 = *reinterpret_cast<unsigned *>(word_7 + 40u);
}

extern "C" void cro_target_FieldRo_resume_071cf8(unsigned);
// File 0x071cf4, text +0x071b74. Test at 0x071cf0.
extern "C" void field_ro_conditional_update_at_071cf4(unsigned word_0)
{
    if (word_0 > word_5)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 72u);
    cro_target_FieldRo_resume_071cf8(word_0);
}

// File 0x0771f0, text +0x077070. Test at 0x0771e8.
extern "C" void field_ro_conditional_update_at_0771f0(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned char *>(word_4 + 44u) = word_7;
}

// File 0x07df98, text +0x07de18. Test at 0x07df94.
extern "C" void field_ro_conditional_update_at_07df98(unsigned word_0)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_4 + 104u) = word_5;
}

// File 0x083ca0, text +0x083b20. Test at 0x083c9c.
extern "C" void field_ro_conditional_update_at_083ca0(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = word_4;
}

// File 0x0846d4, text +0x084554. Test at 0x0846d0.
extern "C" void field_ro_conditional_update_at_0846d4()
{
    if (word_5 != 0u)
        word_4 = *reinterpret_cast<unsigned char *>(word_5 + 184u);
}

extern "C" void cro_target_FieldRo_resume_087d1c(unsigned);
// File 0x087d18, text +0x087b98. Test at 0x087d14.
extern "C" void field_ro_conditional_update_at_087d18(unsigned word_0)
{
    if (word_0 > word_5)
        word_0 = *reinterpret_cast<unsigned *>(word_4 + 20u);
    cro_target_FieldRo_resume_087d1c(word_0);
}

// File 0x08ce34, text +0x08ccb4. Test at 0x08ce2c.
extern "C" void field_ro_conditional_update_at_08ce34(unsigned word_0)
{
    if (word_7 == 9u)
        *reinterpret_cast<unsigned char *>(word_4 + 87u) = word_0;
}

// File 0x08d988, text +0x08d808. Test at 0x08d980.
extern "C" void field_ro_conditional_update_at_08d988(unsigned word_0)
{
    if (word_7 == 9u)
        *reinterpret_cast<unsigned char *>(word_4 + 87u) = word_0;
}
#endif
