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
extern "C" void finish_group(unsigned *);
extern "C" void update();
extern "C" void send_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_5(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_6(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_7(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void send_9(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x00a274, text +0x00a0f4.
extern "C" __value_in_regs Words overlay_fan_out_3_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    switch (arg3) {
    case 0: arg0 = saved4; break;
    case 1: arg0 = saved5; break;
    case 2: arg0 = saved6; break;
    case 3: arg0 = saved7; break;
    case 4: arg0 = saved8; break;
    case 5: arg0 = saved9; break;
    default: arg0 = arg1;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf00, text +0x00cd80.
extern "C" void box_outgoing_00e7cc_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    send_2(arg0, arg1, arg2, 0, arg3, temp);
}

// File 0x011488, text +0x011308.
extern "C" void box_outgoing_011488_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    send_8(arg0, 0, 0, 0, arg1, arg2, arg3, saved5, saved6, saved7, saved8, temp);
}

// File 0x012f44, text +0x012dc4.
extern "C" __value_in_regs Words overlay_choose_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != 0 && arg0 != 0xffffffffu)
        saved4 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df80, text +0x01de00.
extern "C" __value_in_regs Words box_probe_01df80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    if (arg0 != arg1 && temp != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0273cc, text +0x02724c.
extern "C" int overlay_short_product_0(
    short a, short b)
{
    return static_cast<short>(a) * static_cast<short>(b);
}
#endif
