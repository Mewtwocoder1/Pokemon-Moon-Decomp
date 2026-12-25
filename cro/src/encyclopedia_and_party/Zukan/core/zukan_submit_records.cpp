#ifdef NON_MATCHING
// The caller stages adjacent record addresses in the outgoing
// argument area, in steps of 36 bytes. Only the grouped transfers
// and matching frame addresses are used.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
struct Row { unsigned slots[32]; };
extern "C" void submit_5(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x0041b0, text +0x004030.
extern "C" __value_in_regs LiveWords zukan_local_address_7_18_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, Row row)
{
    saved_7 = reinterpret_cast<unsigned>(row.slots + 18);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010354, text +0x0101d4.
extern "C" void zukan_submit_5_row_2_0_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned arg)
{
    unsigned end = arg;
    submit_5(word_0, 0, 0, 0, word_1, word_2, word_3, saved_5, end);
}

// File 0x020258, text +0x0200d8.
extern "C" __value_in_regs LiveWords zukan_local_address_6_4_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, Row row)
{
    saved_6 = reinterpret_cast<unsigned>(row.slots + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020778, text +0x0205f8.
extern "C" void zukan_submit_5_row_0_0_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned arg)
{
    unsigned end = word_3;
    word_1 = end - 144;
    word_2 = end - 108;
    word_3 = end - 72;
    saved_5 = end - 36;
    submit_5(word_0, 0, 0, 0, word_1, word_2, word_3, saved_5, end);
}
#endif
