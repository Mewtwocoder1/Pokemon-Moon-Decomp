#ifdef NON_MATCHING
// Assign or transform a live scalar. The unchanged input words below
// a result remain available to the following code. Only the assignment
// or calculation is placed. The layout records each repeated use of
// the section, whose name gives its first file offset.
__global_reg(2) unsigned saved_5;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
extern "C" void field_ro_apply_words_3(unsigned, unsigned, unsigned);

// File 0x07c3b0, text +0x07c230.
extern "C" void field_ro_live_multiply_add_at_07c3b0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, saved_5 * word_2 + saved_10);
}

// File 0x086898, text +0x086718.
extern "C" void field_ro_live_sum_at_086898()
{
    saved_9 = saved_5 + (saved_5 << 1);
}
#endif
