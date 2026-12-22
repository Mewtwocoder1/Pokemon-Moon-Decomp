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

// File 0x07b504, text +0x07b384.
extern "C" __value_in_regs LiveWords field_ro_frame_word_address_at_07b504(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[34];
    const unsigned value = parts[0];
    unsigned *end = row + 33;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
