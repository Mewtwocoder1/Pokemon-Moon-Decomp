#ifdef NON_MATCHING
// Compute one field address or argument while the four incoming
// register words remain live. Only the matching calculation, load or
// comparison is placed. The enclosing routine supplies the operands.
// Offsets identify the first use of each operation.
struct LiveWords { unsigned first, second, third, fourth; };
extern "C" void resume_words(unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x002560, text +0x0023e0.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_002560(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003008, text +0x002e88.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_003008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_1 + 40;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_003c40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0044a4, text +0x004324.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_0044a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_3 + 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0055e8, text +0x005468.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_0055e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 536;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005d08, text +0x005b88.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_005d08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005e88, text +0x005d08.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_005e88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 512;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007b60, text +0x0079e0.
extern "C" void field_ro_scratch_compare_at_007b60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == saved_4)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x007e34, text +0x007cb4.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_007e34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0085c4, text +0x008444.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_0085c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0085fc, text +0x00847c.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_0085fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 24;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008614, text +0x008494.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_008614(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_2 + word_0 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00925c, text +0x0090dc.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_00925c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_7 + word_1 * 32;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009df8, text +0x009c78.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_009df8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_7 + word_3 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009e28, text +0x009ca8.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_009e28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 12;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009e44, text +0x009cc4.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_009e44(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_3 + word_0 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a568, text +0x00a3e8.
extern "C" void field_ro_scratch_compare_at_00a568(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == 1)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x00a574, text +0x00a3f4.
extern "C" void field_ro_scratch_compare_at_00a574(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == 2)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x00a580, text +0x00a400.
extern "C" void field_ro_scratch_compare_at_00a580(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == 3)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x00e908, text +0x00e788.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_00e908(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ea04, text +0x00e884.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_00ea04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eaf4, text +0x00e974.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_00eaf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ebd8, text +0x00ea58.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_00ebd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0192ec, text +0x01916c.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_0192ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_1 + 9) = *reinterpret_cast<const unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019308, text +0x019188.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_019308(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = *reinterpret_cast<const unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a624, text +0x01a4a4.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_01a624(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + word_0 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ee68, text +0x01ece8.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_01ee68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + 852;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025e18, text +0x025c98.
extern "C" __value_in_regs LiveWords field_ro_scratch_read_at_025e18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = *reinterpret_cast<const unsigned short *>(word_3 + 48);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x029c6c, text +0x029aec.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_029c6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + word_2 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x029d7c, text +0x029bfc.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_029d7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + word_1 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd04, text +0x02cb84.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_02cd04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_0 + 28) = *reinterpret_cast<const unsigned char *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd08, text +0x02cb88.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_02cd08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_0 + 29) = *reinterpret_cast<const unsigned char *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd0c, text +0x02cb8c.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_02cd0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0 + 30) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0310d8, text +0x030f58.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_0310d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x033e9c, text +0x033d1c.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_033e9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 32;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036334, text +0x0361b4.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_036334(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_1 + 16) = *reinterpret_cast<const unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036e98, text +0x036d18.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_036e98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03ebf8, text +0x03ea78.
extern "C" void field_ro_scratch_compare_at_03ebf8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == word_0)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x03f388, text +0x03f208.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_03f388(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 504;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04c064, text +0x04bee4.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_04c064(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + word_0 * 8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04c06c, text +0x04beec.
extern "C" void field_ro_scratch_compare_at_04c06c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == saved_5)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x04c074, text +0x04bef4.
extern "C" void field_ro_scratch_compare_at_04c074(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == word_1)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x0502ac, text +0x05012c.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_0502ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_6 + saved_4 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053b40, text +0x0539c0.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_053b40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_1 + 24) = *reinterpret_cast<const unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0554d0, text +0x055350.
extern "C" void field_ro_scratch_compare_at_0554d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == 1056964608)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x055868, text +0x0556e8.
extern "C" void field_ro_scratch_compare_at_055868(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == word_3)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x058934, text +0x0587b4.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_058934(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_1 + 24;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05be98, text +0x05bd18.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_05be98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 36;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x060d90, text +0x060c10.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_060d90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 255;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e4c, text +0x062ccc.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_062e4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066168, text +0x065fe8.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_066168(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_1 + 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06650c, text +0x06638c.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_06650c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + word_1 * 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066520, text +0x0663a0.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_066520(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_8 + word_1 * 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0687d0, text +0x068650.
extern "C" __value_in_regs LiveWords field_ro_scratch_stack_at_0687d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, unsigned, unsigned, unsigned, unsigned stack_word)
{
    *reinterpret_cast<unsigned *>(word_3) = stack_word;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0702c0, text +0x070140.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_0702c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + 12;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0723b0, text +0x072230.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_0723b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_4 + 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x072480, text +0x072300.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_072480(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075a98, text +0x075918.
extern "C" void field_ro_scratch_compare_at_075a98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == saved_7)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x07e008, text +0x07de88.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_07e008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_0 + 24;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e10c, text +0x07df8c.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e10c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e110, text +0x07df90.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e110(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0 + 2) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e114, text +0x07df94.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e114(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0 + 4) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e118, text +0x07df98.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e118(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0 + 6) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e120, text +0x07dfa0.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e120(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(word_0 + 8) = *reinterpret_cast<const unsigned short *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e134, text +0x07dfb4.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e134(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 10) = *reinterpret_cast<const unsigned short *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e140, text +0x07dfc0.
extern "C" __value_in_regs LiveWords field_ro_scratch_write_at_07e140(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 10) = *reinterpret_cast<const unsigned short *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x084fb8, text +0x084e38.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_084fb8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086150, text +0x085fd0.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_086150(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 28;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086458, text +0x0862d8.
extern "C" __value_in_regs LiveWords field_ro_scratch_member_at_086458(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = word_1 + 8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086808, text +0x086688.
extern "C" void field_ro_scratch_compare_at_086808(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_3) == word_2)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x08a708, text +0x08a588.
extern "C" __value_in_regs LiveWords field_ro_scratch_constant_at_08a708(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = 7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08b4fc, text +0x08b37c.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_08b4fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_5 + saved_4 * 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08b8ac, text +0x08b72c.
extern "C" __value_in_regs LiveWords field_ro_scratch_scaled_at_08b8ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) = saved_6 + saved_4 * 16;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
