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
extern "C" void use_frame(unsigned *);

// File 0x001f28, text +0x001da8.
extern "C" __value_in_regs Words bag_fields_00b374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 464;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00260c, text +0x00248c.
extern "C" __value_in_regs Words bag_fields_00260c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 140;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003044, text +0x002ec4.
extern "C" __value_in_regs Words kawaigari_fields_01a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c0, text +0x002f40.
extern "C" __value_in_regs Words kawaigari_fields_00d44c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 120) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00390c, text +0x00378c.
extern "C" __value_in_regs Words bag_fields_00390c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 != arg3)
        *reinterpret_cast<volatile unsigned *>(base + 76) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a60, text +0x0038e0.
extern "C" __value_in_regs Words bag_fields_003a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 156;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dd8, text +0x005c58.
extern "C" __value_in_regs Words bag_fields_005dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 180;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006674, text +0x0064f4.
extern "C" __value_in_regs Words bag_fields_006674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 180;
    saved5 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069a4, text +0x006824.
extern "C" __value_in_regs Words bag_fields_007db0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 206u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d90, text +0x006c10.
extern "C" __value_in_regs Words bag_fields_00ec74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 79u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00727c, text +0x0070fc.
extern "C" __value_in_regs Words joinfesta_fields_003828_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 5u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009028, text +0x008ea8.
extern "C" __value_in_regs Words bag_fields_00d9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090a0, text +0x008f20.
extern "C" __value_in_regs Words bag_fields_00d6e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 133u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a138, text +0x009fb8.
extern "C" __value_in_regs Words bag_fields_00a138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 28;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b68c, text +0x00b50c.
extern "C" __value_in_regs Words bag_fields_00b7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b734, text +0x00b5b4.
extern "C" __value_in_regs Words bag_fields_00b734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 131u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b824, text +0x00b6a4.
extern "C" __value_in_regs Words bag_fields_00eccc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 210u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b948, text +0x00b7c8.
extern "C" __value_in_regs Words bag_fields_00b948_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 253u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9a0, text +0x00b820.
extern "C" __value_in_regs Words bag_fields_00ece8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 117u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcc4, text +0x00bb44.
extern "C" __value_in_regs Words kawaigari_fields_013554_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 85u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcd4, text +0x00bb54.
extern "C" __value_in_regs Words bag_fields_00bcd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 86u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bce0, text +0x00bb60.
extern "C" __value_in_regs Words bag_fields_011488_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 87u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c468, text +0x00c2e8.
extern "C" __value_in_regs Words bag_fields_00e818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c46c, text +0x00c2ec.
extern "C" __value_in_regs Words bag_fields_00c46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 116;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d838, text +0x00d6b8.
extern "C" __value_in_regs Words bag_fields_00eb38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 210u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d870, text +0x00d6f0.
extern "C" __value_in_regs Words bag_fields_00ebbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 117u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da54, text +0x00d8d4.
extern "C" __value_in_regs Words bag_fields_00ec0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 229u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da60, text +0x00d8e0.
extern "C" __value_in_regs Words bag_fields_00ec18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 85u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db70, text +0x00d9f0.
extern "C" __value_in_regs Words bag_fields_00dbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb84, text +0x00ea04.
extern "C" __value_in_regs Words bag_fields_00d840_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 126u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb90, text +0x00ea10.
extern "C" __value_in_regs Words bag_fields_00eb90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 129u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ebf0, text +0x00ea70.
extern "C" __value_in_regs Words bag_fields_00d848_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 253u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec24, text +0x00eaa4.
extern "C" __value_in_regs Words bag_fields_00ec24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 86u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec34, text +0x00eab4.
extern "C" __value_in_regs Words bag_fields_00ec34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 87u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecd8, text +0x00eb58.
extern "C" __value_in_regs Words bag_fields_00b82c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 126u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f5c, text +0x011ddc.
extern "C" __value_in_regs Words bag_fields_011f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133fc, text +0x01327c.
extern "C" __value_in_regs Words bag_fields_0133fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 1u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013444, text +0x0132c4.
extern "C" __value_in_regs Words bag_fields_013444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 1u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136c0, text +0x013540.
extern "C" __value_in_regs Words bag_fields_0136c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 180;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013838, text +0x0136b8.
extern "C" __value_in_regs Words bag_fields_013838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 += 180;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg3 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
