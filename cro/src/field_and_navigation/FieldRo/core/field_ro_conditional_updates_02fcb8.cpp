#ifdef NON_MATCHING
// These conditional updates use the flags from the indicated comparison.
// Intermediate instructions remain in their own placements. When an
// argument changes, pass it to the next operation at the original offset.
__global_reg(2) unsigned word_5;
__global_reg(4) unsigned word_7;
__global_reg(6) unsigned word_9;
__global_reg(8) unsigned word_11;

// File 0x02fcb8, text +0x02fb38. Test at 0x02fcb4.
extern "C" void field_ro_conditional_update_at_02fcb8(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = word_5;
}

// File 0x03c490, text +0x03c310. Test at 0x03c488.
extern "C" void field_ro_conditional_update_at_03c490(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_9) = word_7;
}

// File 0x03d72c, text +0x03d5ac. Test at 0x03d724.
extern "C" void field_ro_conditional_update_at_03d72c(unsigned word_0)
{
    if (word_0 == 0u)
        word_9 = word_5;
}

// File 0x043e2c, text +0x043cac. Test at 0x043e24.
extern "C" void field_ro_conditional_update_at_043e2c(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_9) = word_7;
}

// File 0x046830, text +0x0466b0. Test at 0x046828.
extern "C" void field_ro_conditional_update_at_046830(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_7) = word_9;
}

// File 0x046908, text +0x046788. Test at 0x046900.
extern "C" void field_ro_conditional_update_at_046908(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_7) = word_9;
}

// File 0x046d00, text +0x046b80. Test at 0x046cf8.
extern "C" void field_ro_conditional_update_at_046d00(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_7) = word_9;
}

// File 0x046dd8, text +0x046c58. Test at 0x046dd0.
extern "C" void field_ro_conditional_update_at_046dd8(unsigned word_0)
{
    if (word_0 == 0u)
        *reinterpret_cast<unsigned *>(word_7) = word_9;
}

// File 0x04d73c, text +0x04d5bc. Test at 0x04d72c.
extern "C" void field_ro_conditional_update_at_04d73c(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_9 = word_11;
}

extern "C" void cro_target_FieldRo_resume_04e6ec(unsigned, unsigned);
// File 0x04e6e8, text +0x04e568. Test at 0x04e6e4.
extern "C" void field_ro_conditional_update_at_04e6e8(unsigned word_0, unsigned word_1)
{
    if (word_11 != 0u)
        word_1 = *reinterpret_cast<unsigned *>(word_7 + 1080u);
    cro_target_FieldRo_resume_04e6ec(word_0, word_1);
}

// File 0x0543f4, text +0x054274. Test at 0x0543e0.
extern "C" void field_ro_conditional_update_at_0543f4(unsigned word_0)
{
    if (word_7 == 0u)
        *reinterpret_cast<unsigned *>(word_0 + 12u) = word_9;
}

extern "C" void cro_target_FieldRo_resume_0698d8(unsigned);
// File 0x0698d4, text +0x069754. Test at 0x0698d0.
extern "C" void field_ro_conditional_update_at_0698d4(unsigned word_0)
{
    if (static_cast<int>(word_5) > static_cast<int>(0u))
        word_0 = *reinterpret_cast<unsigned *>(word_9 + 8u);
    cro_target_FieldRo_resume_0698d8(word_0);
}

extern "C" void cro_target_FieldRo_resume_07c448(unsigned);
// File 0x07c444, text +0x07c2c4. Test at 0x07c440.
extern "C" void field_ro_conditional_update_at_07c444(unsigned word_0)
{
    if (static_cast<int>(word_11) < static_cast<int>(30u))
        word_0 = 4u;
    cro_target_FieldRo_resume_07c448(word_0);
}

// File 0x07f7dc, text +0x07f65c. Test at 0x07f7d8.
extern "C" void field_ro_conditional_update_at_07f7dc(unsigned, unsigned word_1)
{
    if (word_1 != 0u)
        word_7 = 1u;
}

