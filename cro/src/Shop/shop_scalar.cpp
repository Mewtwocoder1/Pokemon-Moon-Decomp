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

// File 0x000628, text +0x0004a8.
extern "C" __value_in_regs Words bag_add_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006bc, text +0x00053c.
extern "C" __value_in_regs Words qrreader_mov_004990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00070c, text +0x00058c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009bc, text +0x00083c.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words shop_mul_000c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 * saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a54, text +0x0008d4.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d94, text +0x000c14.
extern "C" __value_in_regs Words shop_strb_000d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e64, text +0x000ce4.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc4, text +0x000e44.
extern "C" __value_in_regs Words shop_ldr_000fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 144u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words shop_ldrne_00130c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001344, text +0x0011c4.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b8, text +0x001238.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013bc, text +0x00123c.
extern "C" __value_in_regs Words resort_str_00fbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013d4, text +0x001254.
extern "C" __value_in_regs Words resort_mov_006264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001408, text +0x001288.
extern "C" __value_in_regs Words kawaigari_mov_005748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00143c, text +0x0012bc.
extern "C" __value_in_regs Words shop_str_00143c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 192u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001440, text +0x0012c0.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words box_add_01d684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00148c, text +0x00130c.
extern "C" __value_in_regs Words fieldmenu_add_00204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs Words shop_strb_001490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c0, text +0x001340.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c8, text +0x001348.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d8, text +0x001358.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words resort_str_007588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words shop_strb_0014f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 216u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001518, text +0x001398.
extern "C" __value_in_regs Words shop_add_001518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words shop_add_0033f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words shop_strh_0016d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 140u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words shop_ldrsh_002fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 130u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words shop_ldrh_001750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words nbr_mov_001350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001644, text +0x0014c4.
extern "C" __value_in_regs Words shop_ldrsh_003a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 130u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words shop_ldrsh_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001680, text +0x001500.
extern "C" __value_in_regs Words shop_ldrsh_001680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words shop_ldrsh_001698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<short *>(saved4 + 132u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a4, text +0x001524.
extern "C" __value_in_regs Words resort_add_01b450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ac, text +0x00152c.
extern "C" __value_in_regs Words shop_mul_0016ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg0 * temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b0, text +0x001530.
extern "C" __value_in_regs Words shop_sub_0016b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f4, text +0x001574.
extern "C" __value_in_regs Words shop_add_0016f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f8, text +0x001578.
extern "C" __value_in_regs Words shop_ldrh_0016f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016fc, text +0x00157c.
extern "C" __value_in_regs Words shop_ldrh_0016fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words shop_lsrne_00177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001780, text +0x001600.
extern "C" __value_in_regs Words shop_strne_001780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words shop_strh_003a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 140u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001894, text +0x001714.
extern "C" __value_in_regs Words shop_ldrh_003748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words shop_strh_003794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 142u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001944, text +0x0017c4.
extern "C" __value_in_regs Words wazaoshie_add_000be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c4, text +0x001844.
extern "C" __value_in_regs Words shop_strhne_0019c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 142u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f4, text +0x001874.
extern "C" __value_in_regs Words shop_ldrsh_0019f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a08, text +0x001888.
extern "C" __value_in_regs Words shop_strh_003dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a1c, text +0x00189c.
extern "C" __value_in_regs Words shop_ldrheq_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned short *>(arg0 + 134u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a20, text +0x0018a0.
extern "C" __value_in_regs Words shop_strheq_001a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(arg0 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a2c, text +0x0018ac.
extern "C" __value_in_regs Words shop_ldrsh_001a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<short *>(arg0 + 134u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a48, text +0x0018c8.
extern "C" __value_in_regs Words shop_strh_001a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 132u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a50, text +0x0018d0.
extern "C" __value_in_regs Words shop_strh_001a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg0 + 132u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a54, text +0x0018d4.
extern "C" __value_in_regs Words shop_ldrsh_001a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a60, text +0x0018e0.
extern "C" __value_in_regs Words shop_ldrsh_001a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<short *>(arg0 + 130u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a70, text +0x0018f0.
extern "C" __value_in_regs Words movielib_add_0046f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (temp << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a74, text +0x0018f4.
extern "C" __value_in_regs Words resort_add_0142ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = arg3 + (temp << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001acc, text +0x00194c.
extern "C" __value_in_regs Words staffroll_ldr_00074c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad0, text +0x001950.
extern "C" __value_in_regs Words shop_ldrsh_001ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<short *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad4, text +0x001954.
extern "C" __value_in_regs Words shop_ldrsh_001ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(arg0 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae0, text +0x001960.
extern "C" __value_in_regs Words shop_sxthcc_001ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = static_cast<short>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af4, text +0x001974.
extern "C" __value_in_regs Words shop_cmn_001af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 + 7u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b30, text +0x0019b0.
extern "C" __value_in_regs Words shop_ldrsh_001b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b68, text +0x0019e8.
extern "C" __value_in_regs Words shop_add_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b6c, text +0x0019ec.
extern "C" __value_in_regs Words shop_sxth_001bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b74, text +0x0019f4.
extern "C" __value_in_regs Words battlespot_movlt_01292c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b7c, text +0x0019fc.
extern "C" __value_in_regs Words shop_ldrsh_001b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b84, text +0x001a04.
extern "C" __value_in_regs Words shop_movlt_001b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd0, text +0x001a50.
extern "C" __value_in_regs Words shop_cmpeq_001bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg3 == saved5)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be0, text +0x001a60.
extern "C" __value_in_regs Words shop_ldrsh_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be4, text +0x001a64.
extern "C" __value_in_regs Words bag_ldr_00c88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c00, text +0x001a80.
extern "C" __value_in_regs Words shop_strh_001c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 124u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c04, text +0x001a84.
extern "C" __value_in_regs Words shop_strh_001c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 126u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c2c, text +0x001aac.
extern "C" __value_in_regs Words shop_sxth_001c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c3c, text +0x001abc.
extern "C" __value_in_regs Words shop_ldrsh_001c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words box_uxth_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words mysterygift_mov_012a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe4, text +0x001e64.
extern "C" __value_in_regs Words nbr_mov_001690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00206c, text +0x001eec.
extern "C" __value_in_regs Words shop_add_00206c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002074, text +0x001ef4.
extern "C" __value_in_regs Words shop_addls_002074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved6 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002078, text +0x001ef8.
extern "C" __value_in_regs Words shop_ldrls_002078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words status_ldrb_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words shop_add_0020ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002100, text +0x001f80.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words battlevideoplayer_add_008e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words shop_ldr_002144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a8, text +0x002028.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words shop_addeq_00238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023dc, text +0x00225c.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f0, text +0x002270.
extern "C" __value_in_regs Words box_ldrh_024eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002400, text +0x002280.
extern "C" __value_in_regs Words shop_ldrh_002400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002424, text +0x0022a4.
extern "C" __value_in_regs Words fieldmenu_str_00ed5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 200u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words evolution_strh_002d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 40u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002620, text +0x0024a0.
extern "C" __value_in_regs Words kisekaedata_add_00062c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002630, text +0x0024b0.
extern "C" __value_in_regs Words shop_ldrsh_0027d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved4 + 130u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs Words shop_strh_002648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 42u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002654, text +0x0024d4.
extern "C" __value_in_regs Words resort_str_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002680, text +0x002500.
extern "C" __value_in_regs Words shop_ldr_003a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words shop_ldrsh_003b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words kawaigari_mul_019a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002740, text +0x0025c0.
extern "C" __value_in_regs Words shop_ldrh_002740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00276c, text +0x0025ec.
extern "C" __value_in_regs Words resort_add_012a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002780, text +0x002600.
extern "C" __value_in_regs Words shop_strh_002788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 134u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs Words shop_add_002798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words shop_ldrsh_00279c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027dc, text +0x00265c.
extern "C" __value_in_regs Words shop_ldrsh_0027dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e8, text +0x002668.
extern "C" __value_in_regs Words shop_add_0027e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved7 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ec, text +0x00266c.
extern "C" __value_in_regs Words shop_ldr_0027ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = *reinterpret_cast<unsigned *>(arg3 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00280c, text +0x00268c.
extern "C" __value_in_regs Words resort_cmp_004bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 99u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002810, text +0x002690.
extern "C" __value_in_regs Words shop_strh_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 134u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002814, text +0x002694.
extern "C" __value_in_regs Words shop_movhi_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words shop_strhhi_002830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 134u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002828, text +0x0026a8.
extern "C" __value_in_regs Words shop_ldrsh_002828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 134u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words shop_ldrh_002848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d0, text +0x002850.
extern "C" __value_in_regs Words shop_ldrh_002f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words shop_ldrh_002d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a80, text +0x002900.
extern "C" __value_in_regs Words shop_strh_003c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 140u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002afc, text +0x00297c.
extern "C" __value_in_regs Words shop_ldrne_002afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words battlespot_mov_00e060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf8, text +0x002a78.
extern "C" __value_in_regs Words joinfesta_ldrne_006c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs Words box_cmp_009500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c1c, text +0x002a9c.
extern "C" __value_in_regs Words sequenceplayer_cmp_0196b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 34u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca4, text +0x002b24.
extern "C" __value_in_regs Words shop_ldrsh_002ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e1c, text +0x002c9c.
extern "C" __value_in_regs Words kisekae_add_003154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e30, text +0x002cb0.
extern "C" __value_in_regs Words box_str_024f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words gts_add_013d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb0, text +0x002d30.
extern "C" __value_in_regs Words shop_addne_002eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg0 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec0, text +0x002d40.
extern "C" __value_in_regs Words status_add_003f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs Words shop_add_002ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = saved8 + (temp << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words shop_str_002ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved6 + (temp << 2)) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002edc, text +0x002d5c.
extern "C" __value_in_regs Words shop_str_002edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + saved7) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words box_add_020b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f88, text +0x002e08.
extern "C" __value_in_regs Words shop_ldrsh_002f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003010, text +0x002e90.
extern "C" __value_in_regs Words boxsearch_ldr_0008d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003284, text +0x003104.
extern "C" __value_in_regs Words shop_ldrh_003284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033c8, text +0x003248.
extern "C" __value_in_regs Words shop_addeq_0033c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033cc, text +0x00324c.
extern "C" __value_in_regs Words gts_addeq_019374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033d0, text +0x003250.
extern "C" __value_in_regs Words gts_addne_019378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033d4, text +0x003254.
extern "C" __value_in_regs Words gts_addne_01937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033ec, text +0x00326c.
extern "C" __value_in_regs Words shop_add_0033ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003438, text +0x0032b8.
extern "C" __value_in_regs Words shop_streq_003438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003498, text +0x003318.
extern "C" __value_in_regs Words shop_strhne_003734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 142u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003500, text +0x003380.
extern "C" __value_in_regs Words shop_mov_003598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003540, text +0x0033c0.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003600, text +0x003480.
extern "C" __value_in_regs Words shop_streq_003600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036c4, text +0x003544.
extern "C" __value_in_regs Words quickmatch_streq_001d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 80u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003780, text +0x003600.
extern "C" __value_in_regs Words gamesync_add_0017fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003788, text +0x003608.
extern "C" __value_in_regs Words box_ldrh_01f2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words shop_subcs_0037d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 - 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d8, text +0x003658.
extern "C" __value_in_regs Words shop_strhcc_0037d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 128u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037dc, text +0x00365c.
extern "C" __value_in_regs Words shop_strhcs_0037dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 128u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e8, text +0x003668.
extern "C" __value_in_regs Words mysterygift_mov_00f018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003824, text +0x0036a4.
extern "C" __value_in_regs Words kawaigari_ldr_01e7d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00383c, text +0x0036bc.
extern "C" __value_in_regs Words shop_ldrsh_00383c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00386c, text +0x0036ec.
extern "C" __value_in_regs Words shop_ldreq_00386c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a8, text +0x003728.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f0, text +0x003870.
extern "C" __value_in_regs Words shop_add_003c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 327680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a00, text +0x003880.
extern "C" __value_in_regs Words shop_strh_003a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 130u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a0c, text +0x00388c.
extern "C" __value_in_regs Words shop_ldrh_003a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a1c, text +0x00389c.
extern "C" __value_in_regs Words shop_strh_003a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 132u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a68, text +0x0038e8.
extern "C" __value_in_regs Words shop_ldrh_003a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 134u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words shop_ldrsh_003aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd0, text +0x003a50.
extern "C" __value_in_regs Words shop_mvn_003c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = ~6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cd0, text +0x003b50.
extern "C" __value_in_regs Words shop_mvn_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = ~9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc4, text +0x003c44.
extern "C" __value_in_regs Words shop_strh_003dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 126u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words gts_strh_00ccc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dcc, text +0x003c4c.
extern "C" __value_in_regs Words shop_strh_003dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 130u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd4, text +0x003c54.
extern "C" __value_in_regs Words shop_strh_003dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 134u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ddc, text +0x003c5c.
extern "C" __value_in_regs Words shop_strh_003ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 140u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003de0, text +0x003c60.
extern "C" __value_in_regs Words shop_strh_003de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 142u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
