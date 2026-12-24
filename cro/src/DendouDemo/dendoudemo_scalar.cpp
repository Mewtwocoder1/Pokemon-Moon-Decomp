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

// File 0x0001a0, text +0x000020.
extern "C" __value_in_regs Words dendoudemo_mov_0001a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000224, text +0x0000a4.
extern "C" __value_in_regs Words gts_mov_016158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000328, text +0x0001a8.
extern "C" __value_in_regs Words dendoudemo_strne_000328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b00, text +0x000980.
extern "C" __value_in_regs Words mysterygift_and_00ee6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 & arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd8, text +0x000a58.
extern "C" __value_in_regs Words battlespot_add_00f4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dac, text +0x000c2c.
extern "C" __value_in_regs Words dendoudemo_mov_000dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 196608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc8, text +0x000c48.
extern "C" __value_in_regs Words kawaigari_mov_0112f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e00, text +0x000c80.
extern "C" __value_in_regs Words dendoudemo_mov_000e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1769472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e38, text +0x000cb8.
extern "C" __value_in_regs Words dendoudemo_ldr_000e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001268, text +0x0010e8.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00126c, text +0x0010ec.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001274, text +0x0010f4.
extern "C" __value_in_regs Words dendoudemo_add_001274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001280, text +0x001100.
extern "C" __value_in_regs Words dendoudemo_add_001280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001284, text +0x001104.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001290, text +0x001110.
extern "C" __value_in_regs Words kisekae_strh_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001298, text +0x001118.
extern "C" __value_in_regs Words resort_strb_00d200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00129c, text +0x00111c.
extern "C" __value_in_regs Words joinfesta_strb_0092c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c8, text +0x001148.
extern "C" __value_in_regs Words resort_ldr_022854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001538, text +0x0013b8.
extern "C" __value_in_regs Words dendoudemo_mov_001538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 38797312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001544, text +0x0013c4.
extern "C" __value_in_regs Words dendoudemo_mov_001544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 20480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words dendoudemo_ldrne_001588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words dendoudemo_ldr_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words box_add_013888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001718, text +0x001598.
extern "C" __value_in_regs Words dendoudemo_ldrne_001718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001720, text +0x0015a0.
extern "C" __value_in_regs Words gts_str_00e608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001724, text +0x0015a4.
extern "C" __value_in_regs Words dendoudemo_ldr_001724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words dendoudemo_str_00175c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001774, text +0x0015f4.
extern "C" __value_in_regs Words dendoudemo_ldr_001774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 88u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001900, text +0x001780.
extern "C" __value_in_regs Words regulationselect_ldr_005fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 180u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001978, text +0x0017f8.
extern "C" __value_in_regs Words dendoudemo_add_001978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a30, text +0x0018b0.
extern "C" __value_in_regs Words mysterygift_add_00e534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 496u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words gts_str_00e6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae8, text +0x001968.
extern "C" __value_in_regs Words dendoudemo_ldr_001ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 152u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b38, text +0x0019b8.
extern "C" __value_in_regs Words dendoudemo_add_001b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = temp + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b3c, text +0x0019bc.
extern "C" __value_in_regs Words dendoudemo_ldrb_001b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg3 + saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b78, text +0x0019f8.
extern "C" __value_in_regs Words capturetutorial_strb_003e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 12u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bac, text +0x001a2c.
extern "C" __value_in_regs Words dendoudemo_ldr_001bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 132u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bcc, text +0x001a4c.
extern "C" __value_in_regs Words dendoudemo_ldr_001bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d38, text +0x001bb8.
extern "C" __value_in_regs Words sequenceplayer_ldr_0152a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f64, text +0x001de4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00d6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002008, text +0x001e88.
extern "C" __value_in_regs Words dendoudemo_ldr_002008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002020, text +0x001ea0.
extern "C" __value_in_regs Words boxsearch_add_001324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002064, text +0x001ee4.
extern "C" __value_in_regs Words bag_add_0026a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words dendoudemo_ldr_002090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words dendoudemo_add_0020e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words dendoudemo_mov_0020f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00214c, text +0x001fcc.
extern "C" __value_in_regs Words box_str_027074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002180, text +0x002000.
extern "C" __value_in_regs Words fieldmenu_ldrb_001b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002310, text +0x002190.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002364, text +0x0021e4.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002380, text +0x002200.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002398, text +0x002218.
extern "C" __value_in_regs Words battlespot_strb_014278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00241c, text +0x00229c.
extern "C" __value_in_regs Words dendoudemo_ldr_00241c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 132u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002480, text +0x002300.
extern "C" __value_in_regs Words resort_ldr_00fc8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words dendoudemo_str_002588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 124u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a8, text +0x002428.
extern "C" __value_in_regs Words gts_add_00fbac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d0, text +0x002450.
extern "C" __value_in_regs Words kawaigari_mul_019a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d8, text +0x002458.
extern "C" __value_in_regs Words kawaigari_eor_019a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e8, text +0x002468.
extern "C" __value_in_regs Words bag_str_012ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 308u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words gts_strb_0154d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025fc, text +0x00247c.
extern "C" __value_in_regs Words gts_add_0172bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00260c, text +0x00248c.
extern "C" __value_in_regs Words dendoudemo_add_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a8, text +0x002528.
extern "C" __value_in_regs Words qrreader_mul_00836c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b0, text +0x002530.
extern "C" __value_in_regs Words dendoudemo_eor_0026b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c4, text +0x002544.
extern "C" __value_in_regs Words dendoudemo_str_0026c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 308u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002710, text +0x002590.
extern "C" __value_in_regs Words dendoudemo_add_002710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00273c, text +0x0025bc.
extern "C" __value_in_regs Words dendoudemo_eor_00273c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002748, text +0x0025c8.
extern "C" __value_in_regs Words dendoudemo_str_002748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 308u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002750, text +0x0025d0.
extern "C" __value_in_regs Words dendoudemo_strb_002750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00277c, text +0x0025fc.
extern "C" __value_in_regs Words dendoudemo_ldr_00277c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00283c, text +0x0026bc.
extern "C" __value_in_regs Words dendoudemo_strb_00283c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002840, text +0x0026c0.
extern "C" __value_in_regs Words dendoudemo_strb_002840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 149u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002860, text +0x0026e0.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002864, text +0x0026e4.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002868, text +0x0026e8.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002870, text +0x0026f0.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002884, text +0x002704.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aac, text +0x00292c.
extern "C" __value_in_regs Words dendoudemo_str_002aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 60u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
extern "C" __value_in_regs Words connection_str_0026f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 64u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac0, text +0x002940.
extern "C" __value_in_regs Words box_ldr_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad8, text +0x002958.
extern "C" __value_in_regs Words box_add_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 6912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words resort_add_01b450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs Words box_mov_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be4, text +0x002a64.
extern "C" __value_in_regs Words dendoudemo_ldrheq_002be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned short *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words resort_cmpeq_020df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf8, text +0x002a78.
extern "C" __value_in_regs Words dendoudemo_strcs_002bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved5 + 32u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c04, text +0x002a84.
extern "C" __value_in_regs Words dendoudemo_strh_002c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 40u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c08, text +0x002a88.
extern "C" __value_in_regs Words dendoudemo_ldrh_002c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words dendoudemo_ldrh_002c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c4c, text +0x002acc.
extern "C" __value_in_regs Words kawaigari_sub_01e1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c58, text +0x002ad8.
extern "C" __value_in_regs Words dendoudemo_ldrh_002c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c5c, text +0x002adc.
extern "C" __value_in_regs Words dendoudemo_ldrh_002c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved4 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c60, text +0x002ae0.
extern "C" __value_in_regs Words object_add_0080e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c7c, text +0x002afc.
extern "C" __value_in_regs Words dendoudemo_strh_002c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cbc, text +0x002b3c.
extern "C" __value_in_regs Words dendoudemo_ldrcs_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc4, text +0x002c44.
extern "C" __value_in_regs Words dendoudemo_ldrh_002dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f08, text +0x002d88.
extern "C" __value_in_regs Words dendoudemo_add_002f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg1 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words dendoudemo_strb_002f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words dendoudemo_add_003f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003078, text +0x002ef8.
extern "C" __value_in_regs Words dendoudemo_ldr_003078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003098, text +0x002f18.
extern "C" __value_in_regs Words kawaigari_mov_013fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00313c, text +0x002fbc.
extern "C" __value_in_regs Words dendoudemo_add_00313c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003140, text +0x002fc0.
extern "C" __value_in_regs Words dendoudemo_add_003140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words dendoudemo_ldr_003210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003228, text +0x0030a8.
extern "C" __value_in_regs Words dendoudemo_ldr_0032fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003268, text +0x0030e8.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00326c, text +0x0030ec.
extern "C" __value_in_regs Words strinput_sub_0040f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003278, text +0x0030f8.
extern "C" __value_in_regs Words dendoudemo_movcs_003278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved9 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00327c, text +0x0030fc.
extern "C" __value_in_regs Words object_ldr_008e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00328c, text +0x00310c.
extern "C" __value_in_regs Words dendoudemo_strh_00328c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 64u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003290, text +0x003110.
extern "C" __value_in_regs Words dendoudemo_ldrh_0032a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032d8, text +0x003158.
extern "C" __value_in_regs Words dendoudemo_ldrh_0032d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003324, text +0x0031a4.
extern "C" __value_in_regs Words dendoudemo_str_003324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 28u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003344, text +0x0031c4.
extern "C" __value_in_regs Words dendoudemo_str_003344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 48u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003364, text +0x0031e4.
extern "C" __value_in_regs Words dendoudemo_ldr_003364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033b0, text +0x003230.
extern "C" __value_in_regs Words status_str_009fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033b4, text +0x003234.
extern "C" __value_in_regs Words dendoudemo_strne_0033b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033ec, text +0x00326c.
extern "C" __value_in_regs Words strinput_strb_002f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003454, text +0x0032d4.
extern "C" __value_in_regs Words box_ldrb_012eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003498, text +0x003318.
extern "C" __value_in_regs Words dendoudemo_str_003588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 48u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034b8, text +0x003338.
extern "C" __value_in_regs Words dendoudemo_strbne_0034b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c8, text +0x003448.
extern "C" __value_in_regs Words box_streq_00d03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words kawaigari_str_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00371c, text +0x00359c.
extern "C" __value_in_regs Words dendoudemo_ldr_00371c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003728, text +0x0035a8.
extern "C" __value_in_regs Words gts_add_00bc38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003744, text +0x0035c4.
extern "C" __value_in_regs Words battlespot_ldr_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs Words dendoudemo_add_003764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003790, text +0x003610.
extern "C" __value_in_regs Words dendoudemo_ldr_003790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words dendoudemo_str_00385c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 448u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038bc, text +0x00373c.
extern "C" __value_in_regs Words dendoudemo_add_0038bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c4, text +0x003744.
extern "C" __value_in_regs Words box_add_00a4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words dendoudemo_add_003958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039bc, text +0x00383c.
extern "C" __value_in_regs Words battlespot_str_001f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 436u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c0, text +0x003840.
extern "C" __value_in_regs Words mysterygift_add_005e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a4c, text +0x0038cc.
extern "C" __value_in_regs Words dendoudemo_rsb_003a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 6u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a5c, text +0x0038dc.
extern "C" __value_in_regs Words dendoudemo_add_003a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved9 = temp + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a64, text +0x0038e4.
extern "C" __value_in_regs Words dendoudemo_add_003a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a68, text +0x0038e8.
extern "C" __value_in_regs Words dendoudemo_add_003a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a6c, text +0x0038ec.
extern "C" __value_in_regs Words dendoudemo_add_003a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a7c, text +0x0038fc.
extern "C" __value_in_regs Words dendoudemo_add_003a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg3 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a80, text +0x003900.
extern "C" __value_in_regs Words battlespot_add_01425c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a84, text +0x003904.
extern "C" __value_in_regs Words dendoudemo_add_003a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a90, text +0x003910.
extern "C" __value_in_regs Words dendoudemo_add_003a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words dendoudemo_str_003aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 52u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab4, text +0x003934.
extern "C" __value_in_regs Words dendoudemo_str_003ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + 56u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003acc, text +0x00394c.
extern "C" __value_in_regs Words dendoudemo_str_003acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + 64u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad4, text +0x003954.
extern "C" __value_in_regs Words dendoudemo_str_003ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + 68u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs Words mysterygift_add_00ce34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words resort_ldr_02170c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b94, text +0x003a14.
extern "C" __value_in_regs Words mysterygift_add_0059f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs Words dendoudemo_str_003ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba4, text +0x003a24.
extern "C" __value_in_regs Words dendoudemo_ldrb_003ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg1 + 17u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bac, text +0x003a2c.
extern "C" __value_in_regs Words dendoudemo_addeq_003bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg3 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc0, text +0x003a40.
extern "C" __value_in_regs Words battlespot_add_008788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c34, text +0x003ab4.
extern "C" __value_in_regs Words dendoudemo_ldr_003c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c3c, text +0x003abc.
extern "C" __value_in_regs Words dendoudemo_str_003c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2)) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words dendoudemo_str_003c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c64, text +0x003ae4.
extern "C" __value_in_regs Words dendoudemo_ldrb_003c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 17u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c74, text +0x003af4.
extern "C" __value_in_regs Words dendoudemo_add_003c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words dendoudemo_strb_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 312u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words dendoudemo_add_003ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ce0, text +0x003b60.
extern "C" __value_in_regs Words dendoudemo_add_003ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d24, text +0x003ba4.
extern "C" __value_in_regs Words dendoudemo_ldrb_003d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d3c, text +0x003bbc.
extern "C" __value_in_regs Words dendoudemo_ldrsh_003d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<short *>(arg0 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d84, text +0x003c04.
extern "C" __value_in_regs Words dendoudemo_strb_003d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words box_ldrb_024428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df8, text +0x003c78.
extern "C" __value_in_regs Words dendoudemo_strb_003df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e2c, text +0x003cac.
extern "C" __value_in_regs Words kawaigari_add_00fcac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e40, text +0x003cc0.
extern "C" __value_in_regs Words dendoudemo_strb_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e48, text +0x003cc8.
extern "C" __value_in_regs Words dendoudemo_ldrsb_003e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e58, text +0x003cd8.
extern "C" __value_in_regs Words dendoudemo_strb_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 17u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e5c, text +0x003cdc.
extern "C" __value_in_regs Words resort_str_01e43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 20u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e8c, text +0x003d0c.
extern "C" __value_in_regs Words dendoudemo_ldr_003e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef4, text +0x003d74.
extern "C" __value_in_regs Words dendoudemo_ldr_003f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003efc, text +0x003d7c.
extern "C" __value_in_regs Words dendoudemo_str_003f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f28, text +0x003da8.
extern "C" __value_in_regs Words dendoudemo_and_003f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 & arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f34, text +0x003db4.
extern "C" __value_in_regs Words dendoudemo_ldrne_003f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f40, text +0x003dc0.
extern "C" __value_in_regs Words dendoudemo_strne_003f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004018, text +0x003e98.
extern "C" __value_in_regs Words dendoudemo_str_004018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 428u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00401c, text +0x003e9c.
extern "C" __value_in_regs Words dendoudemo_str_00401c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 436u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004020, text +0x003ea0.
extern "C" __value_in_regs Words dendoudemo_add_004020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004024, text +0x003ea4.
extern "C" __value_in_regs Words dendoudemo_str_004024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 432u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004028, text +0x003ea8.
extern "C" __value_in_regs Words dendoudemo_str_004028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 440u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004034, text +0x003eb4.
extern "C" __value_in_regs Words regulationselect_ldr_007050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040fc, text +0x003f7c.
extern "C" __value_in_regs Words battlespot_mov_00be64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00413c, text +0x003fbc.
extern "C" __value_in_regs Words mysterygift_add_0056c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004140, text +0x003fc0.
extern "C" __value_in_regs Words gts_add_013d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004148, text +0x003fc8.
extern "C" __value_in_regs Words dendoudemo_add_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words box_add_0069a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004248, text +0x0040c8.
extern "C" __value_in_regs Words battlespot_ldr_00d960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ec, text +0x00416c.
extern "C" __value_in_regs Words dendoudemo_add_0042ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042f8, text +0x004178.
extern "C" __value_in_regs Words dendoudemo_add_0042f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004348, text +0x0041c8.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004364, text +0x0041e4.
extern "C" __value_in_regs Words dendoudemo_str_004364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 32u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004390, text +0x004210.
extern "C" __value_in_regs Words gts_str_013c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 16u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004af4, text +0x004974.
extern "C" __value_in_regs Words nbr_add_0029a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b74, text +0x0049f4.
extern "C" __value_in_regs Words dendoudemo_add_004b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b80, text +0x004a00.
extern "C" __value_in_regs Words dendoudemo_add_004b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b98, text +0x004a18.
extern "C" __value_in_regs Words dendoudemo_add_004b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
