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

// File 0x000644, text +0x0004c4.
extern "C" __value_in_regs Words findermenu_lsl_003bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000648, text +0x0004c8.
extern "C" __value_in_regs Words status_strb_007c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006cc, text +0x00054c.
extern "C" __value_in_regs Words status_ldr_007cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000724, text +0x0005a4.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00084c, text +0x0006cc.
extern "C" __value_in_regs Words status_ldrb_00112c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00089c, text +0x00071c.
extern "C" __value_in_regs Words status_ldrbne_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008cc, text +0x00074c.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00094c, text +0x0007cc.
extern "C" __value_in_regs Words status_strb_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000950, text +0x0007d0.
extern "C" __value_in_regs Words status_strb_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000afc, text +0x00097c.
extern "C" __value_in_regs Words langselect_strb_000afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bdc, text +0x000a5c.
extern "C" __value_in_regs Words resort_ldrb_014a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c54, text +0x000ad4.
extern "C" __value_in_regs Words langselect_ldrb_000c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 67u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c5c, text +0x000adc.
extern "C" __value_in_regs Words langselect_mov_000c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ca0, text +0x000b20.
extern "C" __value_in_regs Words langselect_strb_000da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 67u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd0, text +0x000b50.
extern "C" __value_in_regs Words nbr_ldr_008754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d20, text +0x000ba0.
extern "C" __value_in_regs Words langselect_strbne_000d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 67u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d7c, text +0x000bfc.
extern "C" __value_in_regs Words langselect_ldrne_0029d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words mysterygift_movne_0012c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f1c, text +0x000d9c.
extern "C" __value_in_regs Words joinfesta_strb_0099c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f2c, text +0x000dac.
extern "C" __value_in_regs Words gts_add_0027d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f38, text +0x000db8.
extern "C" __value_in_regs Words battlevideoplayer_strb_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f64, text +0x000de4.
extern "C" __value_in_regs Words langselect_ldrb_000f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa4, text +0x000e24.
extern "C" __value_in_regs Words gts_ldrb_0076a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fac, text +0x000e2c.
extern "C" __value_in_regs Words mysterygift_strb_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001210, text +0x001090.
extern "C" __value_in_regs Words resort_mov_00cb4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001238, text +0x0010b8.
extern "C" __value_in_regs Words kawaigari_ldrb_01c318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001244, text +0x0010c4.
extern "C" __value_in_regs Words langselect_strbeq_001244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001300, text +0x001180.
extern "C" __value_in_regs Words langselect_ldrb_001300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001304, text +0x001184.
extern "C" __value_in_regs Words langselect_mov_001304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001338, text +0x0011b8.
extern "C" __value_in_regs Words langselect_mov_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words langselect_strb_001340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001364, text +0x0011e4.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words langselect_strb_0013b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c8, text +0x001248.
extern "C" __value_in_regs Words langselect_strbne_0013c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 66u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words langselect_add_0014c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ec, text +0x00136c.
extern "C" __value_in_regs Words battlespot_strb_016154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words langselect_strb_0014f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f4, text +0x001374.
extern "C" __value_in_regs Words langselect_strb_0014f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 67u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words battlespot_strb_0168a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014fc, text +0x00137c.
extern "C" __value_in_regs Words langselect_strb_0014fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001508, text +0x001388.
extern "C" __value_in_regs Words langselect_strb_001508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c0, text +0x001440.
extern "C" __value_in_regs Words resort_add_020584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c4, text +0x001444.
extern "C" __value_in_regs Words langselect_add_0015c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e8, text +0x001468.
extern "C" __value_in_regs Words box_str_026260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 80u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ec, text +0x00146c.
extern "C" __value_in_regs Words sequenceplayer_ldr_015cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001658, text +0x0014d8.
extern "C" __value_in_regs Words langselect_ldr_001658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e4, text +0x001564.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00178c, text +0x00160c.
extern "C" __value_in_regs Words langselect_add_00178c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a0, text +0x001620.
extern "C" __value_in_regs Words capturetutorial_add_00152c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b8, text +0x001738.
extern "C" __value_in_regs Words box_strb_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words fieldmenu_ldrb_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a8, text +0x001828.
extern "C" __value_in_regs Words mysterygift_add_001650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words box_add_01d688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f0, text +0x001870.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a10, text +0x001890.
extern "C" __value_in_regs Words langselect_ldrb_001a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 303u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a38, text +0x0018b8.
extern "C" __value_in_regs Words fieldmenu_ldrb_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a48, text +0x0018c8.
extern "C" __value_in_regs Words langselect_add_001a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a7c, text +0x0018fc.
extern "C" __value_in_regs Words langselect_ldrb_001b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a84, text +0x001904.
extern "C" __value_in_regs Words langselect_ldr_001a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad4, text +0x001954.
extern "C" __value_in_regs Words langselect_strb_001c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 303u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b54, text +0x0019d4.
extern "C" __value_in_regs Words resort_ldrb_00c700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b80, text +0x001a00.
extern "C" __value_in_regs Words langselect_strb_001cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved6) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba8, text +0x001a28.
extern "C" __value_in_regs Words langselect_ldr_001ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg1 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words box_moveq_01023c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bbc, text +0x001a3c.
extern "C" __value_in_regs Words langselect_movne_001bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words langselect_addeq_001bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved5 + 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc4, text +0x001a44.
extern "C" __value_in_regs Words langselect_addne_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = saved5 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs Words status_add_0062a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c74, text +0x001af4.
extern "C" __value_in_regs Words qrreader_ldrb_006e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c84, text +0x001b04.
extern "C" __value_in_regs Words langselect_addeq_001c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved5 + 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c88, text +0x001b08.
extern "C" __value_in_regs Words langselect_addne_001c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dac, text +0x001c2c.
extern "C" __value_in_regs Words box_ldrb_00c038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db4, text +0x001c34.
extern "C" __value_in_regs Words langselect_ldrbeq_001db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 67u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e10, text +0x001c90.
extern "C" __value_in_regs Words langselect_strb_003704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 320u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e14, text +0x001c94.
extern "C" __value_in_regs Words langselect_strb_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 322u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words langselect_strb_001e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 323u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e4c, text +0x001ccc.
extern "C" __value_in_regs Words langselect_ldrb_00372c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 67u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001edc, text +0x001d5c.
extern "C" __value_in_regs Words langselect_add_001edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f00, text +0x001d80.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words langselect_add_001f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f0c, text +0x001d8c.
extern "C" __value_in_regs Words langselect_ldr_001f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f14, text +0x001d94.
extern "C" __value_in_regs Words langselect_ldr_001f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00203c, text +0x001ebc.
extern "C" __value_in_regs Words mysterygift_movcc_00ad04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words mysterygift_movcs_00ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg2 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002068, text +0x001ee8.
extern "C" __value_in_regs Words langselect_add_002068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00206c, text +0x001eec.
extern "C" __value_in_regs Words wazaoshie_ldr_0027d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words wazaoshie_str_00291c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words mysterygift_ldr_0015e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words resort_add_00f5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002248, text +0x0020c8.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c4, text +0x002144.
extern "C" __value_in_regs Words langselect_ldr_0022c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e8, text +0x002168.
extern "C" __value_in_regs Words langselect_ldr_0022e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002300, text +0x002180.
extern "C" __value_in_regs Words langselect_ldr_0032e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words langselect_moveq_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00232c, text +0x0021ac.
extern "C" __value_in_regs Words box_moveq_018ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002350, text +0x0021d0.
extern "C" __value_in_regs Words langselect_strb_002350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 300u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002368, text +0x0021e8.
extern "C" __value_in_regs Words findermenu_ldr_002ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002370, text +0x0021f0.
extern "C" __value_in_regs Words langselect_ldrb_002370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002388, text +0x002208.
extern "C" __value_in_regs Words bag_add_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002390, text +0x002210.
extern "C" __value_in_regs Words langselect_strb_002390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 300u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002464, text +0x0022e4.
extern "C" __value_in_regs Words langselect_moveq_002464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002470, text +0x0022f0.
extern "C" __value_in_regs Words langselect_moveq_002470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002474, text +0x0022f4.
extern "C" __value_in_regs Words langselect_moveq_002474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002480, text +0x002300.
extern "C" __value_in_regs Words langselect_moveq_002480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002484, text +0x002304.
extern "C" __value_in_regs Words langselect_moveq_002484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d4, text +0x002354.
extern "C" __value_in_regs Words langselect_strb_0024d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00258c, text +0x00240c.
extern "C" __value_in_regs Words status_ldrne_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025b4, text +0x002434.
extern "C" __value_in_regs Words status_ldr_007b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words kisekae_ldr_006a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027b0, text +0x002630.
extern "C" __value_in_regs Words status_ldr_001d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027cc, text +0x00264c.
extern "C" __value_in_regs Words langselect_ldr_0027cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved5 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ec, text +0x00266c.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002800, text +0x002680.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002850, text +0x0026d0.
extern "C" __value_in_regs Words langselect_ldrb_002850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned char *>(temp + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002854, text +0x0026d4.
extern "C" __value_in_regs Words langselect_and_002854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002858, text +0x0026d8.
extern "C" __value_in_regs Words langselect_orr_002858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 | 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00285c, text +0x0026dc.
extern "C" __value_in_regs Words langselect_strb_00285c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 68u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002884, text +0x002704.
extern "C" __value_in_regs Words langselect_strb_003db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 3u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs Words gts_strb_011104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words langselect_ldrsb_0028b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c0, text +0x002740.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028e0, text +0x002760.
extern "C" __value_in_regs Words langselect_ldrsb_0028e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002910, text +0x002790.
extern "C" __value_in_regs Words resort_str_009838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00292c, text +0x0027ac.
extern "C" __value_in_regs Words resort_str_009854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002984, text +0x002804.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae8, text +0x002968.
extern "C" __value_in_regs Words langselect_ldrne_002ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words boxsearch_ldr_0008d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b84, text +0x002a04.
extern "C" __value_in_regs Words qrreader_add_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words langselect_ldr_002ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c2c, text +0x002aac.
extern "C" __value_in_regs Words langselect_ldrb_002c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words langselect_sub_002c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c3c, text +0x002abc.
extern "C" __value_in_regs Words resort_add_010628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c40, text +0x002ac0.
extern "C" __value_in_regs Words langselect_add_002c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c5c, text +0x002adc.
extern "C" __value_in_regs Words langselect_ldrb_002c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c60, text +0x002ae0.
extern "C" __value_in_regs Words box_cmp_00602c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c68, text +0x002ae8.
extern "C" __value_in_regs Words langselect_add_002c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c74, text +0x002af4.
extern "C" __value_in_regs Words langselect_add_002c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca8, text +0x002b28.
extern "C" __value_in_regs Words langselect_add_002ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cb4, text +0x002b34.
extern "C" __value_in_regs Words sequenceplayer_add_003d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc0, text +0x002b40.
extern "C" __value_in_regs Words langselect_sub_002cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ccc, text +0x002b4c.
extern "C" __value_in_regs Words langselect_add_002cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce8, text +0x002b68.
extern "C" __value_in_regs Words langselect_add_002ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d08, text +0x002b88.
extern "C" __value_in_regs Words langselect_cmp_002d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (saved5 == temp)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d10, text +0x002b90.
extern "C" __value_in_regs Words langselect_add_002d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d14, text +0x002b94.
extern "C" __value_in_regs Words langselect_add_002d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d1c, text +0x002b9c.
extern "C" __value_in_regs Words langselect_add_002d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d2c, text +0x002bac.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0049e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d6c, text +0x002bec.
extern "C" __value_in_regs Words sequenceplayer_ldr_00891c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dac, text +0x002c2c.
extern "C" __value_in_regs Words box_ldr_00235c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs Words langselect_ldrbne_002dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e70, text +0x002cf0.
extern "C" __value_in_regs Words langselect_add_002e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb4, text +0x002d34.
extern "C" __value_in_regs Words langselect_strb_002f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 303u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb8, text +0x002d38.
extern "C" __value_in_regs Words langselect_strb_00382c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 304u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec0, text +0x002d40.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words langselect_strb_002ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 325u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002edc, text +0x002d5c.
extern "C" __value_in_regs Words langselect_strb_002edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f00, text +0x002d80.
extern "C" __value_in_regs Words langselect_ldrsb_002f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words langselect_ldrb_00364c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words langselect_strb_002f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f88, text +0x002e08.
extern "C" __value_in_regs Words langselect_mov_002f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fb4, text +0x002e34.
extern "C" __value_in_regs Words langselect_mov_002fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd4, text +0x002e54.
extern "C" __value_in_regs Words langselect_add_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd8, text +0x002e58.
extern "C" __value_in_regs Words battlevideoplayer_add_008e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words finder_add_002284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff8, text +0x002e78.
extern "C" __value_in_regs Words sequenceplayer_add_010164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f8, text +0x002f78.
extern "C" __value_in_regs Words bag_ldr_012b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 308u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003118, text +0x002f98.
extern "C" __value_in_regs Words langselect_str_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 308u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003130, text +0x002fb0.
extern "C" __value_in_regs Words langselect_ldr_003130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003168, text +0x002fe8.
extern "C" __value_in_regs Words battletree_str_000d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003188, text +0x003008.
extern "C" __value_in_regs Words langselect_str_003188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00321c, text +0x00309c.
extern "C" __value_in_regs Words langselect_add_00321c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003220, text +0x0030a0.
extern "C" __value_in_regs Words fieldmenu_str_00eda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003230, text +0x0030b0.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003278, text +0x0030f8.
extern "C" __value_in_regs Words fieldmenu_str_00b45c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 272u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00327c, text +0x0030fc.
extern "C" __value_in_regs Words bag_ldr_012f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032b0, text +0x003130.
extern "C" __value_in_regs Words langselect_str_0032b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 276u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032bc, text +0x00313c.
extern "C" __value_in_regs Words box_mov_01a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003304, text +0x003184.
extern "C" __value_in_regs Words langselect_add_003304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003330, text +0x0031b0.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003350, text +0x0031d0.
extern "C" __value_in_regs Words langselect_str_003350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 312u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00335c, text +0x0031dc.
extern "C" __value_in_regs Words status_strb_007390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003388, text +0x003208.
extern "C" __value_in_regs Words langselect_ldrb_003388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 323u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00339c, text +0x00321c.
extern "C" __value_in_regs Words langselect_ldrb_00339c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 322u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a8, text +0x003228.
extern "C" __value_in_regs Words langselect_strbcc_0033a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 322u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033b0, text +0x003230.
extern "C" __value_in_regs Words langselect_ldrb_0033b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033cc, text +0x00324c.
extern "C" __value_in_regs Words langselect_strb_0033cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 323u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033d0, text +0x003250.
extern "C" __value_in_regs Words box_ldrb_0218ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs Words langselect_strb_003410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 304u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words langselect_ldrb_00363c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003640, text +0x0034c0.
extern "C" __value_in_regs Words langselect_ldrsb_003640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words langselect_strb_003840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 323u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words langselect_str_00376c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 316u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b4, text +0x003534.
extern "C" __value_in_regs Words langselect_strb_003834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 321u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" __value_in_regs Words langselect_ldrb_0036d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d8, text +0x003558.
extern "C" __value_in_regs Words langselect_strbne_0036d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 321u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00375c, text +0x0035dc.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003760, text +0x0035e0.
extern "C" __value_in_regs Words mysterygift_tst_0053f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & arg1) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e4, text +0x003664.
extern "C" __value_in_regs Words langselect_add_0037e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f4, text +0x003674.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words qrreader_add_00765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003804, text +0x003684.
extern "C" __value_in_regs Words langselect_strb_003804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 152u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs Words fieldmenu_str_0081bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00380c, text +0x00368c.
extern "C" __value_in_regs Words fieldmenu_str_0081c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003810, text +0x003690.
extern "C" __value_in_regs Words sequenceplayer_str_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00381c, text +0x00369c.
extern "C" __value_in_regs Words gts_strb_0167ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003820, text +0x0036a0.
extern "C" __value_in_regs Words bag_str_00545c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003828, text +0x0036a8.
extern "C" __value_in_regs Words langselect_strb_003828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 303u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003838, text +0x0036b8.
extern "C" __value_in_regs Words langselect_strb_003838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 322u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003854, text +0x0036d4.
extern "C" __value_in_regs Words langselect_str_003854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 288u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words langselect_strb_00385c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 300u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a10, text +0x003890.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a1c, text +0x00389c.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a3c, text +0x0038bc.
extern "C" __value_in_regs Words status_ldrne_009060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b20, text +0x0039a0.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words findermenu_str_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 56u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba4, text +0x003a24.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c1c, text +0x003a9c.
extern "C" __value_in_regs Words status_sub_0092a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d78, text +0x003bf8.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003de8, text +0x003c68.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec8, text +0x003d48.
extern "C" __value_in_regs Words status_sub_00b744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
