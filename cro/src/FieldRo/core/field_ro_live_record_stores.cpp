#ifdef NON_MATCHING
// Keep the four incoming words through the record update.
// Only grouped transfers and the assignment through the live
// destination are placed.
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

// File 0x01083c, text +0x0106bc.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_01083c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved_6);
    output[0] = word_0;
    output[1] = word_3;
    output[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022310, text +0x022190.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_022310(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved_8);
    output[0] = word_0;
    output[1] = word_1;
    output[2] = word_2;
    output[3] = word_3;
    output[4] = saved_6;
    output[5] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023be4, text +0x023a64.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_023be4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved_6);
    output[0] = word_0;
    output[1] = saved_8;
    saved_6 = reinterpret_cast<unsigned>(output + 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cce8, text +0x02cb68.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_02cce8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(word_0);
    output[1] = word_2;
    output[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03612c, text +0x035fac.
extern "C" __value_in_regs LiveWords field_ro_move_indirect_pair_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    const unsigned value = record[0];
    unsigned *output = reinterpret_cast<unsigned *>(record[1]);
    output[0] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051c88, text +0x051b08.
extern "C" __value_in_regs LiveWords field_ro_move_indirect_pair_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    const unsigned value = record[0];
    unsigned *output = reinterpret_cast<unsigned *>(record[1]);
    output[0] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x064b9c, text +0x064a1c.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_064b9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(word_1);
    output[0] = word_0;
    output[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088158, text +0x087fd8.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_088158(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(word_0);
    output[0] = word_2;
    output[1] = extra;
    word_0 = reinterpret_cast<unsigned>(output + 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08eebc, text +0x08ed3c.
extern "C" __value_in_regs LiveWords field_ro_write_record_at_08eebc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *output = reinterpret_cast<unsigned *>(word_0);
    output[0] = word_1;
    output[1] = extra;
    word_0 = reinterpret_cast<unsigned>(output + 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
