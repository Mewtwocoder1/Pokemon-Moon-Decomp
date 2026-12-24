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

// File 0x0002f0, text +0x000170.
extern "C" __value_in_regs Words battlespot_add_015fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000350, text +0x0001d0.
extern "C" __value_in_regs Words resort_add_01bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000354, text +0x0001d4.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 3328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000358, text +0x0001d8.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 788u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00035c, text +0x0001dc.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 249u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000360, text +0x0001e0.
extern "C" __value_in_regs Words finder_ldrb_006f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 33u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003ac, text +0x00022c.
extern "C" __value_in_regs Words gts_strb_0116d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003e0, text +0x000260.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrb_000d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1461u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000408, text +0x000288.
extern "C" __value_in_regs Words kawaigari_add_010d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000414, text +0x000294.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004a0, text +0x000320.
extern "C" __value_in_regs Words gts_add_010724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004a8, text +0x000328.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 32u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004ac, text +0x00032c.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_0004ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 33u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004d0, text +0x000350.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrb_0005a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004dc, text +0x00035c.
extern "C" __value_in_regs Words finder_add_005824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004f8, text +0x000378.
extern "C" __value_in_regs Words fieldbattleinstevent_add_0004f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004fc, text +0x00037c.
extern "C" __value_in_regs Words miracletrade_add_0043b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 748u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000500, text +0x000380.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000508, text +0x000388.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrsb_000508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00050c, text +0x00038c.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrsb_00050c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000514, text +0x000394.
extern "C" __value_in_regs Words fieldbattleinstevent_movne_000514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00051c, text +0x00039c.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_00051c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 3576u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000520, text +0x0003a0.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1460u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000560, text +0x0003e0.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 796u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000564, text +0x0003e4.
extern "C" __value_in_regs Words fieldbattleinstevent_ldr_000564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 3572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000568, text +0x0003e8.
extern "C" __value_in_regs Words fieldbattleinstevent_ldr_000568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 1808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000570, text +0x0003f0.
extern "C" __value_in_regs Words fieldbattleinstevent_movle_000570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000584, text +0x000404.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 33u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005b0, text +0x000430.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrb_0005b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 3576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005b4, text +0x000434.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrb_0005b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 3577u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d0, text +0x000450.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_0005d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 732u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005f0, text +0x000470.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_0005f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 732u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000600, text +0x000480.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 732u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000638, text +0x0004b8.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f0, text +0x000670.
extern "C" __value_in_regs Words fieldbattleinstevent_ldr_0007f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000868, text +0x0006e8.
extern "C" __value_in_regs Words fieldbattleinstevent_strh_000868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 48u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a0, text +0x000720.
extern "C" __value_in_regs Words fieldbattleinstevent_movhi_001198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a4, text +0x000724.
extern "C" __value_in_regs Words fieldbattleinstevent_addhi_00119c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = saved5 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e0, text +0x000760.
extern "C" __value_in_regs Words status_strb_00a2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b8, text +0x000838.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 33u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ec, text +0x00086c.
extern "C" __value_in_regs Words box_ldrh_0055dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b78, text +0x0009f8.
extern "C" __value_in_regs Words fieldbattleinstevent_strbne_000b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bdc, text +0x000a5c.
extern "C" __value_in_regs Words fieldbattleinstevent_strb_000bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1461u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c54, text +0x000ad4.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ca4, text +0x000b24.
extern "C" __value_in_regs Words fieldbattleinstevent_addhi_00129c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = saved5 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cac, text +0x000b2c.
extern "C" __value_in_regs Words fieldbattleinstevent_movhi_0012a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = 3136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb0, text +0x000b30.
extern "C" __value_in_regs Words fieldbattleinstevent_addhi_0012a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = saved7 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cbc, text +0x000b3c.
extern "C" __value_in_regs Words fieldbattleinstevent_ldrb_0012b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 33u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e00, text +0x000c80.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 4864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e28, text +0x000ca8.
extern "C" __value_in_regs Words fieldbattleinstevent_add_000ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 4864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e78, text +0x000cf8.
extern "C" __value_in_regs Words fieldbattleinstevent_mov_000e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 3136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb0, text +0x000d30.
extern "C" __value_in_regs Words kawaigari_add_015bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb4, text +0x000d34.
extern "C" __value_in_regs Words resort_add_021538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa8, text +0x000e28.
extern "C" __value_in_regs Words config_sub_0041c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00104c, text +0x000ecc.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
