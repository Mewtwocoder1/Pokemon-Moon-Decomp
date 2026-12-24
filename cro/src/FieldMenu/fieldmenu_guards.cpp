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

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words fieldmenu_guard_001908_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg1 | saved7) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6ec, text +0x00a56c.
extern "C" __value_in_regs Words fieldmenu_guard_00a6ec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6f8, text +0x00a578.
extern "C" __value_in_regs Words fieldmenu_guard_00a6f8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 15u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aba4, text +0x00aa24.
extern "C" __value_in_regs Words bag_guard_013958_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb4c, text +0x00c9cc.
extern "C" __value_in_regs Words mysterygift_guard_00f1dc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != saved5)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc70, text +0x00daf0.
extern "C" __value_in_regs Words fieldmenu_guard_00dc70_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 25u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e79c, text +0x00e61c.
extern "C" __value_in_regs Words fieldmenu_guard_00fd38_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 22u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7a8, text +0x00e628.
extern "C" __value_in_regs Words mysterygift_guard_009b18_3_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 != arg0 && arg0 != 24u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
