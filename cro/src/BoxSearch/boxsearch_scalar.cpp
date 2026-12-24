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

// File 0x000764, text +0x0005e4.
extern "C" __value_in_regs Words status_ldrb_00112c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b4, text +0x000634.
extern "C" __value_in_regs Words status_ldrbne_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e4, text +0x000664.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000818, text +0x000698.
extern "C" __value_in_regs Words status_strb_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00081c, text +0x00069c.
extern "C" __value_in_regs Words status_strb_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000828, text +0x0006a8.
extern "C" __value_in_regs Words resort_strb_00a1e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00086c, text +0x0006ec.
extern "C" __value_in_regs Words boxsearch_ldrb_00086c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000878, text +0x0006f8.
extern "C" __value_in_regs Words kawaigari_ldr_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000880, text +0x000700.
extern "C" __value_in_regs Words gamesync_moveq_004028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00088c, text +0x00070c.
extern "C" __value_in_regs Words boxsearch_moveq_00088c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000898, text +0x000718.
extern "C" __value_in_regs Words boxsearch_movne_000898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00089c, text +0x00071c.
extern "C" __value_in_regs Words boxsearch_moveq_00089c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b8, text +0x000738.
extern "C" __value_in_regs Words boxsearch_ldreq_0008b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008d8, text +0x000758.
extern "C" __value_in_regs Words boxsearch_ldr_0008d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000904, text +0x000784.
extern "C" __value_in_regs Words boxsearch_add_000904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000908, text +0x000788.
extern "C" __value_in_regs Words boxsearch_add_000908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000910, text +0x000790.
extern "C" __value_in_regs Words boxsearch_ldr_000910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 780u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000938, text +0x0007b8.
extern "C" __value_in_regs Words resort_ldreq_0205a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009bc, text +0x00083c.
extern "C" __value_in_regs Words boxsearch_and_006018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words box_ldr_01c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e0, text +0x000860.
extern "C" __value_in_regs Words bag_ldr_003644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ec, text +0x00086c.
extern "C" __value_in_regs Words boxsearch_strb_0009ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words boxsearch_strb_0009f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a20, text +0x0008a0.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a28, text +0x0008a8.
extern "C" __value_in_regs Words fieldmenu_ldreq_006074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a34, text +0x0008b4.
extern "C" __value_in_regs Words teamselect_strbeq_006f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a94, text +0x000914.
extern "C" __value_in_regs Words boxsearch_ldr_000a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa4, text +0x000924.
extern "C" __value_in_regs Words boxsearch_ldr_000aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b20, text +0x0009a0.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b24, text +0x0009a4.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b28, text +0x0009a8.
extern "C" __value_in_regs Words boxsearch_mov_00500c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b78, text +0x0009f8.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words boxsearch_ldrb_000d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df0, text +0x000c70.
extern "C" __value_in_regs Words boxsearch_lsl_0046e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words qrreader_add_0032fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words gts_mov_0130c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e88, text +0x000d08.
extern "C" __value_in_regs Words gts_str_013120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words box_cmp_01314c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef8, text +0x000d78.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000efc, text +0x000d7c.
extern "C" __value_in_regs Words boxsearch_ldr_000efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words boxsearch_ldreq_000f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = *reinterpret_cast<unsigned *>(arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fbc, text +0x000e3c.
extern "C" __value_in_regs Words boxsearch_ldrne_000fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe0, text +0x000e60.
extern "C" __value_in_regs Words box_ldreq_00afc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff8, text +0x000e78.
extern "C" __value_in_regs Words joinfesta_ldr_008bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ffc, text +0x000e7c.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00100c, text +0x000e8c.
extern "C" __value_in_regs Words boxsearch_add_00100c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001018, text +0x000e98.
extern "C" __value_in_regs Words boxsearch_ldreq_005210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00102c, text +0x000eac.
extern "C" __value_in_regs Words boxsearch_ldr_005224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words mysterygift_ldreq_0022ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs Words fieldmenu_subne_006cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words resort_subeq_022198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words resort_str_005b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b8, text +0x001138.
extern "C" __value_in_regs Words boxsearch_add_005568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c0, text +0x001140.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e4, text +0x001164.
extern "C" __value_in_regs Words boxsearch_add_0012e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs Words box_ldr_025738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001324, text +0x0011a4.
extern "C" __value_in_regs Words boxsearch_add_001324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words resort_add_01c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001414, text +0x001294.
extern "C" __value_in_regs Words boxsearch_add_001628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001428, text +0x0012a8.
extern "C" __value_in_regs Words boxsearch_ldr_00163c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 4294967292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00146c, text +0x0012ec.
extern "C" __value_in_regs Words boxsearch_add_001778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b4, text +0x001334.
extern "C" __value_in_regs Words boxsearch_ldrb_004018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words strinput_moveq_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words boxsearch_movne_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e0, text +0x001360.
extern "C" __value_in_regs Words box_moveq_009910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words boxsearch_ldrb_00151c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words boxsearch_add_001520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (saved9 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001564, text +0x0013e4.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001580, text +0x001400.
extern "C" __value_in_regs Words joinfesta_ldr_006768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs Words boxsearch_ldr_001584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words boxsearch_add_001690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a4, text +0x001524.
extern "C" __value_in_regs Words boxsearch_ldrb_00217c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b0, text +0x001530.
extern "C" __value_in_regs Words boxsearch_ldr_00218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00170c, text +0x00158c.
extern "C" __value_in_regs Words resort_add_00f258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a8, text +0x001628.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001800, text +0x001680.
extern "C" __value_in_regs Words battlevideoplayer_add_00b098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001804, text +0x001684.
extern "C" __value_in_regs Words sequenceplayer_mov_00b214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words boxsearch_ldreq_001850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00195c, text +0x0017dc.
extern "C" __value_in_regs Words boxsearch_ldrb_00195c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words boxsearch_lsr_001968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00196c, text +0x0017ec.
extern "C" __value_in_regs Words boxsearch_sub_00196c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019cc, text +0x00184c.
extern "C" __value_in_regs Words boxsearch_ldr_0019cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(arg1 + temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a0c, text +0x00188c.
extern "C" __value_in_regs Words boxsearch_add_001ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aac, text +0x00192c.
extern "C" __value_in_regs Words box_ldrb_02290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae8, text +0x001968.
extern "C" __value_in_regs Words boxsearch_strb_001ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 8u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af4, text +0x001974.
extern "C" __value_in_regs Words kawaigari_sub_01e1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words battlespot_strb_011770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b24, text +0x0019a4.
extern "C" __value_in_regs Words boxsearch_strb_0052d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 9u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b94, text +0x001a14.
extern "C" __value_in_regs Words boxsearch_add_001b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (saved8 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words boxsearch_ldr_001bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c44, text +0x001ac4.
extern "C" __value_in_regs Words teamselect_strb_007644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 12u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c54, text +0x001ad4.
extern "C" __value_in_regs Words boxsearch_strb_0052f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c68, text +0x001ae8.
extern "C" __value_in_regs Words boxsearch_andne_001c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg1 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c74, text +0x001af4.
extern "C" __value_in_regs Words boxsearch_ldrb_001c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c94, text +0x001b14.
extern "C" __value_in_regs Words boxsearch_andne_001c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg1 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words boxsearch_ldrb_001ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e4c, text +0x001ccc.
extern "C" __value_in_regs Words boxsearch_strb_001e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 19u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e5c, text +0x001cdc.
extern "C" __value_in_regs Words boxsearch_strb_001e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 19u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc0, text +0x001e40.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fcc, text +0x001e4c.
extern "C" __value_in_regs Words boxsearch_andne_001fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c0, text +0x001f40.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020dc, text +0x001f5c.
extern "C" __value_in_regs Words resort_ldrb_00c700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ec, text +0x001f6c.
extern "C" __value_in_regs Words boxsearch_add_0020ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words boxsearch_cmpeq_002114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 9u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002130, text +0x001fb0.
extern "C" __value_in_regs Words boxsearch_ldr_002130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words boxsearch_add_002170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002174, text +0x001ff4.
extern "C" __value_in_regs Words mysterygift_ldr_005ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002178, text +0x001ff8.
extern "C" __value_in_regs Words kawaigari_add_0123e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002330, text +0x0021b0.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00237c, text +0x0021fc.
extern "C" __value_in_regs Words boxsearch_add_00237c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e0, text +0x002260.
extern "C" __value_in_regs Words nbr_sub_00a848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f4, text +0x002274.
extern "C" __value_in_regs Words resort_strb_022318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002428, text +0x0022a8.
extern "C" __value_in_regs Words boxsearch_add_005d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024dc, text +0x00235c.
extern "C" __value_in_regs Words sequenceplayer_ldr_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words boxsearch_strne_0025c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00256c, text +0x0023ec.
extern "C" __value_in_regs Words gts_add_018b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words boxsearch_strne_002594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002640, text +0x0024c0.
extern "C" __value_in_regs Words boxsearch_movcs_002640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002644, text +0x0024c4.
extern "C" __value_in_regs Words boxsearch_strcc_002644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs Words boxsearch_strcs_002648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs Words boxsearch_mov_00269c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d8, text +0x002558.
extern "C" __value_in_regs Words boxsearch_mov_0026e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words box_strne_02822c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00272c, text +0x0025ac.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a0, text +0x002620.
extern "C" __value_in_regs Words boxsearch_movcs_0027a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a4, text +0x002624.
extern "C" __value_in_regs Words boxsearch_strcc_0027a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a8, text +0x002628.
extern "C" __value_in_regs Words boxsearch_strcs_0027a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d4, text +0x002754.
extern "C" __value_in_regs Words resort_str_009644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029f8, text +0x002878.
extern "C" __value_in_regs Words battlespot_ldr_00aaec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs Words battlespot_str_00ab04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 88u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac4, text +0x002944.
extern "C" __value_in_regs Words resort_mov_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b18, text +0x002998.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b28, text +0x0029a8.
extern "C" __value_in_regs Words boxsearch_strne_002b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 108u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc4, text +0x002a44.
extern "C" __value_in_regs Words boxsearch_strne_002bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 124u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be0, text +0x002a60.
extern "C" __value_in_regs Words boxsearch_strcc_002be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(arg1 + 124u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be4, text +0x002a64.
extern "C" __value_in_regs Words boxsearch_movcs_002be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words boxsearch_strcs_002be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved4 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e60, text +0x002ce0.
extern "C" __value_in_regs Words boxsearch_add_002e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f24, text +0x002da4.
extern "C" __value_in_regs Words gts_ldrb_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003128, text +0x002fa8.
extern "C" __value_in_regs Words object_strb_004a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00316c, text +0x002fec.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words boxsearch_add_003204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00320c, text +0x00308c.
extern "C" __value_in_regs Words gts_ldr_011880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words boxsearch_add_003210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words boxsearch_add_003218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 2336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034cc, text +0x00334c.
extern "C" __value_in_regs Words boxsearch_strb_0034cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00354c, text +0x0033cc.
extern "C" __value_in_regs Words boxsearch_add_00354c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003550, text +0x0033d0.
extern "C" __value_in_regs Words boxsearch_add_003550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003554, text +0x0033d4.
extern "C" __value_in_regs Words boxsearch_ldr_003554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003558, text +0x0033d8.
extern "C" __value_in_regs Words boxsearch_ldr_003558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003560, text +0x0033e0.
extern "C" __value_in_regs Words boxsearch_ldr_003560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003578, text +0x0033f8.
extern "C" __value_in_regs Words box_ldr_00644c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003580, text +0x003400.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035ac, text +0x00342c.
extern "C" __value_in_regs Words battlevideoplayer_add_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words qrreader_add_002508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035bc, text +0x00343c.
extern "C" __value_in_regs Words boxsearch_add_0035bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035d8, text +0x003458.
extern "C" __value_in_regs Words boxsearch_ldr_003610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003624, text +0x0034a4.
extern "C" __value_in_regs Words box_ldr_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003658, text +0x0034d8.
extern "C" __value_in_regs Words resort_sub_01f000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036c4, text +0x003544.
extern "C" __value_in_regs Words boxsearch_ldrb_006bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00379c, text +0x00361c.
extern "C" __value_in_regs Words boxsearch_ldrsb_00379c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00391c, text +0x00379c.
extern "C" __value_in_regs Words boxsearch_ldrb_00391c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs Words status_strb_0029ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 178u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003950, text +0x0037d0.
extern "C" __value_in_regs Words box_mov_00c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words box_ldr_021b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003960, text +0x0037e0.
extern "C" __value_in_regs Words box_mov_022778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003984, text +0x003804.
extern "C" __value_in_regs Words box_mov_021f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words bag_mov_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039bc, text +0x00383c.
extern "C" __value_in_regs Words findermenu_strb_0044ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words resort_ldrb_02218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words gts_strb_01ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b10, text +0x003990.
extern "C" __value_in_regs Words fieldmenu_add_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b18, text +0x003998.
extern "C" __value_in_regs Words gts_add_01a5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b1c, text +0x00399c.
extern "C" __value_in_regs Words gts_add_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b40, text +0x0039c0.
extern "C" __value_in_regs Words resort_str_0096ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b44, text +0x0039c4.
extern "C" __value_in_regs Words resort_str_009730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b48, text +0x0039c8.
extern "C" __value_in_regs Words battlespot_str_007b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b4c, text +0x0039cc.
extern "C" __value_in_regs Words kawaigari_str_005d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b54, text +0x0039d4.
extern "C" __value_in_regs Words gts_strb_006004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words boxsearch_strb_003b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b5c, text +0x0039dc.
extern "C" __value_in_regs Words boxsearch_strb_003b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 178u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c28, text +0x003aa8.
extern "C" __value_in_regs Words battlevideoplayer_str_00368c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c34, text +0x003ab4.
extern "C" __value_in_regs Words bag_ldr_012d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c48, text +0x003ac8.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cd0, text +0x003b50.
extern "C" __value_in_regs Words resort_ldr_008470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cfc, text +0x003b7c.
extern "C" __value_in_regs Words joinfesta_ldr_00be30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d44, text +0x003bc4.
extern "C" __value_in_regs Words box_ldr_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d50, text +0x003bd0.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d74, text +0x003bf4.
extern "C" __value_in_regs Words boxsearch_strb_003d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 148u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f74, text +0x003df4.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd4, text +0x003e54.
extern "C" __value_in_regs Words boxsearch_add_003fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fdc, text +0x003e5c.
extern "C" __value_in_regs Words boxsearch_str_003fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 112u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040bc, text +0x003f3c.
extern "C" __value_in_regs Words status_strb_007c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c4, text +0x003f44.
extern "C" __value_in_regs Words gts_lsl_013ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00412c, text +0x003fac.
extern "C" __value_in_regs Words status_ldr_007cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004184, text +0x004004.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042e4, text +0x004164.
extern "C" __value_in_regs Words boxsearch_ldrb_0042e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004534, text +0x0043b4.
extern "C" __value_in_regs Words boxsearch_mov_004534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004538, text +0x0043b8.
extern "C" __value_in_regs Words resort_ldrb_0200fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004550, text +0x0043d0.
extern "C" __value_in_regs Words gts_str_0055e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004658, text +0x0044d8.
extern "C" __value_in_regs Words boxsearch_ldrb_004848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046b4, text +0x004534.
extern "C" __value_in_regs Words boxsearch_ldr_0046b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c0, text +0x004540.
extern "C" __value_in_regs Words boxsearch_ldr_0046c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004704, text +0x004584.
extern "C" __value_in_regs Words boxsearch_ldrb_0064b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004718, text +0x004598.
extern "C" __value_in_regs Words boxsearch_ldr_004718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004754, text +0x0045d4.
extern "C" __value_in_regs Words boxsearch_uxthne_004754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a4, text +0x004624.
extern "C" __value_in_regs Words boxsearch_ldr_0047a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a8, text +0x004628.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d4, text +0x004654.
extern "C" __value_in_regs Words boxsearch_add_0049c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004808, text +0x004688.
extern "C" __value_in_regs Words boxsearch_strh_004808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a4, text +0x004724.
extern "C" __value_in_regs Words boxsearch_ldr_0048a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b0, text +0x004730.
extern "C" __value_in_regs Words object_ldr_008e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words boxsearch_andne_004948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004998, text +0x004818.
extern "C" __value_in_regs Words boxsearch_ldr_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049f8, text +0x004878.
extern "C" __value_in_regs Words kawaigari_strb_00c598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aec, text +0x00496c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b0c, text +0x00498c.
extern "C" __value_in_regs Words boxsearch_add_004b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs Words boxsearch_subhi_004c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d10, text +0x004b90.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d1c, text +0x004b9c.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d3c, text +0x004bbc.
extern "C" __value_in_regs Words status_ldrne_009060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e50, text +0x004cd0.
extern "C" __value_in_regs Words findermenu_str_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 56u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ea4, text +0x004d24.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f1c, text +0x004d9c.
extern "C" __value_in_regs Words status_sub_0092a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f70, text +0x004df0.
extern "C" __value_in_regs Words movielib_add_007870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051ac, text +0x00502c.
extern "C" __value_in_regs Words boxsearch_add_0051ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051b4, text +0x005034.
extern "C" __value_in_regs Words boxsearch_ldr_0051b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e0, text +0x005060.
extern "C" __value_in_regs Words boxsearch_eor_0051e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005204, text +0x005084.
extern "C" __value_in_regs Words boxsearch_add_005204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005288, text +0x005108.
extern "C" __value_in_regs Words boxsearch_mov_005288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 25u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00528c, text +0x00510c.
extern "C" __value_in_regs Words boxsearch_add_00528c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052b0, text +0x005130.
extern "C" __value_in_regs Words battlespot_strh_014328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052bc, text +0x00513c.
extern "C" __value_in_regs Words battlespot_strh_014330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 6u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e0, text +0x005160.
extern "C" __value_in_regs Words boxsearch_strb_0052e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052ec, text +0x00516c.
extern "C" __value_in_regs Words boxsearch_strb_0052ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 11u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005300, text +0x005180.
extern "C" __value_in_regs Words qrreader_add_000f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005310, text +0x005190.
extern "C" __value_in_regs Words boxsearch_strb_005310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 19u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00531c, text +0x00519c.
extern "C" __value_in_regs Words boxsearch_strb_00531c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005328, text +0x0051a8.
extern "C" __value_in_regs Words boxsearch_strb_005328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005400, text +0x005280.
extern "C" __value_in_regs Words boxsearch_subcs_005400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 >= arg3)
        arg2 = arg1 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00541c, text +0x00529c.
extern "C" __value_in_regs Words boxsearch_subne_00541c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        arg1 = temp - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs Words boxsearch_movhi_00543c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005444, text +0x0052c4.
extern "C" __value_in_regs Words boxsearch_str_005444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 88u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00558c, text +0x00540c.
extern "C" __value_in_regs Words boxsearch_add_00558c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c8, text +0x005448.
extern "C" __value_in_regs Words box_ldr_024c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056bc, text +0x00553c.
extern "C" __value_in_regs Words boxsearch_ldrb_0056bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f4, text +0x005574.
extern "C" __value_in_regs Words boxsearch_ldrb_0056f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005760, text +0x0055e0.
extern "C" __value_in_regs Words boxsearch_ldrb_005760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005828, text +0x0056a8.
extern "C" __value_in_regs Words boxsearch_add_005828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005830, text +0x0056b0.
extern "C" __value_in_regs Words boxsearch_ldr_005830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005834, text +0x0056b4.
extern "C" __value_in_regs Words resort_ldrb_00aa88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00583c, text +0x0056bc.
extern "C" __value_in_regs Words boxsearch_add_00583c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005890, text +0x005710.
extern "C" __value_in_regs Words boxsearch_ldrb_005890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005894, text +0x005714.
extern "C" __value_in_regs Words boxsearch_cmp_005894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058fc, text +0x00577c.
extern "C" __value_in_regs Words boxsearch_ldrb_0058fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005920, text +0x0057a0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059d8, text +0x005858.
extern "C" __value_in_regs Words boxsearch_ldrb_0059d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg1 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f4, text +0x005874.
extern "C" __value_in_regs Words box_sub_00b5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a44, text +0x0058c4.
extern "C" __value_in_regs Words boxsearch_ldrh_005a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ab0, text +0x005930.
extern "C" __value_in_regs Words boxsearch_ldrb_005ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words boxsearch_add_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d6c, text +0x005bec.
extern "C" __value_in_regs Words boxsearch_ldr_005d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005da4, text +0x005c24.
extern "C" __value_in_regs Words finder_ldrh_004380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005db0, text +0x005c30.
extern "C" __value_in_regs Words boxsearch_strh_005db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e40, text +0x005cc0.
extern "C" __value_in_regs Words boxsearch_ldr_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e60, text +0x005ce0.
extern "C" __value_in_regs Words boxsearch_strb_005e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f78, text +0x005df8.
extern "C" __value_in_regs Words battlespot_mov_002348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006030, text +0x005eb0.
extern "C" __value_in_regs Words boxsearch_strb_006030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006048, text +0x005ec8.
extern "C" __value_in_regs Words boxsearch_strb_006054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + arg1) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061c8, text +0x006048.
extern "C" __value_in_regs Words joinfesta_str_00c794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006280, text +0x006100.
extern "C" __value_in_regs Words boxsearch_addeq_0062d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006284, text +0x006104.
extern "C" __value_in_regs Words boxsearch_streq_0062d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 36u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006360, text +0x0061e0.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063f4, text +0x006274.
extern "C" __value_in_regs Words boxsearch_ldrb_0063f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00645c, text +0x0062dc.
extern "C" __value_in_regs Words boxsearch_strb_00645c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 292u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006478, text +0x0062f8.
extern "C" __value_in_regs Words miracletrade_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006610, text +0x006490.
extern "C" __value_in_regs Words box_mov_01982c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 167u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066ac, text +0x00652c.
extern "C" __value_in_regs Words boxsearch_moveq_0066ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b0, text +0x006530.
extern "C" __value_in_regs Words boxsearch_movne_0066b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 171u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067a4, text +0x006624.
extern "C" __value_in_regs Words boxsearch_moveq_0067a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067b0, text +0x006630.
extern "C" __value_in_regs Words boxsearch_moveq_0067b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067bc, text +0x00663c.
extern "C" __value_in_regs Words boxsearch_moveq_0067bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 175u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067d8, text +0x006658.
extern "C" __value_in_regs Words gts_mov_010498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00680c, text +0x00668c.
extern "C" __value_in_regs Words teamselect_mov_0058ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 177u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006814, text +0x006694.
extern "C" __value_in_regs Words resort_cmp_004b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006834, text +0x0066b4.
extern "C" __value_in_regs Words box_mov_005b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006850, text +0x0066d0.
extern "C" __value_in_regs Words boxsearch_addne_006850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved5 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e4, text +0x006764.
extern "C" __value_in_regs Words sequenceplayer_mov_00b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words live_mov_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a48, text +0x0068c8.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a50, text +0x0068d0.
extern "C" __value_in_regs Words mysterygift_mov_00b930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 173u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a58, text +0x0068d8.
extern "C" __value_in_regs Words qrreader_mov_003190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 174u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c2c, text +0x006aac.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e18, text +0x006c98.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef8, text +0x006d78.
extern "C" __value_in_regs Words status_sub_00b744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fd4, text +0x006e54.
extern "C" __value_in_regs Words sequenceplayer_strh_01ab6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
