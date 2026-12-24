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

// File 0x000a04, text +0x000884.
extern "C" __value_in_regs Words joinfestaglobalattraction_group_001818_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = saved6;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words findermenu_group_006118_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg2;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a70, text +0x0008f0.
extern "C" __value_in_regs Words joinfestaglobalattraction_group_001884_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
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

// File 0x000a74, text +0x0008f4.
extern "C" __value_in_regs Words gts_group_002048_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved6;
    output[5] = saved8;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e48, text +0x000cc8.
extern "C" void regulationselect_group_003128_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved6;
    submit_words(output);
}

// File 0x000e80, text +0x000d00.
extern "C" __value_in_regs Words joinfestaselectword_group_000e80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words gts_group_0071e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[40] = arg2;
    output[41] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016bc, text +0x00153c.
extern "C" __value_in_regs Words box_group_01d68c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c8, text +0x001548.
extern "C" void resort_group_0201dc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}

// File 0x002580, text +0x002400.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e8c, text +0x002d0c.
extern "C" __value_in_regs Words sequenceplayer_group_019758_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg3;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
