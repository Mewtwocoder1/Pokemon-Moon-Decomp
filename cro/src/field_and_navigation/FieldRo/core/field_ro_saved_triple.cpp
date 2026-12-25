#ifdef NON_MATCHING
// The caller offsets the group by one word. Keep the middle
// value and carry the first word through the return.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(6) unsigned middle;

// File 0x0376cc, text +0x03754c.
extern "C" __value_in_regs LiveWords field_ro_load_adjacent_words_at_0376cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *start = reinterpret_cast<const unsigned *>(word_1) + 0;
    unsigned last;
    middle = start[1];
    last = start[2];
    word_1 = start[0];
    word_3 += last;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
