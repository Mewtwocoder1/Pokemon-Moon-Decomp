#ifdef NON_MATCHING
// Preserve the argument words through a test or a temporary value swap.
// Only the matching assignment, test or shift is selected.
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x004f2c, text +0x004dac.
extern "C" __value_in_regs LiveWords zukan_swap_words_1_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = word_1;
    word_1 = word_0;
    word_0 = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00996c, text +0x0097ec.
extern "C" __value_in_regs LiveWords zukan_swap_words_3_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = word_3;
    word_3 = word_0;
    word_0 = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009970, text +0x0097f0.
extern "C" __value_in_regs LiveWords zukan_swap_words_2_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = word_2;
    word_2 = word_0;
    word_0 = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009980, text +0x009800.
extern "C" __value_in_regs LiveWords zukan_index_words_1_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    if (word_1 >= extra)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eae8, text +0x00e968.
extern "C" __value_in_regs LiveWords zukan_swap_words_0_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = word_0;
    word_0 = word_1;
    word_1 = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc78, text +0x00faf8.
extern "C" __value_in_regs LiveWords zukan_test_words_0_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<unsigned *>(word_0) == 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f3c4, text +0x01f244.
extern "C" __value_in_regs LiveWords zukan_index_words_3_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    if (word_3 >= extra)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
