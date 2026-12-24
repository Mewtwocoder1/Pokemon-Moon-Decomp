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

// File 0x0005c4, text +0x000444.
extern "C" __value_in_regs Words capturetutorial_strbne_003d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000630, text +0x0004b0.
extern "C" __value_in_regs Words capturetutorial_str_000630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 792u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000638, text +0x0004b8.
extern "C" __value_in_regs Words capturetutorial_str_000638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 2180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00063c, text +0x0004bc.
extern "C" __value_in_regs Words capturetutorial_ldrb_00063c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b0, text +0x000630.
extern "C" __value_in_regs Words box_ldrb_01d154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000868, text +0x0006e8.
extern "C" __value_in_regs Words sequenceplayer_strb_01a220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 17u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000878, text +0x0006f8.
extern "C" __value_in_regs Words capturetutorial_str_000878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 4u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00088c, text +0x00070c.
extern "C" __value_in_regs Words capturetutorial_mov_00088c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 36700160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000898, text +0x000718.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b98, text +0x000a18.
extern "C" __value_in_regs Words capturetutorial_movle_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b9c, text +0x000a1c.
extern "C" __value_in_regs Words capturetutorial_strble_000b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba0, text +0x000a20.
extern "C" __value_in_regs Words capturetutorial_strle_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(arg0 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba4, text +0x000a24.
extern "C" __value_in_regs Words capturetutorial_subgt_000ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words capturetutorial_strgt_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(arg0 + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf4, text +0x000a74.
extern "C" __value_in_regs Words kawaigari_add_010464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf8, text +0x000a78.
extern "C" __value_in_regs Words capturetutorial_ldr_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c08, text +0x000a88.
extern "C" __value_in_regs Words capturetutorial_add_000c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c30, text +0x000ab0.
extern "C" __value_in_regs Words capturetutorial_add_000c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 836u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c34, text +0x000ab4.
extern "C" __value_in_regs Words capturetutorial_strb_000c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c68, text +0x000ae8.
extern "C" __value_in_regs Words finder_str_00765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 808u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c70, text +0x000af0.
extern "C" __value_in_regs Words capturetutorial_ldrb_001e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd4, text +0x000b54.
extern "C" __value_in_regs Words capturetutorial_mov_000cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 3584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd8, text +0x000b58.
extern "C" __value_in_regs Words capturetutorial_strb_000cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 832u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cec, text +0x000b6c.
extern "C" __value_in_regs Words movielib_str_006f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cf4, text +0x000b74.
extern "C" __value_in_regs Words capturetutorial_add_000cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d64, text +0x000be4.
extern "C" __value_in_regs Words capturetutorial_str_000d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da0, text +0x000c20.
extern "C" __value_in_regs Words capturetutorial_str_000da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words capturetutorial_str_000ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words capturetutorial_str_000e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e54, text +0x000cd4.
extern "C" __value_in_regs Words capturetutorial_str_000e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words capturetutorial_str_000e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2224u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea4, text +0x000d24.
extern "C" __value_in_regs Words capturetutorial_str_000ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2228u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec0, text +0x000d40.
extern "C" __value_in_regs Words capturetutorial_str_000ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2232u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec8, text +0x000d48.
extern "C" __value_in_regs Words capturetutorial_add_002264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed0, text +0x000d50.
extern "C" __value_in_regs Words capturetutorial_ldr_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f00, text +0x000d80.
extern "C" __value_in_regs Words capturetutorial_ldr_000f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words capturetutorial_str_000f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f34, text +0x000db4.
extern "C" __value_in_regs Words capturetutorial_ldr_000f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 1216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f38, text +0x000db8.
extern "C" __value_in_regs Words box_ldr_022198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f3c, text +0x000dbc.
extern "C" __value_in_regs Words capturetutorial_ldr_000f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f48, text +0x000dc8.
extern "C" __value_in_regs Words capturetutorial_str_000f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words capturetutorial_ldr_000f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words capturetutorial_add_001580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 876u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001030, text +0x000eb0.
extern "C" __value_in_regs Words capturetutorial_add_0015c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001068, text +0x000ee8.
extern "C" __value_in_regs Words capturetutorial_add_001068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg2 + 800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a8, text +0x000f28.
extern "C" __value_in_regs Words resort_add_01d368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010ac, text +0x000f2c.
extern "C" __value_in_regs Words capturetutorial_strh_0019c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 36u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words capturetutorial_strh_0019d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 36u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs Words capturetutorial_mov_0010d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 744u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs Words box_str_021eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 796u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001118, text +0x000f98.
extern "C" __value_in_regs Words resort_ldr_01c1a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b0, text +0x001030.
extern "C" __value_in_regs Words resort_ldr_01a820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words capturetutorial_ldr_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words capturetutorial_add_001234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 732u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs Words capturetutorial_add_001be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 2224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e8, text +0x001268.
extern "C" __value_in_regs Words capturetutorial_ldr_001bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs Words capturetutorial_ldr_001bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f8, text +0x001278.
extern "C" __value_in_regs Words resort_add_017750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001400, text +0x001280.
extern "C" __value_in_regs Words movielib_ldr_006b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001404, text +0x001284.
extern "C" __value_in_regs Words capturetutorial_ldr_001c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001408, text +0x001288.
extern "C" __value_in_regs Words capturetutorial_add_001c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words capturetutorial_addeq_001434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words capturetutorial_lslne_001438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg2 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00143c, text +0x0012bc.
extern "C" __value_in_regs Words capturetutorial_ldr_00220c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001444, text +0x0012c4.
extern "C" __value_in_regs Words capturetutorial_add_001444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001450, text +0x0012d0.
extern "C" __value_in_regs Words resort_add_01a310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00145c, text +0x0012dc.
extern "C" __value_in_regs Words capturetutorial_add_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001518, text +0x001398.
extern "C" __value_in_regs Words capturetutorial_add_001518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words capturetutorial_ldr_00203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00152c, text +0x0013ac.
extern "C" __value_in_regs Words capturetutorial_add_00152c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001548, text +0x0013c8.
extern "C" __value_in_regs Words capturetutorial_ldr_001f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001600, text +0x001480.
extern "C" __value_in_regs Words capturetutorial_add_001600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs Words capturetutorial_mov_001670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f4, text +0x001574.
extern "C" __value_in_regs Words capturetutorial_mov_0016f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words capturetutorial_str_00184c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words capturetutorial_add_0018d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 + 732u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ec, text +0x00186c.
extern "C" __value_in_regs Words mysterygift_mov_00c3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf4, text +0x001a74.
extern "C" __value_in_regs Words capturetutorial_mov_001bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c64, text +0x001ae4.
extern "C" __value_in_regs Words capturetutorial_ldr_001f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d24, text +0x001ba4.
extern "C" __value_in_regs Words capturetutorial_ldr_001d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 2216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d2c, text +0x001bac.
extern "C" __value_in_regs Words capturetutorial_mov_001d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words kawaigari_add_00330c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words capturetutorial_add_001d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d6c, text +0x001bec.
extern "C" __value_in_regs Words capturetutorial_ldr_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd4, text +0x001c54.
extern "C" __value_in_regs Words resort_add_011320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ddc, text +0x001c5c.
extern "C" __value_in_regs Words capturetutorial_add_001ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de4, text +0x001c64.
extern "C" __value_in_regs Words resort_cmp_004a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 13u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e0c, text +0x001c8c.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e14, text +0x001c94.
extern "C" __value_in_regs Words capturetutorial_ldr_0021f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e5c, text +0x001cdc.
extern "C" __value_in_regs Words capturetutorial_ldrne_001e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 2212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e88, text +0x001d08.
extern "C" __value_in_regs Words capturetutorial_mov_001e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f00, text +0x001d80.
extern "C" __value_in_regs Words capturetutorial_ldrb_001f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f08, text +0x001d88.
extern "C" __value_in_regs Words capturetutorial_addeq_001f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f0c, text +0x001d8c.
extern "C" __value_in_regs Words capturetutorial_addeq_001f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00205c, text +0x001edc.
extern "C" __value_in_regs Words capturetutorial_str_00205c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2196u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002064, text +0x001ee4.
extern "C" __value_in_regs Words capturetutorial_ldr_002064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002068, text +0x001ee8.
extern "C" __value_in_regs Words capturetutorial_add_002068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002074, text +0x001ef4.
extern "C" __value_in_regs Words movielib_ldr_006fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00208c, text +0x001f0c.
extern "C" __value_in_regs Words capturetutorial_str_00208c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2176u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words capturetutorial_ldr_0020b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words capturetutorial_str_0020cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 820u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e8, text +0x001f68.
extern "C" __value_in_regs Words capturetutorial_ldr_0020e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002100, text +0x001f80.
extern "C" __value_in_regs Words capturetutorial_str_002100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 796u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words resort_ldr_01aa44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words capturetutorial_str_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 808u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002154, text +0x001fd4.
extern "C" __value_in_regs Words capturetutorial_ldr_002154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00216c, text +0x001fec.
extern "C" __value_in_regs Words capturetutorial_str_00216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00217c, text +0x001ffc.
extern "C" __value_in_regs Words capturetutorial_ldr_00217c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002194, text +0x002014.
extern "C" __value_in_regs Words capturetutorial_str_002194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2224u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002198, text +0x002018.
extern "C" __value_in_regs Words movielib_ldr_006ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words capturetutorial_str_0021b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2228u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d0, text +0x002050.
extern "C" __value_in_regs Words capturetutorial_str_0021d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2232u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d4, text +0x002054.
extern "C" __value_in_regs Words capturetutorial_ldr_0021d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ec, text +0x00206c.
extern "C" __value_in_regs Words capturetutorial_str_0021ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2212u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002208, text +0x002088.
extern "C" __value_in_regs Words capturetutorial_str_002208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words capturetutorial_str_002224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2208u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002228, text +0x0020a8.
extern "C" __value_in_regs Words capturetutorial_ldr_002228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002240, text +0x0020c0.
extern "C" __value_in_regs Words capturetutorial_str_002240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2216u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002244, text +0x0020c4.
extern "C" __value_in_regs Words capturetutorial_ldr_002244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs Words capturetutorial_str_00225c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2220u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002270, text +0x0020f0.
extern "C" __value_in_regs Words kawaigari_sub_003bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002274, text +0x0020f4.
extern "C" __value_in_regs Words capturetutorial_sub_002274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002340, text +0x0021c0.
extern "C" __value_in_regs Words capturetutorial_strne_002340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00240c, text +0x00228c.
extern "C" __value_in_regs Words capturetutorial_ldrb_00240c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002474, text +0x0022f4.
extern "C" __value_in_regs Words capturetutorial_ldr_002474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024fc, text +0x00237c.
extern "C" __value_in_regs Words capturetutorial_strb_0024fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 18u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words capturetutorial_strb_0025f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 18u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words gts_strb_015024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 17u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002760, text +0x0025e0.
extern "C" __value_in_regs Words capturetutorial_ldrne_002760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words kawaigari_mov_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words capturetutorial_ldrb_002840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027b0, text +0x002630.
extern "C" __value_in_regs Words capturetutorial_ldr_002854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027cc, text +0x00264c.
extern "C" __value_in_regs Words capturetutorial_add_002870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002894, text +0x002714.
extern "C" __value_in_regs Words box_ldr_0265dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002958, text +0x0027d8.
extern "C" __value_in_regs Words capturetutorial_strb_002c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b24, text +0x0029a4.
extern "C" __value_in_regs Words capturetutorial_ldrb_002b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words box_ldrb_01d1f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b90, text +0x002a10.
extern "C" __value_in_regs Words status_strbne_0067bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words capturetutorial_strbeq_002ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d94, text +0x002c14.
extern "C" __value_in_regs Words gts_add_00bc38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f34, text +0x002db4.
extern "C" __value_in_regs Words capturetutorial_ldr_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f38, text +0x002db8.
extern "C" __value_in_regs Words capturetutorial_ldr_002f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs Words capturetutorial_str_003b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f4c, text +0x002dcc.
extern "C" __value_in_regs Words capturetutorial_strb_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 12u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa8, text +0x002e28.
extern "C" __value_in_regs Words capturetutorial_str_002fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 16u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fb8, text +0x002e38.
extern "C" __value_in_regs Words capturetutorial_ldrb_002fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe8, text +0x002e68.
extern "C" __value_in_regs Words capturetutorial_strb_002fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved10 + 24u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fec, text +0x002e6c.
extern "C" __value_in_regs Words capturetutorial_strb_002fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved10 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f8, text +0x002f78.
extern "C" __value_in_regs Words capturetutorial_strb_0031cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 13u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032cc, text +0x00314c.
extern "C" __value_in_regs Words capturetutorial_str_0032cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 20u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs Words capturetutorial_str_003368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 44u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a8, text +0x003228.
extern "C" __value_in_regs Words capturetutorial_ldrb_0033a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033bc, text +0x00323c.
extern "C" __value_in_regs Words capturetutorial_ldrb_0033bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00341c, text +0x00329c.
extern "C" __value_in_regs Words gts_ldrb_0106ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a4, text +0x003424.
extern "C" __value_in_regs Words capturetutorial_str_0035a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 48u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035bc, text +0x00343c.
extern "C" __value_in_regs Words gts_add_016ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003638, text +0x0034b8.
extern "C" __value_in_regs Words kisekae_ldrb_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words capturetutorial_strb_00363c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 23u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00368c, text +0x00350c.
extern "C" __value_in_regs Words capturetutorial_strh_00368c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036fc, text +0x00357c.
extern "C" __value_in_regs Words capturetutorial_ldrh_0036fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved7 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00372c, text +0x0035ac.
extern "C" __value_in_regs Words capturetutorial_strb_00372c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 22u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037a8, text +0x003628.
extern "C" __value_in_regs Words kawaigari_ldr_019564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037bc, text +0x00363c.
extern "C" __value_in_regs Words capturetutorial_strh_0037bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 20u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b60, text +0x0039e0.
extern "C" __value_in_regs Words capturetutorial_str_003b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 16u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words capturetutorial_ldr_003c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c58, text +0x003ad8.
extern "C" __value_in_regs Words kawaigari_strb_001264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e28, text +0x003ca8.
extern "C" __value_in_regs Words capturetutorial_strb_003e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 12u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e2c, text +0x003cac.
extern "C" __value_in_regs Words capturetutorial_strb_003e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 13u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e6c, text +0x003cec.
extern "C" __value_in_regs Words sequenceplayer_strb_010060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e70, text +0x003cf0.
extern "C" __value_in_regs Words capturetutorial_strb_003e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004720, text +0x0045a0.
extern "C" __value_in_regs Words capturetutorial_strb_004720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 132u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00472c, text +0x0045ac.
extern "C" __value_in_regs Words capturetutorial_add_00472c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004778, text +0x0045f8.
extern "C" __value_in_regs Words capturetutorial_strb_004810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00477c, text +0x0045fc.
extern "C" __value_in_regs Words capturetutorial_add_00477c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 2656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004780, text +0x004600.
extern "C" __value_in_regs Words capturetutorial_add_004780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a8, text +0x004628.
extern "C" __value_in_regs Words capturetutorial_strb_004928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047ac, text +0x00462c.
extern "C" __value_in_regs Words capturetutorial_add_0047ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047b4, text +0x004634.
extern "C" __value_in_regs Words capturetutorial_strb_0047b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 540u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c0, text +0x004640.
extern "C" __value_in_regs Words capturetutorial_add_0047c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d4, text +0x004654.
extern "C" __value_in_regs Words capturetutorial_add_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00480c, text +0x00468c.
extern "C" __value_in_regs Words capturetutorial_add_004a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004814, text +0x004694.
extern "C" __value_in_regs Words capturetutorial_add_004814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 740u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004818, text +0x004698.
extern "C" __value_in_regs Words capturetutorial_add_004818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004844, text +0x0046c4.
extern "C" __value_in_regs Words capturetutorial_add_004844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 820u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00484c, text +0x0046cc.
extern "C" __value_in_regs Words capturetutorial_strb_00484c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 948u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004854, text +0x0046d4.
extern "C" __value_in_regs Words capturetutorial_add_004854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004858, text +0x0046d8.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00485c, text +0x0046dc.
extern "C" __value_in_regs Words capturetutorial_add_00485c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 1584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004860, text +0x0046e0.
extern "C" __value_in_regs Words capturetutorial_orr_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004874, text +0x0046f4.
extern "C" __value_in_regs Words capturetutorial_add_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004878, text +0x0046f8.
extern "C" __value_in_regs Words capturetutorial_add_004878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004898, text +0x004718.
extern "C" __value_in_regs Words capturetutorial_add_004898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048dc, text +0x00475c.
extern "C" __value_in_regs Words capturetutorial_strb_00497c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e0, text +0x004760.
extern "C" __value_in_regs Words capturetutorial_add_0048e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ec, text +0x00476c.
extern "C" __value_in_regs Words capturetutorial_add_0048ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f0, text +0x004770.
extern "C" __value_in_regs Words capturetutorial_orr_0048f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f4, text +0x004774.
extern "C" __value_in_regs Words capturetutorial_add_0048f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00490c, text +0x00478c.
extern "C" __value_in_regs Words capturetutorial_add_00490c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00492c, text +0x0047ac.
extern "C" __value_in_regs Words capturetutorial_add_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004978, text +0x0047f8.
extern "C" __value_in_regs Words capturetutorial_add_004978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004980, text +0x004800.
extern "C" __value_in_regs Words capturetutorial_add_004980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004988, text +0x004808.
extern "C" __value_in_regs Words capturetutorial_add_004988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00498c, text +0x00480c.
extern "C" __value_in_regs Words capturetutorial_orr_00498c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004990, text +0x004810.
extern "C" __value_in_regs Words capturetutorial_add_004990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 476u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049b4, text +0x004834.
extern "C" __value_in_regs Words capturetutorial_add_0049b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049d8, text +0x004858.
extern "C" __value_in_regs Words capturetutorial_strb_004d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049e0, text +0x004860.
extern "C" __value_in_regs Words capturetutorial_strb_004f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049f8, text +0x004878.
extern "C" __value_in_regs Words capturetutorial_add_0049f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 2112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a1c, text +0x00489c.
extern "C" __value_in_regs Words capturetutorial_add_004a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 2112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a34, text +0x0048b4.
extern "C" __value_in_regs Words capturetutorial_strb_004ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 128u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a38, text +0x0048b8.
extern "C" __value_in_regs Words capturetutorial_add_004a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a3c, text +0x0048bc.
extern "C" __value_in_regs Words capturetutorial_add_005084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a64, text +0x0048e4.
extern "C" __value_in_regs Words gts_add_00b958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a68, text +0x0048e8.
extern "C" __value_in_regs Words capturetutorial_strb_0050b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a78, text +0x0048f8.
extern "C" __value_in_regs Words capturetutorial_add_004a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a7c, text +0x0048fc.
extern "C" __value_in_regs Words gts_add_00bb40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b24, text +0x0049a4.
extern "C" __value_in_regs Words capturetutorial_add_004b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b7c, text +0x0049fc.
extern "C" __value_in_regs Words capturetutorial_add_004b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 660u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words capturetutorial_add_004bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be0, text +0x004a60.
extern "C" __value_in_regs Words capturetutorial_add_004be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf0, text +0x004a70.
extern "C" __value_in_regs Words capturetutorial_add_004bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 544u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf8, text +0x004a78.
extern "C" __value_in_regs Words capturetutorial_orr_004bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 | 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs Words gts_add_0067b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c14, text +0x004a94.
extern "C" __value_in_regs Words capturetutorial_add_0052b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c18, text +0x004a98.
extern "C" __value_in_regs Words capturetutorial_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c30, text +0x004ab0.
extern "C" __value_in_regs Words capturetutorial_add_004c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c3c, text +0x004abc.
extern "C" __value_in_regs Words capturetutorial_add_004c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c54, text +0x004ad4.
extern "C" __value_in_regs Words capturetutorial_add_004c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 2560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrh_002b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c68, text +0x004ae8.
extern "C" __value_in_regs Words capturetutorial_add_004c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c74, text +0x004af4.
extern "C" __value_in_regs Words object_add_003404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c8c, text +0x004b0c.
extern "C" __value_in_regs Words capturetutorial_add_004c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 2304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c94, text +0x004b14.
extern "C" __value_in_regs Words capturetutorial_strh_004c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 208u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c9c, text +0x004b1c.
extern "C" __value_in_regs Words object_add_0035ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cac, text +0x004b2c.
extern "C" __value_in_regs Words capturetutorial_add_004cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb8, text +0x004b38.
extern "C" __value_in_regs Words capturetutorial_strb_004cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 132u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc4, text +0x004b44.
extern "C" __value_in_regs Words capturetutorial_add_004cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc8, text +0x004b48.
extern "C" __value_in_regs Words bag_mov_001a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cd4, text +0x004b54.
extern "C" __value_in_regs Words resort_add_0089c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words capturetutorial_add_004cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d0c, text +0x004b8c.
extern "C" __value_in_regs Words capturetutorial_add_004d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d10, text +0x004b90.
extern "C" __value_in_regs Words capturetutorial_strb_004e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 128u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d14, text +0x004b94.
extern "C" __value_in_regs Words capturetutorial_add_004d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 1004u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d18, text +0x004b98.
extern "C" __value_in_regs Words capturetutorial_add_004d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d44, text +0x004bc4.
extern "C" __value_in_regs Words capturetutorial_add_004d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d4c, text +0x004bcc.
extern "C" __value_in_regs Words capturetutorial_strb_004d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 540u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d54, text +0x004bd4.
extern "C" __value_in_regs Words capturetutorial_add_004da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d5c, text +0x004bdc.
extern "C" __value_in_regs Words capturetutorial_add_004d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words capturetutorial_orr_004db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d64, text +0x004be4.
extern "C" __value_in_regs Words capturetutorial_add_004d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs Words capturetutorial_add_004d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 1328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs Words capturetutorial_strb_004e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved10 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dac, text +0x004c2c.
extern "C" __value_in_regs Words capturetutorial_add_004dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db4, text +0x004c34.
extern "C" __value_in_regs Words capturetutorial_add_004db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd4, text +0x004c54.
extern "C" __value_in_regs Words capturetutorial_add_004dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df4, text +0x004c74.
extern "C" __value_in_regs Words capturetutorial_add_004df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df8, text +0x004c78.
extern "C" __value_in_regs Words capturetutorial_add_004df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 820u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words capturetutorial_add_004e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e3c, text +0x004cbc.
extern "C" __value_in_regs Words capturetutorial_add_004e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e40, text +0x004cc0.
extern "C" __value_in_regs Words capturetutorial_add_004e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e48, text +0x004cc8.
extern "C" __value_in_regs Words capturetutorial_add_004e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e70, text +0x004cf0.
extern "C" __value_in_regs Words capturetutorial_add_004e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 3184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs Words capturetutorial_mov_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ea0, text +0x004d20.
extern "C" __value_in_regs Words capturetutorial_add_004ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 924u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ebc, text +0x004d3c.
extern "C" __value_in_regs Words capturetutorial_add_004ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 932u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ee4, text +0x004d64.
extern "C" __value_in_regs Words capturetutorial_add_005000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eec, text +0x004d6c.
extern "C" __value_in_regs Words capturetutorial_add_004eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f50, text +0x004dd0.
extern "C" __value_in_regs Words capturetutorial_add_004f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 508u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f58, text +0x004dd8.
extern "C" __value_in_regs Words capturetutorial_add_004f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 620u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f88, text +0x004e08.
extern "C" __value_in_regs Words capturetutorial_add_004f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 3712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fc0, text +0x004e40.
extern "C" __value_in_regs Words capturetutorial_add_004fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 1056u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005008, text +0x004e88.
extern "C" __value_in_regs Words capturetutorial_add_005008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words capturetutorial_add_005038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005040, text +0x004ec0.
extern "C" __value_in_regs Words capturetutorial_add_005078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005044, text +0x004ec4.
extern "C" __value_in_regs Words capturetutorial_add_005044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 904u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005048, text +0x004ec8.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005080, text +0x004f00.
extern "C" __value_in_regs Words capturetutorial_add_005080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005140, text +0x004fc0.
extern "C" __value_in_regs Words capturetutorial_add_0052b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00514c, text +0x004fcc.
extern "C" __value_in_regs Words capturetutorial_add_0052bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
