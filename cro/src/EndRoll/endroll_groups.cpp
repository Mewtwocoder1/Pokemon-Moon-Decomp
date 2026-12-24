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

// File 0x0005bc, text +0x00043c.
extern "C" __value_in_regs Words endroll_group_0005bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg2 = output[21];
    arg3 = output[22];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000618, text +0x000498.
extern "C" __value_in_regs Words trainerphoto_group_0011a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[34];
    arg1 = output[35];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000640, text +0x0004c0.
extern "C" __value_in_regs Words fieldmenu_group_00efec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000648, text +0x0004c8.
extern "C" __value_in_regs Words mysterygift_group_0017ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000650, text +0x0004d0.
extern "C" __value_in_regs Words kawaigari_group_00b51c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved9;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b34, text +0x0009b4.
extern "C" __value_in_regs Words endroll_group_000b34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved5;
    output[4] = saved6;
    output[5] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
