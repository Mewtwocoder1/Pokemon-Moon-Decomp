#ifdef NON_MATCHING
// A permutation keeps the source word live before the caller
// reuses its argument register. Only the individual moves are placed.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x003aa0, text +0x003920.
extern "C" __value_in_regs LiveWords field_ro_reorder_0231(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LiveWords live = { word_0, word_2, word_3, word_1 };
    return live;
}

// File 0x00e95c, text +0x00e7dc.
extern "C" __value_in_regs LiveWords field_ro_reorder_0312(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LiveWords live = { word_0, word_3, word_1, word_2 };
    return live;
}

// File 0x011254, text +0x0110d4.
extern "C" __value_in_regs LiveWords field_ro_reorder_1302(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LiveWords live = { word_1, word_3, word_0, word_2 };
    return live;
}

// File 0x0183a4, text +0x018224.
extern "C" __value_in_regs LiveWords field_ro_reorder_3021(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LiveWords live = { word_3, word_0, word_2, word_1 };
    return live;
}
#endif
