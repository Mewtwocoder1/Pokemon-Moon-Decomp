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

// File 0x000c74, text +0x000af4.
extern "C" __value_in_regs Words townmapparts_group_000c74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a8, text +0x000f28.
extern "C" __value_in_regs Words townmapparts_group_0010a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved6 = output[0];
    saved7 = output[1];
    saved8 = output[2];
    saved9 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010ac, text +0x000f2c.
extern "C" __value_in_regs Words wazaoshie_group_00262c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words townmapparts_group_0010b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved6;
    output[1] = saved7;
    output[2] = saved8;
    output[3] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00114c, text +0x000fcc.
extern "C" __value_in_regs Words sequenceplayer_group_017654_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words townmapparts_group_001164_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved7;
    output[1] = saved9;
    output[2] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a0, text +0x001020.
extern "C" __value_in_regs Words townmapparts_group_0011a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved9;
    output[2] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001350, text +0x0011d0.
extern "C" __value_in_regs Words resort_group_01c578_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a0, text +0x004220.
extern "C" __value_in_regs Words townmapparts_group_0043a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved5;
    output[1] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
