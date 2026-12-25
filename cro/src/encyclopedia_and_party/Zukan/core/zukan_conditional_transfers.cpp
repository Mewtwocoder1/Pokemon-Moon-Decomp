#ifdef NON_MATCHING
// Conditional operations in the enclosing function use flags already
// set at the placement. The first comparison models those live flags.
// Only the subsequent conditional instruction is supplied here.
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x01d238, text +0x01d0b8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01d238(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_0 = *reinterpret_cast<signed char *>(word_1 + 244u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
