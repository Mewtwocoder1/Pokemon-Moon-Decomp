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

// File 0x000490, text +0x000310.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004fc, text +0x00037c.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000588, text +0x000408.
extern "C" __value_in_regs Words box_add_0069a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00058c, text +0x00040c.
extern "C" __value_in_regs Words numberinput_add_00058c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000598, text +0x000418.
extern "C" __value_in_regs Words numberinput_add_000598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a0, text +0x000420.
extern "C" __value_in_regs Words numberinput_add_0005a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005c4, text +0x000444.
extern "C" __value_in_regs Words resort_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b8, text +0x000538.
extern "C" __value_in_regs Words numberinput_add_0006b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 516u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words numberinput_add_0006c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006cc, text +0x00054c.
extern "C" __value_in_regs Words numberinput_add_0006cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words battlevideoplayer_add_004c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d8, text +0x000558.
extern "C" __value_in_regs Words numberinput_ldr_0006d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000710, text +0x000590.
extern "C" __value_in_regs Words joinfestaprofile_add_000b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000728, text +0x0005a8.
extern "C" __value_in_regs Words staffroll_str_0038a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000748, text +0x0005c8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b47c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 178u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000754, text +0x0005d4.
extern "C" __value_in_regs Words box_str_027068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b0, text +0x000630.
extern "C" __value_in_regs Words numberinput_add_0007b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007c4, text +0x000644.
extern "C" __value_in_regs Words joinfesta_ldr_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e8, text +0x000668.
extern "C" __value_in_regs Words box_ldr_0240dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f0, text +0x000670.
extern "C" __value_in_regs Words numberinput_add_001144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000800, text +0x000680.
extern "C" __value_in_regs Words status_cmp_007e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000968, text +0x0007e8.
extern "C" __value_in_regs Words bag_add_0083bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c0, text +0x000840.
extern "C" __value_in_regs Words teamselect_ldr_00744c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c8, text +0x000848.
extern "C" __value_in_regs Words fieldmenu_add_00e4f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words numberinput_movne_0009f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a04, text +0x000884.
extern "C" __value_in_regs Words numberinput_add_000f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a28, text +0x0008a8.
extern "C" __value_in_regs Words numberinput_add_000a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a2c, text +0x0008ac.
extern "C" __value_in_regs Words numberinput_add_000a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a30, text +0x0008b0.
extern "C" __value_in_regs Words joinfesta_strh_00cd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a78, text +0x0008f8.
extern "C" __value_in_regs Words shop_add_0016f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a80, text +0x000900.
extern "C" __value_in_regs Words numberinput_ldr_000a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + 32u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa0, text +0x000920.
extern "C" __value_in_regs Words numberinput_asr_000aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = static_cast<int>(saved10) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa8, text +0x000928.
extern "C" __value_in_regs Words numberinput_rsb_000aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 0u - saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words numberinput_asr_000ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved11 = static_cast<int>(temp) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af0, text +0x000970.
extern "C" __value_in_regs Words numberinput_asr_000af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = static_cast<int>(saved8) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af8, text +0x000978.
extern "C" __value_in_regs Words numberinput_rsb_000af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 0u - saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b00, text +0x000980.
extern "C" __value_in_regs Words numberinput_add_000b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b08, text +0x000988.
extern "C" __value_in_regs Words numberinput_add_000b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b0c, text +0x00098c.
extern "C" __value_in_regs Words numberinput_asr_000b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = static_cast<int>(arg3) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b20, text +0x0009a0.
extern "C" __value_in_regs Words numberinput_str_000b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b4c, text +0x0009cc.
extern "C" __value_in_regs Words numberinput_add_000bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b54, text +0x0009d4.
extern "C" __value_in_regs Words numberinput_strh_000bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + arg1) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b8c, text +0x000a0c.
extern "C" __value_in_regs Words teamselect_add_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b94, text +0x000a14.
extern "C" __value_in_regs Words numberinput_add_000b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b98, text +0x000a18.
extern "C" __value_in_regs Words numberinput_ldr_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb4, text +0x000a34.
extern "C" __value_in_regs Words numberinput_add_000bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf0, text +0x000a70.
extern "C" __value_in_regs Words numberinput_ldrne_000bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c38, text +0x000ab8.
extern "C" __value_in_regs Words numberinput_add_000c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c54, text +0x000ad4.
extern "C" __value_in_regs Words numberinput_strheq_000c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb0, text +0x000b30.
extern "C" __value_in_regs Words numberinput_sub_000cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words live_ldr_002a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e0c, text +0x000c8c.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words nbr_mov_001314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words numberinput_ldrh_000f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words wazaomoidasi_strh_003f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words numberinput_add_000ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f80, text +0x000e00.
extern "C" __value_in_regs Words numberinput_add_000f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa4, text +0x000e24.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_0037a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb8, text +0x000e38.
extern "C" __value_in_regs Words numberinput_add_000fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words kawaigari_add_01dbe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff4, text +0x000e74.
extern "C" __value_in_regs Words numberinput_add_000ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001000, text +0x000e80.
extern "C" __value_in_regs Words numberinput_add_001000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b0, text +0x000f30.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words box_cmp_018dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00119c, text +0x00101c.
extern "C" __value_in_regs Words box_cmp_01ea44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words numberinput_add_001358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c8, text +0x001048.
extern "C" __value_in_regs Words gts_ldrh_005b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_003cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001214, text +0x001094.
extern "C" __value_in_regs Words wazaomoidasi_strh_00455c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001224, text +0x0010a4.
extern "C" __value_in_regs Words numberinput_ldrh_001314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012ac, text +0x00112c.
extern "C" __value_in_regs Words numberinput_str_001310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 32u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e0, text +0x001260.
extern "C" __value_in_regs Words numberinput_ldr_0013e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + (arg2 << 3));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013fc, text +0x00127c.
extern "C" __value_in_regs Words numberinput_cmp_0013fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 46u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00149c, text +0x00131c.
extern "C" __value_in_regs Words object_add_00a6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words numberinput_ldr_00159c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + (arg1 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014fc, text +0x00137c.
extern "C" __value_in_regs Words numberinput_add_0015a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001500, text +0x001380.
extern "C" __value_in_regs Words numberinput_add_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001538, text +0x0013b8.
extern "C" __value_in_regs Words box_cmp_016ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00165c, text +0x0014dc.
extern "C" __value_in_regs Words numberinput_add_00165c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001660, text +0x0014e0.
extern "C" __value_in_regs Words numberinput_str_001660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ec, text +0x00156c.
extern "C" __value_in_regs Words gts_ldrh_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f8, text +0x001578.
extern "C" __value_in_regs Words bag_ldrh_00c880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016fc, text +0x00157c.
extern "C" __value_in_regs Words numberinput_ldrh_0016fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words boxsearch_ldrb_004018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00179c, text +0x00161c.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a0, text +0x001620.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 45u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words resort_strb_022318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d0, text +0x001650.
extern "C" __value_in_regs Words resort_ldrb_01fd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words regulationselect_ldr_004e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001818, text +0x001698.
extern "C" __value_in_regs Words trainerphoto_strb_002a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00181c, text +0x00169c.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words joinfestaprofile_add_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs Words trainerphoto_strb_001d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00189c, text +0x00171c.
extern "C" __value_in_regs Words numberinput_strbne_00189c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 169u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018dc, text +0x00175c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e0, text +0x001760.
extern "C" __value_in_regs Words mysterygift_str_007dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words numberinput_strb_0018e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 168u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e8, text +0x001768.
extern "C" __value_in_regs Words numberinput_strb_0018e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 169u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words strinput_add_006714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d8, text +0x001858.
extern "C" __value_in_regs Words numberinput_add_0019d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e4, text +0x001864.
extern "C" __value_in_regs Words numberinput_add_0019e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f0, text +0x001870.
extern "C" __value_in_regs Words strinput_add_00676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a28, text +0x0018a8.
extern "C" __value_in_regs Words fieldmenu_sub_00e4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a2c, text +0x0018ac.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a9c, text +0x00191c.
extern "C" __value_in_regs Words resort_mov_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab8, text +0x001938.
extern "C" __value_in_regs Words strinput_cmn_006e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 3u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001abc, text +0x00193c.
extern "C" __value_in_regs Words numberinput_moveq_001abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad8, text +0x001958.
extern "C" __value_in_regs Words numberinput_movne_001ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af4, text +0x001974.
extern "C" __value_in_regs Words numberinput_movne_001af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001afc, text +0x00197c.
extern "C" __value_in_regs Words box_mov_007a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b14, text +0x001994.
extern "C" __value_in_regs Words numberinput_ldr_001b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b94, text +0x001a14.
extern "C" __value_in_regs Words quickmatch_moveq_002338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
