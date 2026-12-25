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

// File 0x00078c, text +0x00060c.
extern "C" __value_in_regs Words mysterygift_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007a0, text +0x000620.
extern "C" __value_in_regs Words gamesync_mov_00163c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007c4, text +0x000644.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f8, text +0x000678.
extern "C" __value_in_regs Words mysterygift_mov_012a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00087c, text +0x0006fc.
extern "C" __value_in_regs Words gamesync_mov_000b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 27u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000888, text +0x000708.
extern "C" __value_in_regs Words gamesync_mov_000b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e4, text +0x000764.
extern "C" __value_in_regs Words gts_mov_010498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f0, text +0x000770.
extern "C" __value_in_regs Words live_mov_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000904, text +0x000784.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00099c, text +0x00081c.
extern "C" __value_in_regs Words mysterygift_mov_0061ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b4, text +0x000834.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf8, text +0x000a78.
extern "C" __value_in_regs Words gamesync_strb_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c00, text +0x000a80.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words mysterygift_ldr_0015e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c60, text +0x000ae0.
extern "C" __value_in_regs Words gamesync_ldr_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de4, text +0x000c64.
extern "C" __value_in_regs Words battlespot_add_008778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 100u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df4, text +0x000c74.
extern "C" __value_in_regs Words gts_str_0181e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 160u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e44, text +0x000cc4.
extern "C" __value_in_regs Words box_mov_0198dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e54, text +0x000cd4.
extern "C" __value_in_regs Words mysterygift_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 197u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb8, text +0x000d38.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec0, text +0x000d40.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef8, text +0x000d78.
extern "C" __value_in_regs Words fieldmenu_add_0081a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f50, text +0x000dd0.
extern "C" __value_in_regs Words gamesync_ldr_00153c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f9c, text +0x000e1c.
extern "C" __value_in_regs Words gts_add_0067b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words gamesync_add_001080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words gamesync_str_001088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001094, text +0x000f14.
extern "C" __value_in_regs Words live_str_00468c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001098, text +0x000f18.
extern "C" __value_in_regs Words gts_add_01908c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00109c, text +0x000f1c.
extern "C" __value_in_regs Words gamesync_str_00109c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00110c, text +0x000f8c.
extern "C" __value_in_regs Words gamesync_sub_00110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs Words gamesync_add_001110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words resort_mov_01e29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00118c, text +0x00100c.
extern "C" __value_in_regs Words gts_add_01917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a0, text +0x001020.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00128c, text +0x00110c.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001290, text +0x001110.
extern "C" __value_in_regs Words gts_add_01a5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001294, text +0x001114.
extern "C" __value_in_regs Words gts_add_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c8, text +0x001148.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012cc, text +0x00114c.
extern "C" __value_in_regs Words gts_add_019288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs Words gts_add_01928c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b0, text +0x001230.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f4, text +0x001474.
extern "C" __value_in_regs Words gts_str_003cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f8, text +0x001478.
extern "C" __value_in_regs Words gamesync_str_001820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words gts_add_006798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words gamesync_add_001604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001608, text +0x001488.
extern "C" __value_in_regs Words gts_str_0162ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001614, text +0x001494.
extern "C" __value_in_regs Words gamesync_str_001614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 332u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words sequenceplayer_str_00da04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs Words sequenceplayer_str_00da1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 340u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001688, text +0x001508.
extern "C" __value_in_regs Words gamesync_sub_001688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001694, text +0x001514.
extern "C" __value_in_regs Words gamesync_sub_001694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001794, text +0x001614.
extern "C" __value_in_regs Words gamesync_ldrh_0020c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001798, text +0x001618.
extern "C" __value_in_regs Words gamesync_and_0020c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 & 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00179c, text +0x00161c.
extern "C" __value_in_regs Words gamesync_and_0020c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a4, text +0x001624.
extern "C" __value_in_regs Words kawaigari_lsr_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words resort_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017fc, text +0x00167c.
extern "C" __value_in_regs Words gamesync_add_0017fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001814, text +0x001694.
extern "C" __value_in_regs Words gts_str_0162d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001828, text +0x0016a8.
extern "C" __value_in_regs Words gamesync_strb_001828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words gamesync_str_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001864, text +0x0016e4.
extern "C" __value_in_regs Words gts_str_015280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a4, text +0x001824.
extern "C" __value_in_regs Words gamesync_sub_0019a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a8, text +0x001828.
extern "C" __value_in_regs Words fieldmenu_cmp_00fac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a10, text +0x001890.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab4, text +0x001934.
extern "C" __value_in_regs Words status_cmp_0096fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs Words box_cmp_01ea44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc8, text +0x001a48.
extern "C" __value_in_regs Words bag_cmp_00597c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words gts_mov_00d3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words gamesync_ldrh_001ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cac, text +0x001b2c.
extern "C" __value_in_regs Words gamesync_bic_001cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 & ~(arg0 >> 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb8, text +0x001b38.
extern "C" __value_in_regs Words gamesync_bic_001cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 & ~(arg0 >> 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc0, text +0x001b40.
extern "C" __value_in_regs Words gamesync_bic_001cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 & ~(arg0 >> 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d00, text +0x001b80.
extern "C" __value_in_regs Words gamesync_bic_001d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 & ~(arg1 >> 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d08, text +0x001b88.
extern "C" __value_in_regs Words gamesync_bic_001d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 & ~(arg1 >> 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d78, text +0x001bf8.
extern "C" __value_in_regs Words gamesync_strb_001d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd4, text +0x001c54.
extern "C" __value_in_regs Words gamesync_cmp_001dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa4, text +0x001e24.
extern "C" __value_in_regs Words gamesync_ldrb_001fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd0, text +0x001e50.
extern "C" __value_in_regs Words gamesync_add_001fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00201c, text +0x001e9c.
extern "C" __value_in_regs Words gamesync_bic_00201c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 & ~(arg1 >> 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words gamesync_bic_002084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 & ~(arg1 >> 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002078, text +0x001ef8.
extern "C" __value_in_regs Words gamesync_bic_002078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 & ~(arg1 >> 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00207c, text +0x001efc.
extern "C" __value_in_regs Words gamesync_bic_00207c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 & ~(arg1 >> 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002160, text +0x001fe0.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002178, text +0x001ff8.
extern "C" __value_in_regs Words gamesync_strb_002178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f8, text +0x002078.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00221c, text +0x00209c.
extern "C" __value_in_regs Words live_add_0084a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002228, text +0x0020a8.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002254, text +0x0020d4.
extern "C" __value_in_regs Words nbr_add_005e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs Words resort_add_01d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words gamesync_moveq_003fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c8, text +0x002148.
extern "C" __value_in_regs Words gamesync_moveq_003fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d4, text +0x002154.
extern "C" __value_in_regs Words gamesync_moveq_003fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e0, text +0x002160.
extern "C" __value_in_regs Words gamesync_moveq_003fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs Words gamesync_ldr_003ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002314, text +0x002194.
extern "C" __value_in_regs Words gamesync_moveq_004010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words gamesync_moveq_00401c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00232c, text +0x0021ac.
extern "C" __value_in_regs Words gamesync_moveq_004028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00233c, text +0x0021bc.
extern "C" __value_in_regs Words gamesync_moveq_004038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words gamesync_moveq_004044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs Words gamesync_moveq_004050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002360, text +0x0021e0.
extern "C" __value_in_regs Words gamesync_moveq_00405c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f0, text +0x002270.
extern "C" __value_in_regs Words gamesync_add_0023f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00241c, text +0x00229c.
extern "C" __value_in_regs Words gamesync_ldrh_002448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002438, text +0x0022b8.
extern "C" __value_in_regs Words gamesync_strh_002450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00244c, text +0x0022cc.
extern "C" __value_in_regs Words gamesync_orr_00244c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00250c, text +0x00238c.
extern "C" __value_in_regs Words gamesync_add_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002534, text +0x0023b4.
extern "C" __value_in_regs Words gts_add_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002720, text +0x0025a0.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002840, text +0x0026c0.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e3c, text +0x002cbc.
extern "C" __value_in_regs Words gts_mov_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c8, text +0x002f48.
extern "C" __value_in_regs Words box_add_014ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030d4, text +0x002f54.
extern "C" __value_in_regs Words gamesync_add_003868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003184, text +0x003004.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b0, text +0x003030.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031bc, text +0x00303c.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003264, text +0x0030e4.
extern "C" __value_in_regs Words box_mov_01a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00332c, text +0x0031ac.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003340, text +0x0031c0.
extern "C" __value_in_regs Words sequenceplayer_sub_0192f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003358, text +0x0031d8.
extern "C" __value_in_regs Words gamesync_add_003358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003360, text +0x0031e0.
extern "C" __value_in_regs Words gamesync_ldrh_0033ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003364, text +0x0031e4.
extern "C" __value_in_regs Words gamesync_and_003364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs Words gamesync_lsr_003368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 >> 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs Words gamesync_ldrh_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00339c, text +0x00321c.
extern "C" __value_in_regs Words gamesync_tst_00339c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 & 64u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033e4, text +0x003264.
extern "C" __value_in_regs Words fieldmenu_eor_00893c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs Words gamesync_bic_003410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 & ~saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00341c, text +0x00329c.
extern "C" __value_in_regs Words gamesync_tst_00341c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved5 & saved7) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003450, text +0x0032d0.
extern "C" __value_in_regs Words gamesync_ldrb_003450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 82u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003460, text +0x0032e0.
extern "C" __value_in_regs Words box_cmp_0255e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034a0, text +0x003320.
extern "C" __value_in_regs Words mysterygift_eor_00c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035ac, text +0x00342c.
extern "C" __value_in_regs Words regulationselect_strb_005f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003614, text +0x003494.
extern "C" __value_in_regs Words regulationselect_strb_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words gts_add_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00369c, text +0x00351c.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00371c, text +0x00359c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00372c, text +0x0035ac.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003754, text +0x0035d4.
extern "C" __value_in_regs Words sequenceplayer_mov_00b214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003768, text +0x0035e8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037a8, text +0x003628.
extern "C" __value_in_regs Words gamesync_ldrb_0037a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b8, text +0x003638.
extern "C" __value_in_regs Words gamesync_ldrb_0037b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 417u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words gamesync_ldrb_0037d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 418u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e8, text +0x003668.
extern "C" __value_in_regs Words gamesync_ldrb_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 419u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words gamesync_ldrb_003800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words gamesync_str_003870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 336u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ac, text +0x00372c.
extern "C" __value_in_regs Words sequenceplayer_ldr_007a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words battlespot_orr_00a7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cf4, text +0x003b74.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d00, text +0x003b80.
extern "C" __value_in_regs Words gamesync_str_003d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d3c, text +0x003bbc.
extern "C" __value_in_regs Words live_str_008538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d6c, text +0x003bec.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d90, text +0x003c10.
extern "C" __value_in_regs Words gts_ldr_019d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e0c, text +0x003c8c.
extern "C" __value_in_regs Words gamesync_add_003e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e54, text +0x003cd4.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e88, text +0x003d08.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f90, text +0x003e10.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004154, text +0x003fd4.
extern "C" __value_in_regs Words gts_sub_01ae98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004214, text +0x004094.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
