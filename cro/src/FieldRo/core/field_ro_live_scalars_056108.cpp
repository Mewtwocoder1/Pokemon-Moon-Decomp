#ifdef NON_MATCHING
// Assign or transform a live scalar. The unchanged input words below
// a result remain available to the following code. Only the assignment
// or calculation is placed. The layout records each repeated use of
// the section, whose name gives its first file offset.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(8) unsigned saved_11;
extern "C" void field_ro_apply_words_2(unsigned, unsigned);
extern "C" void field_ro_apply_words_3(unsigned, unsigned, unsigned);

// File 0x056108, text +0x055f88.
extern "C" void field_ro_live_assign_at_056108()
{
    saved_7 = saved_4;
}

// File 0x05b244, text +0x05b0c4.
extern "C" void field_ro_live_assign_at_05b244(unsigned, unsigned word_1)
{
    saved_7 = word_1;
}

// File 0x05d054, text +0x05ced4.
extern "C" void field_ro_live_combine_at_05d054(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, saved_7 | saved_8);
}

// File 0x05d330, text +0x05d1b0.
extern "C" void field_ro_live_assign_at_05d330(unsigned, unsigned word_1)
{
    saved_5 = word_1;
}

// File 0x05fb64, text +0x05f9e4.
extern "C" void field_ro_live_assign_at_05fb64(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_5);
}

// File 0x06109c, text +0x060f1c.
extern "C" void field_ro_live_low_half_at_06109c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(saved_7));
}

// File 0x062e58, text +0x062cd8.
extern "C" void field_ro_live_sum_at_062e58()
{
    saved_8 = saved_8 + saved_7;
}

// File 0x063f6c, text +0x063dec.
extern "C" void field_ro_live_assign_at_063f6c()
{
    saved_7 = saved_11;
}

// File 0x065138, text +0x064fb8.
extern "C" void field_ro_live_assign_at_065138(unsigned, unsigned, unsigned word_2)
{
    saved_5 = word_2;
}

// File 0x0678cc, text +0x06774c.
extern "C" void field_ro_live_sum_at_0678cc()
{
    saved_5 = saved_6 + 256u;
}

// File 0x0678d4, text +0x067754.
extern "C" void field_ro_live_sum_at_0678d4()
{
    saved_5 = saved_5 + 63u;
}

// File 0x068044, text +0x067ec4.
extern "C" void field_ro_live_assign_at_068044()
{
    saved_5 = saved_6;
}

// File 0x0686e4, text +0x068564.
extern "C" void field_ro_live_sum_at_0686e4(unsigned word_0)
{
    saved_5 = word_0 + saved_6;
}

// File 0x069390, text +0x069210.
extern "C" void field_ro_live_assign_at_069390(unsigned word_0)
{
    saved_7 = word_0;
}

// File 0x06b524, text +0x06b3a4.
extern "C" void field_ro_live_low_half_at_06b524(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<unsigned short>(saved_7));
}

// File 0x06b6e8, text +0x06b568.
extern "C" void field_ro_live_assign_at_06b6e8(unsigned word_0)
{
    saved_5 = word_0;
}

// File 0x06b6ec, text +0x06b56c.
extern "C" void field_ro_live_assign_at_06b6ec(unsigned, unsigned, unsigned word_2)
{
    saved_7 = word_2;
}

// File 0x06f1d0, text +0x06f050.
extern "C" void field_ro_live_assign_at_06f1d0()
{
    saved_5 = 0u;
}

// File 0x0723d4, text +0x072254.
extern "C" void field_ro_live_assign_at_0723d4(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_7);
}

// File 0x072c70, text +0x072af0.
extern "C" unsigned field_ro_live_sum_at_072c70()
{
    return saved_5 + 64u;
}

// File 0x076ff0, text +0x076e70.
extern "C" unsigned field_ro_live_extend_byte_at_076ff0()
{
    return static_cast<signed char>(saved_5);
}

// File 0x07c378, text +0x07c1f8.
extern "C" unsigned field_ro_live_multiply_add_at_07c378(unsigned word_0)
{
    return saved_5 * word_0 + saved_7;
}

// File 0x07c3cc, text +0x07c24c.
extern "C" unsigned field_ro_live_multiply_add_at_07c3cc(unsigned word_0, unsigned word_1)
{
    return word_1 * saved_7 + word_0;
}

// File 0x07c3dc, text +0x07c25c.
extern "C" void field_ro_live_multiply_add_at_07c3dc(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, saved_5 * saved_7 + word_1);
}

// File 0x07ce14, text +0x07cc94.
extern "C" unsigned field_ro_live_mask_at_07ce14()
{
    return saved_8 & saved_7;
}

// File 0x07d1a8, text +0x07d028.
extern "C" void field_ro_live_multiply_add_at_07d1a8(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    saved_7 = word_2 * word_3 + saved_7;
}

// File 0x07e624, text +0x07e4a4.
extern "C" void field_ro_live_mask_at_07e624(unsigned word_0)
{
    saved_7 = word_0 & 255u;
}

// File 0x0833a4, text +0x083224.
extern "C" void field_ro_live_assign_at_0833a4()
{
    saved_7 = 0u;
}

// File 0x0868a0, text +0x086720.
extern "C" void field_ro_live_sum_at_0868a0(unsigned, unsigned word_1)
{
    saved_5 = word_1 + (saved_4 << 2);
}

// File 0x087d34, text +0x087bb4.
extern "C" void field_ro_live_low_half_at_087d34(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_7 = static_cast<unsigned short>(word_3);
}

// File 0x088aec, text +0x08896c.
extern "C" unsigned field_ro_live_assign_at_088aec()
{
    return saved_5;
}

// File 0x08aa1c, text +0x08a89c.
extern "C" unsigned field_ro_live_sum_at_08aa1c(unsigned word_0)
{
    return saved_5 + static_cast<unsigned>(static_cast<int>(word_0) >> 1);
}

// File 0x08bb30, text +0x08b9b0.
extern "C" unsigned field_ro_live_assign_at_08bb30()
{
    return saved_7;
}
#endif
