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
extern "C" void when_selected(unsigned);

// File 0x0031f4, text +0x003074.
extern "C" __value_in_regs Words box_guard_0031f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words box_guard_003210_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003214, text +0x003094.
extern "C" __value_in_regs Words box_guard_0033a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003280, text +0x003100.
extern "C" __value_in_regs Words box_guard_003280_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved6 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003284, text +0x003104.
extern "C" __value_in_regs Words box_guard_003284_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved4 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs Words box_guard_003368_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        saved9 = reinterpret_cast<unsigned>(&frame) + 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003398, text +0x003218.
extern "C" __value_in_regs Words box_guard_014b10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004104, text +0x003f84.
extern "C" __value_in_regs Words box_guard_004104_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 & 1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004684, text +0x004504.
extern "C" __value_in_regs Words box_guard_004684_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = arg0 - 1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005498, text +0x005318.
extern "C" __value_in_regs Words box_guard_005498_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 38u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00601c, text +0x005e9c.
extern "C" __value_in_regs Words box_guard_00601c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = saved8 | saved7) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bbc, text +0x006a3c.
extern "C" __value_in_regs Words box_guard_006bbc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 6u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00901c, text +0x008e9c.
extern "C" __value_in_regs Words box_guard_0183e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 7u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009058, text +0x008ed8.
extern "C" __value_in_regs Words box_guard_015c28_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg3 != 7u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009508, text +0x009388.
extern "C" __value_in_regs Words box_guard_009508_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1)
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d90, text +0x009c10.
extern "C" __value_in_regs Words box_guard_01e644_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 255u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f3c, text +0x010dbc.
extern "C" __value_in_regs Words box_guard_010f3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01201c, text +0x011e9c.
extern "C" __value_in_regs Words box_guard_01201c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d8c, text +0x012c0c.
extern "C" __value_in_regs Words box_guard_012e50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 & ~saved8) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f40, text +0x012dc0.
extern "C" __value_in_regs Words box_guard_012f40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 56);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131f4, text +0x013074.
extern "C" __value_in_regs Words box_guard_01e584_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = reinterpret_cast<unsigned>(&frame) + 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014450, text +0x0142d0.
extern "C" __value_in_regs Words box_guard_014450_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1 && arg3 < 30u)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014464, text +0x0142e4.
extern "C" __value_in_regs Words box_guard_014464_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1 && arg1 < 6u)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014860, text +0x0146e0.
extern "C" __value_in_regs Words box_guard_015c28_2_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3 && arg3 != 7u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016474, text +0x0162f4.
extern "C" __value_in_regs Words box_guard_016474_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 10u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172d8, text +0x017158.
extern "C" __value_in_regs Words box_guard_0172d8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg1) >= static_cast<int>(0u))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bc8, text +0x018a48.
extern "C" __value_in_regs Words box_guard_018bc8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e1c, text +0x018c9c.
extern "C" __value_in_regs Words box_guard_018e1c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != saved4)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa58, text +0x01a8d8.
extern "C" __value_in_regs Words box_guard_01aa58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa98, text +0x01a918.
extern "C" __value_in_regs Words box_guard_01aa98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab2c, text +0x01a9ac.
extern "C" __value_in_regs Words box_guard_01ab2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab60, text +0x01a9e0.
extern "C" __value_in_regs Words box_guard_01ab60_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg2) >= static_cast<int>(arg0))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01abac, text +0x01aa2c.
extern "C" __value_in_regs Words box_guard_01abac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg0 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e378, text +0x01e1f8.
extern "C" __value_in_regs Words box_guard_01e378_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = reinterpret_cast<unsigned>(&frame) + 68;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02481c, text +0x02469c.
extern "C" __value_in_regs Words box_guard_02481c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved10 = reinterpret_cast<unsigned>(&frame) + 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025294, text +0x025114.
extern "C" __value_in_regs Words box_guard_025294_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 464;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025524, text +0x0253a4.
extern "C" __value_in_regs Words box_guard_025524_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025544, text +0x0253c4.
extern "C" __value_in_regs Words box_guard_025588_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02554c, text +0x0253cc.
extern "C" __value_in_regs Words box_guard_02559c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025574, text +0x0253f4.
extern "C" __value_in_regs Words box_guard_025574_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025654, text +0x0254d4.
extern "C" __value_in_regs Words box_guard_025654_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg0) >= static_cast<int>(saved11))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025f80, text +0x025e00.
extern "C" __value_in_regs Words box_guard_025f80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 | saved5) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027464, text +0x0272e4.
extern "C" __value_in_regs Words box_guard_027464_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = arg0 - 23u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
