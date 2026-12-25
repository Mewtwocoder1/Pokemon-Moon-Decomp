#ifdef NON_MATCHING
// Address a stack record while the previous words remain live. Place
// only the pointer calculation at the original stack displacement.
extern "C" void fill_words(unsigned *);
__global_reg(1) volatile unsigned *parts;
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x0010f4, text +0x000f74.
extern "C" __value_in_regs LiveWords zukan_local_19_slot_18_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[19];
    unsigned *end = row + 18;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0041b8, text +0x004038.
extern "C" __value_in_regs LiveWords zukan_local_9_slot_8_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[9];
    unsigned *end = row + 8;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007904, text +0x007784.
extern "C" __value_in_regs LiveWords zukan_local_2_slot_1_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[2];
    unsigned *end = row + 1;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b228, text +0x00b0a8.
extern "C" __value_in_regs LiveWords zukan_local_11_slot_10_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[11];
    unsigned *end = row + 10;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011844, text +0x0116c4.
extern "C" __value_in_regs LiveWords zukan_local_24_slot_23_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[24];
    unsigned *end = row + 23;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01e314, text +0x01e194.
extern "C" __value_in_regs LiveWords zukan_local_14_slot_13_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[14];
    unsigned *end = row + 13;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020280, text +0x020100.
extern "C" __value_in_regs LiveWords zukan_local_55_slot_54_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[55];
    unsigned *end = row + 54;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0203b8, text +0x020238.
extern "C" __value_in_regs LiveWords zukan_local_17_slot_16_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[17];
    unsigned *end = row + 16;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020774, text +0x0205f4.
extern "C" __value_in_regs LiveWords zukan_local_6_slot_5_single_keep(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned row[6];
    unsigned *end = row + 5;
    parts[3] = reinterpret_cast<unsigned>(end);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