// File 0x081d38, text +0x081bb8. Test at 0x081d30.
extern "C" void field_ro_conditional_update_at_081d38(unsigned, unsigned word_1)
{
    if (word_1 == 145u)
        word_7 = 1u;
}

extern "C" void cro_target_FieldRo_resume_083970(unsigned, unsigned);
// File 0x08396c, text +0x0837ec. Test at 0x083968.
extern "C" void field_ro_conditional_update_at_08396c(unsigned word_0, unsigned word_1)
{
    if (word_0 != 0u)
        word_1 = word_5;
    cro_target_FieldRo_resume_083970(word_0, word_1);
}

// File 0x0846ac, text +0x08452c. Test at 0x0846a8.
extern "C" void field_ro_conditional_update_at_0846ac(unsigned word_0)
{
    if (word_0 == 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_084ff8(unsigned, unsigned);
// File 0x084ff4, text +0x084e74. Test at 0x084ff0.
extern "C" void field_ro_conditional_update_at_084ff4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    if (word_2 > word_0)
        word_1 = *reinterpret_cast<unsigned *>(word_5 + 28u);
    cro_target_FieldRo_resume_084ff8(word_0, word_1);
}

// File 0x0869e0, text +0x086860. Test at 0x0869dc.
extern "C" void field_ro_conditional_update_at_0869e0(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 1u;
}

extern "C" void cro_target_FieldRo_resume_088a88(unsigned);
// File 0x088a84, text +0x088904. Test at 0x088a80.
extern "C" void field_ro_conditional_update_at_088a84(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_5;
    cro_target_FieldRo_resume_088a88(word_0);
}

extern "C" void cro_target_FieldRo_resume_088b1c(unsigned);
// File 0x088b18, text +0x088998. Test at 0x088b14.
extern "C" void field_ro_conditional_update_at_088b18(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_5;
    cro_target_FieldRo_resume_088b1c(word_0);
}

extern "C" void cro_target_FieldRo_resume_088db0(unsigned);
// File 0x088dac, text +0x088c2c. Test at 0x088da8.
extern "C" void field_ro_conditional_update_at_088dac(unsigned word_0)
{
    if (word_0 != 0u)
        word_0 = word_5;
    cro_target_FieldRo_resume_088db0(word_0);
}

// File 0x08af70, text +0x08adf0. Test at 0x08af68.
extern "C" void field_ro_conditional_update_at_08af70(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    if (word_0 != 0u)
        *reinterpret_cast<unsigned *>(word_5 + 40u) = word_3;
}

// File 0x08c418, text +0x08c298. Test at 0x08c410.
extern "C" void field_ro_conditional_update_at_08c418(unsigned word_0)
{
    if ((word_0 & 1u) != 0)
        *reinterpret_cast<unsigned *>(word_5 + 76u) = word_0;
}

extern "C" void cro_target_FieldRo_resume_08ce34(unsigned);
// File 0x08ce30, text +0x08ccb0. Test at 0x08ce2c.
extern "C" void field_ro_conditional_update_at_08ce30(unsigned word_0)
{
    if (word_7 == 9u)
        word_0 = 6u;
    cro_target_FieldRo_resume_08ce34(word_0);
}

// File 0x08d3c4, text +0x08d244. Test at 0x08d3c0.
extern "C" void field_ro_conditional_update_at_08d3c4(unsigned word_0)
{
    if (word_0 != 0u)
        word_5 = 0u;
}

extern "C" void cro_target_FieldRo_resume_08d988(unsigned);
// File 0x08d984, text +0x08d804. Test at 0x08d980.
extern "C" void field_ro_conditional_update_at_08d984(unsigned word_0)
{
    if (word_7 == 9u)
        word_0 = 6u;
    cro_target_FieldRo_resume_08d988(word_0);
}
#endif
