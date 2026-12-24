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

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words resort_group_020cc8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad4, text +0x000954.
extern "C" __value_in_regs Words joinfestabeacon_group_002198_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb8, text +0x000d38.
extern "C" __value_in_regs Words quickmatch_group_000eb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words joinfestabeacon_group_002084_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[38] = saved6;
    output[39] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words quickmatch_group_000ee4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[46] = arg0;
    output[47] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001400, text +0x001280.
extern "C" __value_in_regs Words quickmatch_group_001400_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c1c, text +0x001a9c.
extern "C" __value_in_regs Words box_group_007814_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg3;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs Words battlevideoplayer_group_0067e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[15] = arg2;
    output[16] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words resort_group_01fb50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e9c, text +0x002d1c.
extern "C" __value_in_regs Words quickmatch_group_002e9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[25] = saved4;
    output[26] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003128, text +0x002fa8.
extern "C" __value_in_regs Words mysterygift_group_0017ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f0, text +0x003170.
extern "C" void live_group_002ca4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved6;
    submit_words(output);
}
#endif
