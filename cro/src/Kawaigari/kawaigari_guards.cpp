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

// File 0x001e80, text +0x001d00.
extern "C" __value_in_regs Words kawaigari_guard_001e80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002748, text +0x0025c8.
extern "C" __value_in_regs Words kawaigari_guard_002748_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg3 = reinterpret_cast<unsigned>(&frame) + 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs Words kawaigari_guard_011ab4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(arg0) < static_cast<int>(50u))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words kawaigari_guard_006ad0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(arg1) < static_cast<int>(50u))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words kawaigari_guard_00570c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg1 & ~arg0) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071b0, text +0x007030.
extern "C" __value_in_regs Words gts_guard_00df3c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071bc, text +0x00703c.
extern "C" __value_in_regs Words kawaigari_guard_01099c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 4u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aae0, text +0x00a960.
extern "C" __value_in_regs Words kawaigari_guard_00aae0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != 6u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1ec, text +0x00b06c.
extern "C" __value_in_regs Words kawaigari_guard_00b6fc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 15u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3f0, text +0x00c270.
extern "C" __value_in_regs Words kawaigari_guard_00c3f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 = arg1 & ~arg0) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d908, text +0x00d788.
extern "C" __value_in_regs Words kawaigari_guard_011d74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 142u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0d0, text +0x00df50.
extern "C" __value_in_regs Words kawaigari_guard_0216a4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != arg0)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f000, text +0x00ee80.
extern "C" __value_in_regs Words resort_guard_002034_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 4u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f598, text +0x00f418.
extern "C" __value_in_regs Words kawaigari_guard_00f598_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg1) >= static_cast<int>(arg2))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c44, text +0x011ac4.
extern "C" __value_in_regs Words kawaigari_guard_011c44_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved5) < static_cast<int>(50u))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013168, text +0x012fe8.
extern "C" __value_in_regs Words kawaigari_guard_013168_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != 7u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133fc, text +0x01327c.
extern "C" __value_in_regs Words kawaigari_guard_0133fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = saved5 & ~saved6) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141b4, text +0x014034.
extern "C" __value_in_regs Words kawaigari_guard_0141b4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 115u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141c0, text +0x014040.
extern "C" __value_in_regs Words kawaigari_guard_0141c0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 600u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01420c, text +0x01408c.
extern "C" __value_in_regs Words kawaigari_guard_01420c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 79u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014280, text +0x014100.
extern "C" __value_in_regs Words kawaigari_guard_0141b4_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && arg1 != 115u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01428c, text +0x01410c.
extern "C" __value_in_regs Words kawaigari_guard_0141c0_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && arg1 != 600u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014348, text +0x0141c8.
extern "C" __value_in_regs Words kawaigari_guard_01420c_3_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 != arg0 && arg0 != 79u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01434c, text +0x0141cc.
extern "C" __value_in_regs Words kawaigari_guard_014484_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 87u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014494, text +0x014314.
extern "C" __value_in_regs Words kawaigari_guard_0146bc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 11u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144a0, text +0x014320.
extern "C" __value_in_regs Words kawaigari_guard_0144a0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 21u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014574, text +0x0143f4.
extern "C" __value_in_regs Words box_guard_016474_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 10u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014bdc, text +0x014a5c.
extern "C" __value_in_regs Words kawaigari_guard_014bdc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 227u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014bec, text +0x014a6c.
extern "C" __value_in_regs Words kawaigari_guard_014bec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 92u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014bf8, text +0x014a78.
extern "C" __value_in_regs Words kawaigari_guard_014bf8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 132u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f70, text +0x015df0.
extern "C" __value_in_regs Words kawaigari_guard_016294_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg3 = reinterpret_cast<unsigned>(&frame) + 24;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019050, text +0x018ed0.
extern "C" __value_in_regs Words kawaigari_guard_019050_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 149u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01906c, text +0x018eec.
extern "C" __value_in_regs Words kawaigari_guard_01906c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 21u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c384, text +0x01c204.
extern "C" __value_in_regs Words kawaigari_guard_01c384_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved6 = reinterpret_cast<unsigned>(&frame) + 24;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e74, text +0x020cf4.
extern "C" __value_in_regs Words kawaigari_guard_020e74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 20u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
