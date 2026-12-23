#ifdef NON_MATCHING
// Store adjacent outgoing words through the retained pointer. An
// extra argument is live across the transfer. The caller owns the stack.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0078a0, text +0x007720.
extern "C" __value_in_regs LiveWords zukan_record_0078a0_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    dest[0] = word_0;
    dest[1] = saved_7;
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0078c0, text +0x007740.
extern "C" __value_in_regs LiveWords zukan_record_0078c0_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    dest[0] = word_1;
    dest[1] = saved_5;
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00dadc, text +0x00d95c.
extern "C" __value_in_regs LiveWords zukan_record_00dadc_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    dest[0] = word_3;
    dest[1] = saved_6;
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01184c, text +0x0116cc.
extern "C" __value_in_regs LiveWords zukan_record_01184c_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    dest[0] = word_3;
    dest[1] = saved_10;
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c2d8, text +0x01c158.
extern "C" __value_in_regs LiveWords zukan_record_01c2d8_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    unsigned *output = reinterpret_cast<unsigned *>(word_2);
    output[0] = saved_11;
    output[1] = reinterpret_cast<unsigned>(dest);
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020770, text +0x0205f0.
extern "C" __value_in_regs LiveWords zukan_record_020770_live(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned *dest)
{
    dest[0] = word_1;
    dest[1] = word_2;
    dest[2] = word_3;
    *reinterpret_cast<volatile unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
