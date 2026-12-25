#ifdef NON_MATCHING
// The caller keeps its input and output words in registers.
// Only the indicated operations are placed. The volatile accesses
// keep the surrounding words live during compilation.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
// Reserve the caller's live registers across the selected access.
__global_reg(1) volatile unsigned *parts;
__global_reg(2) unsigned low;
__global_reg(3) unsigned factor;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x06ef00, text +0x06ed80.
extern "C" __value_in_regs LiveWords field_ro_index_sample_steps_at_06ef00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = 36u;
    const unsigned offset = y + (word_1 << 2);
    factor = offset;
    parts[6] = x;
    parts[7] = y;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
