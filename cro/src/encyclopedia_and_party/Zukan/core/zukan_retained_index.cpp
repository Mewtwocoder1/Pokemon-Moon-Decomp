#ifdef NON_MATCHING
// Load two adjacent members with the base still needed for other
// fields. The table lookup also keeps the index live for later use.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs LiveWords zukan_record_members_2_3_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *src = reinterpret_cast<const unsigned *>(word_0);
    saved_4 = word_3;
    word_3 = src[1];
    saved_8 = src[2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
