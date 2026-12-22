#ifdef NON_MATCHING
// The caller keeps its input and output words in registers.
// Only the indicated operations are placed. The volatile accesses
// keep the surrounding words live during compilation.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) volatile unsigned *parts;

// File 0x009264, text +0x0090e4.
extern "C" __value_in_regs LiveWords field_ro_load_indexed_word_at_009264(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned offset = word_3;
    word_2 += offset;
    const unsigned *src = reinterpret_cast<const unsigned *>(word_2);
    word_3 = src[0];
    parts[2] = offset;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
