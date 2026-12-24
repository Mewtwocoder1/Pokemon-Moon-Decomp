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

// File 0x0007f0, text +0x000670.
extern "C" __value_in_regs Words regulationselect_streq_000a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007fc, text +0x00067c.
extern "C" __value_in_regs Words joinfestaglobalattraction_cmp_0007fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 496u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00080c, text +0x00068c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_00080c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a08, text +0x000888.
extern "C" __value_in_regs Words regulationselect_strne_000c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 44u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b1c, text +0x00099c.
extern "C" __value_in_regs Words battlespot_and_0162a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 2147483648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b24, text +0x0009a4.
extern "C" __value_in_regs Words kawaigari_movge_007180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b40, text +0x0009c0.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b60, text +0x0009e0.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb4, text +0x000a34.
extern "C" __value_in_regs Words status_strb_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words mysterygift_add_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ccc, text +0x000b4c.
extern "C" __value_in_regs Words joinfestaglobalattraction_mov_000ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words joinfestaglobalattraction_mov_000e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 39u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e68, text +0x000ce8.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001030, text +0x000eb0.
extern "C" __value_in_regs Words live_ldr_00642c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001090, text +0x000f10.
extern "C" __value_in_regs Words joinfesta_add_002114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001098, text +0x000f18.
extern "C" __value_in_regs Words joinfesta_add_0072a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_0010e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f4, text +0x000f74.
extern "C" __value_in_regs Words joinfestaglobalattraction_movne_0010f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001108, text +0x000f88.
extern "C" __value_in_regs Words battlespot_add_00f0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001178, text +0x000ff8.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrh_001178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c8, text +0x001048.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f8, text +0x001078.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001208, text +0x001088.
extern "C" __value_in_regs Words box_ldrb_01d2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words bag_ldrh_00b0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00121c, text +0x00109c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrh_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words joinfestaglobalattraction_lslne_001228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00122c, text +0x0010ac.
extern "C" __value_in_regs Words joinfestaglobalattraction_lslne_00122c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words mysterygift_ldrh_00c168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00134c, text +0x0011cc.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_00138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(saved4 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001390, text +0x001210.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_001390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_001394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_00139c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved4 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e4, text +0x001364.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words joinfestaglobalattraction_strb_001668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 240u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a4, text +0x001524.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016dc, text +0x00155c.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ec, text +0x00156c.
extern "C" __value_in_regs Words box_mov_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f8, text +0x001578.
extern "C" __value_in_regs Words bag_str_0032bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001710, text +0x001590.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001720, text +0x0015a0.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00172c, text +0x0015ac.
extern "C" __value_in_regs Words box_ldr_0179d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001734, text +0x0015b4.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001750, text +0x0015d0.
extern "C" __value_in_regs Words box_ldr_017a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001754, text +0x0015d4.
extern "C" __value_in_regs Words gts_add_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001774, text +0x0015f4.
extern "C" __value_in_regs Words gts_add_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words box_str_00a898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg3) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words gts_add_001f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001790, text +0x001610.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001794, text +0x001614.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_001794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a0, text +0x001620.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0017a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (saved4 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ac, text +0x00162c.
extern "C" __value_in_regs Words gts_ldr_00ffa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b4, text +0x001634.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017bc, text +0x00163c.
extern "C" __value_in_regs Words box_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017fc, text +0x00167c.
extern "C" __value_in_regs Words mysterygift_ldr_0080d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00180c, text +0x00168c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001810, text +0x001690.
extern "C" __value_in_regs Words miracletrade_mov_003e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 9u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_001820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 236u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words box_ldr_01aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001874, text +0x0016f4.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_001874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001890, text +0x001710.
extern "C" __value_in_regs Words box_ldr_0208fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f0, text +0x001770.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00191c, text +0x00179c.
extern "C" __value_in_regs Words box_ldr_006bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00192c, text +0x0017ac.
extern "C" __value_in_regs Words joinfestaglobalattraction_strb_00192c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 240u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_0045a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d8, text +0x001858.
extern "C" __value_in_regs Words gts_strb_01ad0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrne_004734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a50, text +0x0018d0.
extern "C" __value_in_regs Words kisekae_ldr_006460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a74, text +0x0018f4.
extern "C" __value_in_regs Words joinfesta_add_004fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a8c, text +0x00190c.
extern "C" __value_in_regs Words kawaigari_ldr_01a060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a98, text +0x001918.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrne_0047ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b0c, text +0x00198c.
extern "C" __value_in_regs Words fieldmenu_add_00d7cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b10, text +0x001990.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b20, text +0x0019a0.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrne_004834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs Words sequenceplayer_add_005fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b34, text +0x0019b4.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrne_004848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b68, text +0x0019e8.
extern "C" __value_in_regs Words gts_str_0026d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb0, text +0x001a30.
extern "C" __value_in_regs Words gts_add_00e2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be0, text +0x001a60.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 236u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words sequenceplayer_ldr_0189dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d40, text +0x001bc0.
extern "C" __value_in_regs Words gts_str_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words box_str_01b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d64, text +0x001be4.
extern "C" __value_in_regs Words regulationselect_str_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d80, text +0x001c00.
extern "C" __value_in_regs Words regulationselect_str_002a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967272u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d88, text +0x001c08.
extern "C" __value_in_regs Words joinfestaglobalattraction_sub_001d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d8c, text +0x001c0c.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db8, text +0x001c38.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_001db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001edc, text +0x001d5c.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f08, text +0x001d88.
extern "C" __value_in_regs Words joinfestaglobalattraction_sub_001fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f30, text +0x001db0.
extern "C" __value_in_regs Words gts_add_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words gts_add_007280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs Words gamesync_ldr_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words regulationselect_strb_005f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b8, text +0x001f38.
extern "C" __value_in_regs Words mysterygift_ldr_0015e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020fc, text +0x001f7c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = temp + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002108, text +0x001f88.
extern "C" __value_in_regs Words regulationselect_str_00315c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002118, text +0x001f98.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_00211c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00214c, text +0x001fcc.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002184, text +0x002004.
extern "C" __value_in_regs Words fieldmenu_add_0081a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00221c, text +0x00209c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_00221c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_002224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 168u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00223c, text +0x0020bc.
extern "C" __value_in_regs Words mysterygift_str_003598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 188u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs Words gamesync_str_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c0, text +0x002140.
extern "C" __value_in_regs Words joinfestaglobalattraction_sub_0022c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002360, text +0x0021e0.
extern "C" __value_in_regs Words joinfesta_add_004a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002364, text +0x0021e4.
extern "C" __value_in_regs Words joinfesta_add_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e0, text +0x002260.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f0, text +0x002370.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_0024f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words joinfesta_add_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002540, text +0x0023c0.
extern "C" __value_in_regs Words joinfesta_add_00dff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00254c, text +0x0023cc.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrbne_0026d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002674, text +0x0024f4.
extern "C" __value_in_regs Words qrreader_sub_0060e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027c8, text +0x002648.
extern "C" __value_in_regs Words joinfesta_add_004fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d0, text +0x002650.
extern "C" __value_in_regs Words joinfesta_add_004fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words joinfesta_ldrbeq_004a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00282c, text +0x0026ac.
extern "C" __value_in_regs Words fieldmenu_add_00debc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002838, text +0x0026b8.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrhcs_002838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00283c, text +0x0026bc.
extern "C" __value_in_regs Words kawaigari_ldrb_00ec1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002840, text +0x0026c0.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrhcc_002840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002850, text +0x0026d0.
extern "C" __value_in_regs Words joinfestaglobalattraction_andeq_002850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved10 & (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002854, text +0x0026d4.
extern "C" __value_in_regs Words joinfestaglobalattraction_strh_002854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002958, text +0x0027d8.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002994, text +0x002814.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a8, text +0x002828.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0029a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b0, text +0x002830.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0029b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b4, text +0x002834.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_0029b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b8, text +0x002838.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0029b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029bc, text +0x00283c.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_0029bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c0, text +0x002840.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0029c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c4, text +0x002844.
extern "C" __value_in_regs Words regulationselect_str_004680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c8, text +0x002848.
extern "C" __value_in_regs Words nbr_str_008a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 48u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029e4, text +0x002864.
extern "C" __value_in_regs Words gts_str_0060b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029f0, text +0x002870.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_0029f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 124u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029f8, text +0x002878.
extern "C" __value_in_regs Words joinfestaglobalattraction_strb_0029f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a18, text +0x002898.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 96u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words mysterygift_add_00e388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a30, text +0x0028b0.
extern "C" __value_in_regs Words battlespot_str_0087b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words nbr_add_009180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a64, text +0x0028e4.
extern "C" __value_in_regs Words kawaigari_add_00ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a68, text +0x0028e8.
extern "C" __value_in_regs Words live_add_00845c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa4, text +0x002924.
extern "C" __value_in_regs Words joinfestaglobalattraction_mov_002aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac8, text +0x002948.
extern "C" __value_in_regs Words gts_add_00b6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b18, text +0x002998.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrh_002b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b28, text +0x0029a8.
extern "C" __value_in_regs Words gts_ldrb_0192d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b30, text +0x0029b0.
extern "C" __value_in_regs Words nbr_ldrb_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b38, text +0x0029b8.
extern "C" __value_in_regs Words status_ldrb_001af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b40, text +0x0029c0.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_002b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 95u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words nbr_ldrb_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b88, text +0x002a08.
extern "C" __value_in_regs Words joinfestaglobalattraction_movge_002b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved4 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_002ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb8, text +0x002a38.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_0031f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc0, text +0x002a40.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_0031f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd4, text +0x002a54.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_00320c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be4, text +0x002a64.
extern "C" __value_in_regs Words box_ldrb_01d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf0, text +0x002a70.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf4, text +0x002a74.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 17u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 556u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c40, text +0x002ac0.
extern "C" __value_in_regs Words fieldmenu_movcs_00bb04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved8 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca4, text +0x002b24.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 97u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc4, text +0x002b44.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0057fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc8, text +0x002b48.
extern "C" __value_in_regs Words joinfestaglobalattraction_mov_002cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d90, text +0x002c10.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d94, text +0x002c14.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dcc, text +0x002c4c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 556u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd4, text +0x002c54.
extern "C" __value_in_regs Words joinfestaglobalattraction_sub_002dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 556u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f80, text +0x002e00.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d8, text +0x003058.
extern "C" __value_in_regs Words fieldmenu_add_009864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e0, text +0x003060.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_0031e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 97u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_003204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 + 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00324c, text +0x0030cc.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_00324c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 556u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003290, text +0x003110.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00342c, text +0x0032ac.
extern "C" __value_in_regs Words box_mov_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003528, text +0x0033a8.
extern "C" __value_in_regs Words gamesync_strb_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00370c, text +0x00358c.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a0, text +0x003720.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a4, text +0x003724.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldr_0038a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e4, text +0x003764.
extern "C" __value_in_regs Words box_mov_00c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003920, text +0x0037a0.
extern "C" __value_in_regs Words box_mov_021f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003954, text +0x0037d4.
extern "C" __value_in_regs Words live_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00399c, text +0x00381c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_00399c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved10 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b0, text +0x003830.
extern "C" __value_in_regs Words joinfestaglobalattraction_strb_0039b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved10 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039bc, text +0x00383c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0039bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d8, text +0x003858.
extern "C" __value_in_regs Words gts_ldrb_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a2c, text +0x0038ac.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a64, text +0x0038e4.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a9c, text +0x00391c.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab8, text +0x003938.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b60, text +0x0039e0.
extern "C" __value_in_regs Words battlevideoplayer_mov_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb4, text +0x003a34.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd0, text +0x003a50.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrbeq_003bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be4, text +0x003a64.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c00, text +0x003a80.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c20, text +0x003aa0.
extern "C" __value_in_regs Words gts_ldrb_010e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 17u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c54, text +0x003ad4.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c88, text +0x003b08.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words battlespot_orr_00a7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d00, text +0x003b80.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved11 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d0c, text +0x003b8c.
extern "C" __value_in_regs Words joinfestaglobalattraction_strb_003d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved11 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d14, text +0x003b94.
extern "C" __value_in_regs Words box_mov_01f5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d6c, text +0x003bec.
extern "C" __value_in_regs Words joinfestaglobalattraction_moveq_003d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd8, text +0x003c58.
extern "C" __value_in_regs Words joinfestaglobalattraction_mov_003dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 230u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e78, text +0x003cf8.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrbne_003e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e94, text +0x003d14.
extern "C" __value_in_regs Words joinfestaglobalattraction_ldrb_003e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 86u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004154, text +0x003fd4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a49c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004454, text +0x0042d4.
extern "C" __value_in_regs Words gts_add_008e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004490, text +0x004310.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e8, text +0x004368.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a4, text +0x004524.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a8, text +0x004528.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046b0, text +0x004530.
extern "C" __value_in_regs Words gamesync_str_003d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046ec, text +0x00456c.
extern "C" __value_in_regs Words live_str_008538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004720, text +0x0045a0.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00479c, text +0x00461c.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047dc, text +0x00465c.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e4, text +0x004664.
extern "C" __value_in_regs Words gts_ldr_01a614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004898, text +0x004718.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_00499c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a0, text +0x004720.
extern "C" __value_in_regs Words qrreader_add_007fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d4, text +0x004754.
extern "C" __value_in_regs Words kisekae_add_0034c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f0, text +0x004770.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0049f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a14, text +0x004894.
extern "C" __value_in_regs Words regulationselect_ldr_000fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a50, text +0x0048d0.
extern "C" __value_in_regs Words joinfestaglobalattraction_sub_004a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
