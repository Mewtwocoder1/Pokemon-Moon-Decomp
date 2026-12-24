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

// File 0x000568, text +0x0003e8.
extern "C" __value_in_regs Words box_ldr_00644c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000570, text +0x0003f0.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000584, text +0x000404.
extern "C" __value_in_regs Words parurepokelist_add_000584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000588, text +0x000408.
extern "C" __value_in_regs Words parurepokelist_add_000588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000594, text +0x000414.
extern "C" __value_in_regs Words box_add_01b2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005bc, text +0x00043c.
extern "C" __value_in_regs Words box_ldr_01b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005e4, text +0x000464.
extern "C" __value_in_regs Words box_ldr_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000648, text +0x0004c8.
extern "C" __value_in_regs Words fieldmenu_ldr_00b094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000664, text +0x0004e4.
extern "C" __value_in_regs Words parurepokelist_sub_000664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 - 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006a8, text +0x000528.
extern "C" __value_in_regs Words qrreader_add_002558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words parurepokelist_ldr_0006d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + (saved4 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f8, text +0x000678.
extern "C" __value_in_regs Words dendoudemo_add_001b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = temp + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007fc, text +0x00067c.
extern "C" __value_in_regs Words dendoudemo_ldrb_001b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg3 + saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000848, text +0x0006c8.
extern "C" __value_in_regs Words joinfestaprofile_add_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008bc, text +0x00073c.
extern "C" __value_in_regs Words box_ldr_005ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 140u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000944, text +0x0007c4.
extern "C" __value_in_regs Words parurepokelist_ldrb_000cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 183u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words mysterygift_ldrb_0076fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 183u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000990, text +0x000810.
extern "C" __value_in_regs Words mysterygift_strb_007088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 183u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a00, text +0x000880.
extern "C" __value_in_regs Words parurepokelist_strb_000d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 183u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b38, text +0x0009b8.
extern "C" __value_in_regs Words bag_mov_00503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b50, text +0x0009d0.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b64, text +0x0009e4.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b74, text +0x0009f4.
extern "C" __value_in_regs Words box_mov_022828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c38, text +0x000ab8.
extern "C" __value_in_regs Words battlespot_ldr_00adec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c3c, text +0x000abc.
extern "C" __value_in_regs Words parurepokelist_ldrb_0022a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c7c, text +0x000afc.
extern "C" __value_in_regs Words joinfestasubscreen_strb_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e10, text +0x000c90.
extern "C" __value_in_regs Words box_ldrb_0188e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ebc, text +0x000d3c.
extern "C" __value_in_regs Words fieldmenu_ldrb_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000edc, text +0x000d5c.
extern "C" __value_in_regs Words parurepokelist_ldrb_000f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f10, text +0x000d90.
extern "C" __value_in_regs Words status_strb_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f2c, text +0x000dac.
extern "C" __value_in_regs Words parurepokelist_ldrb_000f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa8, text +0x000e28.
extern "C" __value_in_regs Words fieldmenu_ldrb_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fac, text +0x000e2c.
extern "C" __value_in_regs Words wazaoshie_strb_002d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb4, text +0x000e34.
extern "C" __value_in_regs Words gts_strb_0167ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" __value_in_regs Words parurepokelist_ldrb_000fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 183u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001128, text +0x000fa8.
extern "C" __value_in_regs Words fieldmenu_add_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001130, text +0x000fb0.
extern "C" __value_in_regs Words joinfestasubscreen_add_004ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001144, text +0x000fc4.
extern "C" __value_in_regs Words parurepokelist_add_001144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs Words battlespot_strb_003eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words parurepokelist_strb_001160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words parurepokelist_strb_001164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words parurepokelist_strb_00116c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 183u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001170, text +0x000ff0.
extern "C" __value_in_regs Words parurepokelist_strb_001170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words fieldmenu_add_0020ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words parurepokelist_ldrb_0011b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c8, text +0x001048.
extern "C" __value_in_regs Words parurepokelist_strb_0011c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 182u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words bag_ldr_003cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f0, text +0x001070.
extern "C" __value_in_regs Words fieldmenu_ldr_00db48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f4, text +0x001074.
extern "C" __value_in_regs Words parurepokelist_ldrb_0011f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001264, text +0x0010e4.
extern "C" __value_in_regs Words parurepokelist_ldr_00146c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001288, text +0x001108.
extern "C" __value_in_regs Words parurepokelist_ldr_001288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a8, text +0x001128.
extern "C" __value_in_regs Words battlespot_cmp_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words parurepokelist_sub_0014b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b8, text +0x001138.
extern "C" __value_in_regs Words resort_cmp_00f680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 49u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c4, text +0x001144.
extern "C" __value_in_regs Words resort_sub_004be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d4, text +0x001154.
extern "C" __value_in_regs Words parurepokelist_sub_0014d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d8, text +0x001158.
extern "C" __value_in_regs Words sequenceplayer_cmpne_01a404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3 && arg0 == 104u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012dc, text +0x00115c.
extern "C" __value_in_regs Words parurepokelist_movls_0014e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e0, text +0x001160.
extern "C" __value_in_regs Words parurepokelist_movhi_0014e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012fc, text +0x00117c.
extern "C" __value_in_regs Words nbr_mov_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001318, text +0x001198.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001374, text +0x0011f4.
extern "C" __value_in_regs Words parurepokelist_mov_001374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001410, text +0x001290.
extern "C" __value_in_regs Words box_mov_01b168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001500, text +0x001380.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001580, text +0x001400.
extern "C" __value_in_regs Words bag_mov_00197c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words parurepokelist_add_0015b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015bc, text +0x00143c.
extern "C" __value_in_regs Words parurepokelist_add_0015bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved11 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c0, text +0x001440.
extern "C" __value_in_regs Words parurepokelist_add_0015c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words wazaomoidasi_add_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a4, text +0x001824.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 5242880u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a50, text +0x0018d0.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac4, text +0x001944.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b74, text +0x0019f4.
extern "C" __value_in_regs Words trainerpass_ldrh_00232c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba4, text +0x001a24.
extern "C" __value_in_regs Words trainerpass_strh_002920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c1c, text +0x001a9c.
extern "C" __value_in_regs Words parurepokelist_strh_001c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d04, text +0x001b84.
extern "C" __value_in_regs Words parurepokelist_ldrh_001d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d0c, text +0x001b8c.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d14, text +0x001b94.
extern "C" __value_in_regs Words box_mov_0175a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d48, text +0x001bc8.
extern "C" __value_in_regs Words box_mov_002158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words parurepokelist_ldrh_002064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words mysterygift_strh_00f084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e2c, text +0x001cac.
extern "C" __value_in_regs Words parurepokelist_strhne_001e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 58u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words trainerpass_strh_001f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words parurepokelist_strh_002114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002274, text +0x0020f4.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e8, text +0x002168.
extern "C" __value_in_regs Words box_str_0266cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ec, text +0x00216c.
extern "C" __value_in_regs Words parurepokelist_strh_0022ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 32u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
