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

// File 0x000ccc, text +0x000b4c.
extern "C" __value_in_regs Words box_group_0033a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" void box_group_00dfcc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[1] = arg2;
    output[2] = arg3;
    submit_words(output);
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words langselect_group_001480_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[21];
    arg1 = output[22];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words gts_group_002044_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved4 = output[3];
    saved6 = output[4];
    saved8 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d0, text +0x001450.
extern "C" __value_in_regs Words langselect_group_0015d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words gts_group_004c7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b4, text +0x001834.
extern "C" __value_in_regs Words gts_group_0146e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee8, text +0x001d68.
extern "C" __value_in_regs Words gts_group_00e2c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    saved5 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef4, text +0x001d74.
extern "C" __value_in_regs Words langselect_group_001ef4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f1c, text +0x001d9c.
extern "C" __value_in_regs Words sequenceplayer_group_012584_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00268c, text +0x00250c.
extern "C" __value_in_regs Words resort_group_014f04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c44, text +0x002ac4.
extern "C" __value_in_regs Words battlevideoplayer_group_008c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c4c, text +0x002acc.
extern "C" __value_in_regs Words langselect_group_002c4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = saved4;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cdc, text +0x002b5c.
extern "C" __value_in_regs Words movielib_group_005418_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg1;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cf4, text +0x002b74.
extern "C" __value_in_regs Words langselect_group_002cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    saved6 = output[2];
    saved7 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d00, text +0x002b80.
extern "C" __value_in_regs Words langselect_group_002d00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[46] = saved6;
    output[47] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words gts_group_00b9c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003814, text +0x003694.
extern "C" __value_in_regs Words connection_group_000f54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words findermenu_group_00657c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
