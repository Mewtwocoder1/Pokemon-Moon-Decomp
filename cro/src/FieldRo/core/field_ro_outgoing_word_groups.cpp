#ifdef NON_MATCHING
// Save the outgoing stack words as a group. The surrounding
// call supplies the argument registers and owns the frame.
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
extern "C" void forward_6_extra_words(unsigned, unsigned, unsigned, unsigned,
    unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void forward_3_extra_words(unsigned, unsigned, unsigned, unsigned,
    unsigned, unsigned, unsigned);
extern "C" void forward_2_extra_words(unsigned, unsigned, unsigned, unsigned,
    unsigned, unsigned);
extern "C" void forward_4_extra_words(unsigned, unsigned, unsigned, unsigned,
    unsigned, unsigned, unsigned, unsigned);

// File 0x005d2c, text +0x005bac.
extern "C" void field_ro_pass_group_at_005d2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    forward_6_extra_words(word_0, word_1, word_2, word_3,
        word_0, word_2, word_3, saved_8, saved_10, extra);
}

// File 0x0143a0, text +0x014220.
extern "C" void field_ro_pass_group_at_0143a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    forward_3_extra_words(word_0, word_1, word_2, word_3,
        word_1, saved_5, extra);
}

// File 0x01515c, text +0x014fdc.
extern "C" void field_ro_pass_group_at_01515c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    forward_2_extra_words(word_0, word_1, word_2, word_3,
        word_0, extra);
}

// File 0x01d5a0, text +0x01d420.
extern "C" void field_ro_pass_group_at_01d5a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    forward_4_extra_words(word_0, word_1, word_2, word_3,
        word_3, saved_7, saved_11, extra);
}
#endif
