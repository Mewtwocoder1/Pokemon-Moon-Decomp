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

// File 0x00044c, text +0x0002cc.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000560, text +0x0003e0.
extern "C" __value_in_regs Words endroll_ldr_000560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005b4, text +0x000434.
extern "C" __value_in_regs Words kawaigari_add_00fb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000600, text +0x000480.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000604, text +0x000484.
extern "C" __value_in_regs Words endroll_strb_000604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words bag_strb_0117d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 157u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000610, text +0x000490.
extern "C" __value_in_regs Words endroll_strb_000610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 158u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000744, text +0x0005c4.
extern "C" __value_in_regs Words endroll_asr_000744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg1) >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00074c, text +0x0005cc.
extern "C" __value_in_regs Words endroll_add_00074c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000750, text +0x0005d0.
extern "C" __value_in_regs Words endroll_ldrh_000750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg2 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000758, text +0x0005d8.
extern "C" __value_in_regs Words endroll_ldrheq_000758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00075c, text +0x0005dc.
extern "C" __value_in_regs Words strinput_cmpeq_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg2 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000808, text +0x000688.
extern "C" __value_in_regs Words fieldmenu_str_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000858, text +0x0006d8.
extern "C" __value_in_regs Words fieldmenu_str_00ed34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words resort_lsl_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b38, text +0x0009b8.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c0c, text +0x000a8c.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c10, text +0x000a90.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d88, text +0x000c08.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words gts_streq_017f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010fc, text +0x000f7c.
extern "C" __value_in_regs Words endroll_add_0010fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00111c, text +0x000f9c.
extern "C" __value_in_regs Words endroll_add_00111c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words staffroll_and_0037ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001240, text +0x0010c0.
extern "C" __value_in_regs Words staffroll_add_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001244, text +0x0010c4.
extern "C" __value_in_regs Words staffroll_add_0037fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001250, text +0x0010d0.
extern "C" __value_in_regs Words staffroll_ldr_003808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001260, text +0x0010e0.
extern "C" __value_in_regs Words gts_ldr_010870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001268, text +0x0010e8.
extern "C" __value_in_regs Words nbr_ldr_004664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001270, text +0x0010f0.
extern "C" __value_in_regs Words staffroll_ldr_003828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001278, text +0x0010f8.
extern "C" __value_in_regs Words staffroll_ldr_003830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001280, text +0x001100.
extern "C" __value_in_regs Words staffroll_ldrb_003838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001288, text +0x001108.
extern "C" __value_in_regs Words staffroll_ldrb_003840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 117u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b0, text +0x001130.
extern "C" __value_in_regs Words strinput_ldr_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012ec, text +0x00116c.
extern "C" __value_in_regs Words staffroll_str_0038a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words battlespot_str_013a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001324, text +0x0011a4.
extern "C" __value_in_regs Words staffroll_add_0038dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words wazaoshie_str_0014c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001334, text +0x0011b4.
extern "C" __value_in_regs Words endroll_ldr_001334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001354, text +0x0011d4.
extern "C" __value_in_regs Words resort_str_00cd68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words battlespot_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a8, text +0x001228.
extern "C" __value_in_regs Words staffroll_str_0039b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b0, text +0x001230.
extern "C" __value_in_regs Words staffroll_str_0039c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
