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

// File 0x000274, text +0x0000f4.
extern "C" __value_in_regs Words fielddemo_addeq_000274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003b4, text +0x000234.
extern "C" __value_in_regs Words fielddemo_ldrsb_0003b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003d0, text +0x000250.
extern "C" __value_in_regs Words movielib_str_005254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000464, text +0x0002e4.
extern "C" __value_in_regs Words resort_sub_02209c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000478, text +0x0002f8.
extern "C" __value_in_regs Words fielddemo_str_000478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004d8, text +0x000358.
extern "C" __value_in_regs Words gts_add_019078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c0, text +0x000540.
extern "C" __value_in_regs Words kawaigari_ldr_01e7d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d8, text +0x000558.
extern "C" __value_in_regs Words fielddemo_mov_0006d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 28311552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006e0, text +0x000560.
extern "C" __value_in_regs Words gameclearsave_mov_000c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 3145728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000744, text +0x0005c4.
extern "C" __value_in_regs Words finder_strb_001b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
