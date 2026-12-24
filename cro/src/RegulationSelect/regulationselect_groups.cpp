#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void submit_words(unsigned *);

// File 0x000e00, text +0x000c80.
extern "C" __value_in_regs Words mysterygift_group_007a78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[2] = arg2;
    output[3] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000efc, text +0x000d7c.
extern "C" __value_in_regs Words regulationselect_group_0063c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e0, text +0x001660.
extern "C" void live_group_002ca4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved6;
    submit_words(output);
}

// File 0x002018, text +0x001e98.
extern "C" void regulationselect_group_003128_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved6;
    submit_words(output);
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words regulationselect_group_0024d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002528, text +0x0023a8.
extern "C" __value_in_regs Words regulationselect_group_002528_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved4 = output[3];
    saved6 = output[4];
    saved7 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00252c, text +0x0023ac.
extern "C" __value_in_regs Words regulationselect_group_00252c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved6;
    output[5] = saved7;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002950, text +0x0027d0.
extern "C" __value_in_regs Words regulationselect_group_002950_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs Words regulationselect_group_002a24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs Words gts_group_0071e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[40] = arg2;
    output[41] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c0, text +0x003440.
extern "C" __value_in_regs Words gts_group_00f128_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[17];
    arg1 = output[18];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036bc, text +0x00353c.
extern "C" __value_in_regs Words regulationselect_group_0036bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[20];
    arg1 = output[21];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00381c, text +0x00369c.
extern "C" __value_in_regs Words regulationselect_group_00381c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[20] = arg0;
    output[21] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003844, text +0x0036c4.
extern "C" __value_in_regs Words resort_group_00a250_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b74, text +0x0039f4.
extern "C" __value_in_regs Words mysterygift_group_008120_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd4, text +0x003a54.
extern "C" __value_in_regs Words regulationselect_group_003bd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    arg1 = output[0];
    saved5 = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004660, text +0x0044e0.
extern "C" __value_in_regs Words mysterygift_group_0027a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cfc, text +0x004b7c.
extern "C" __value_in_regs Words nbr_group_0088ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[40] = arg2;
    output[41] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs Words regulationselect_group_005274_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = saved4;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005270, text +0x0050f0.
extern "C" __value_in_regs Words regulationselect_group_005270_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[30] = arg2;
    output[31] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00573c, text +0x0055bc.
extern "C" __value_in_regs Words resort_group_010724_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005770, text +0x0055f0.
extern "C" __value_in_regs Words sequenceplayer_group_0054f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006818, text +0x006698.
extern "C" __value_in_regs Words regulationselect_group_006818_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[0];
    saved4 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a8c, text +0x00690c.
extern "C" __value_in_regs Words gts_group_001fe8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00711c, text +0x006f9c.
extern "C" __value_in_regs Words battlespot_group_00edcc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[25] = arg0;
    output[26] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
