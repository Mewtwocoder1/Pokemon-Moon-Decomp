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

// File 0x0003f4, text +0x000274.
extern "C" __value_in_regs Words fieldmenu_ldrb_004278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000408, text +0x000288.
extern "C" __value_in_regs Words gameover_strbeq_000408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 45u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000718, text +0x000598.
extern "C" __value_in_regs Words gameover_strb_000718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words staffroll_mov_002db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 16777216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words gameover_mov_000a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 16252928u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b88, text +0x000a08.
extern "C" __value_in_regs Words gts_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb4, text +0x000a34.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c1c, text +0x000a9c.
extern "C" __value_in_regs Words gameover_add_000c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dd4, text +0x000c54.
extern "C" __value_in_regs Words kawaigari_str_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec8, text +0x000d48.
extern "C" __value_in_regs Words kawaigari_addne_00e640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ecc, text +0x000d4c.
extern "C" __value_in_regs Words gts_ldrne_017084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa0, text +0x000e20.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words gameover_strbeq_00105c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words gameover_mov_001080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words gameover_ldrb_001088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001150, text +0x000fd0.
extern "C" __value_in_regs Words gameover_strb_0012dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 13u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a4, text +0x001024.
extern "C" __value_in_regs Words box_ldrb_01d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001244, text +0x0010c4.
extern "C" __value_in_regs Words battlespot_and_00a7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f4, text +0x001174.
extern "C" __value_in_regs Words gameover_subeq_0012f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f8, text +0x001178.
extern "C" __value_in_regs Words heroselect_subne_0014a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
