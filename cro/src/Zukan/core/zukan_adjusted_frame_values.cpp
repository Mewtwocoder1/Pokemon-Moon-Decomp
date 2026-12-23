#ifdef NON_MATCHING
// Live words are kept around the local record until its address has
// been consumed. Only the address and local stores are placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) volatile unsigned *parts;
extern "C" void use_workspace(void *);
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00416c, text +0x003fec.
extern "C" __value_in_regs LiveWords zukan_record_end_14_in_15_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[15];
    unsigned prior = parts[0];
    unsigned *end = local + 14;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007890, text +0x007710.
extern "C" __value_in_regs LiveWords zukan_record_end_4_in_5_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[5];
    unsigned prior = parts[0];
    unsigned *end = local + 4;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0078ac, text +0x00772c.
extern "C" __value_in_regs LiveWords zukan_record_end_2_in_3_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[3];
    unsigned prior = parts[0];
    unsigned *end = local + 2;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0118f8, text +0x011778.
extern "C" __value_in_regs LiveWords zukan_record_end_1_in_2_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[2];
    unsigned prior = parts[0];
    unsigned *end = local + 1;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019850, text +0x0196d0.
extern "C" __value_in_regs LiveWords zukan_record_end_6_in_7_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[7];
    unsigned prior = parts[0];
    unsigned *end = local + 6;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01e2f0, text +0x01e170.
extern "C" __value_in_regs LiveWords zukan_record_end_13_in_14_mode_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned local[14];
    unsigned prior = parts[0];
    unsigned *end = local + 13;
    parts[3] = reinterpret_cast<unsigned>(end);
    parts[4] = prior;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
