#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(3) unsigned word_6;
__global_reg(6) unsigned word_9;
__global_reg(7) unsigned word_10;
__global_reg(8) unsigned word_11;

// File 0x051ab0, text +0x051930. Test at 0x051aa8.
extern "C" void field_ro_conditional_update_at_051ab0(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_11) = word_6;
}

// File 0x0543cc, text +0x05424c. Test at 0x0543c4.
extern "C" void field_ro_conditional_update_at_0543cc()
{
    if (static_cast<int>(word_6) > static_cast<int>(0u))
        word_9 = 0u;
}

// File 0x06d16c, text +0x06cfec. Test at 0x06d168.
extern "C" void field_ro_conditional_update_at_06d16c()
{
    if (word_6 != 0u)
        *reinterpret_cast<unsigned short *>(word_6 + 10u) = word_10;
}

// File 0x080564, text +0x0803e4. Test at 0x080560.
extern "C" void field_ro_conditional_update_at_080564(unsigned word_0)
{
    if (word_0 != 0u)
        word_6 = 1u;
}

// File 0x08347c, text +0x0832fc. Test at 0x083478.
extern "C" void field_ro_conditional_update_at_08347c(unsigned word_0)
{
    if (word_0 == 0u)
        word_6 = 0u;
}

extern "C" void cro_target_FieldRo_resume_0835c4(unsigned);
// File 0x0835c0, text +0x083440. Test at 0x0835bc.
extern "C" void field_ro_conditional_update_at_0835c0(unsigned word_0)
{
    if (word_6 == 0u)
        word_0 = 0u;
    cro_target_FieldRo_resume_0835c4(word_0);
}

// File 0x084ff8, text +0x084e78. Test at 0x084ff0.
extern "C" void field_ro_conditional_update_at_084ff8(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_2 > word_0)
        word_6 = 36u;
}

// File 0x0865a0, text +0x086420. Test at 0x08659c.
extern "C" void field_ro_conditional_update_at_0865a0(unsigned word_0, unsigned, unsigned word_2)
{
    if (word_6 == word_2)
        word_6 = *reinterpret_cast<unsigned *>(word_0 + 4u);
}
#endif
