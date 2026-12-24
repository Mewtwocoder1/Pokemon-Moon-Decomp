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

// File 0x000594, text +0x000414.
extern "C" __value_in_regs Words kawaigari_fields_00d44c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 120) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005c8, text +0x000448.
extern "C" __value_in_regs Words numberinput_fields_0005c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005cc, text +0x00044c.
extern "C" __value_in_regs Words joinfesta_fields_002580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000974, text +0x0007f4.
extern "C" __value_in_regs Words resort_fields_020158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (static_cast<int>(arg2) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa4, text +0x000924.
extern "C" __value_in_regs Words numberinput_fields_000aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 - (static_cast<int>(saved10) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words numberinput_fields_000ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg2 += 8;
    *reinterpret_cast<volatile unsigned *>(arg2 + 0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af4, text +0x000974.
extern "C" __value_in_regs Words numberinput_fields_000af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 - (static_cast<int>(saved8) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b10, text +0x000990.
extern "C" __value_in_regs Words numberinput_fields_000b10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + saved10;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words numberinput_fields_000b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 += 8;
    *reinterpret_cast<volatile unsigned *>(saved9 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f38, text +0x000db8.
extern "C" __value_in_regs Words numberinput_fields_000f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 24;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words numberinput_fields_0018d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 += 104;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e0, text +0x001860.
extern "C" __value_in_regs Words resort_fields_0201d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 20) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
