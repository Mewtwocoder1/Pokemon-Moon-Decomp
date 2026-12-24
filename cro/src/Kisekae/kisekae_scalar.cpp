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

// File 0x000944, text +0x0007c4.
extern "C" __value_in_regs Words fieldmenu_ldrne_005874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000984, text +0x000804.
extern "C" __value_in_regs Words box_ldr_016858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a74, text +0x0008f4.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words kisekae_ldr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aec, text +0x00096c.
extern "C" __value_in_regs Words kisekae_moveq_000aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b04, text +0x000984.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b14, text +0x000994.
extern "C" __value_in_regs Words battlespot_mov_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 199u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be4, text +0x000a64.
extern "C" __value_in_regs Words kisekae_mov_000be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c08, text +0x000a88.
extern "C" __value_in_regs Words kisekae_str_000c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c18, text +0x000a98.
extern "C" __value_in_regs Words gts_str_0041cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c1c, text +0x000a9c.
extern "C" __value_in_regs Words kisekae_str_000c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words kisekae_strb_000c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c94, text +0x000b14.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc0, text +0x000b40.
extern "C" __value_in_regs Words battlespot_mov_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cec, text +0x000b6c.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d28, text +0x000ba8.
extern "C" __value_in_regs Words mysterygift_mov_00d940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de0, text +0x000c60.
extern "C" __value_in_regs Words bag_strb_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e60, text +0x000ce0.
extern "C" __value_in_regs Words kisekae_moveq_000e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000efc, text +0x000d7c.
extern "C" __value_in_regs Words box_ldrb_0121c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f84, text +0x000e04.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f8c, text +0x000e0c.
extern "C" __value_in_regs Words status_strb_001db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 174u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f90, text +0x000e10.
extern "C" __value_in_regs Words status_strb_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fcc, text +0x000e4c.
extern "C" __value_in_regs Words kisekae_ldrb_009e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe0, text +0x000e60.
extern "C" __value_in_regs Words status_strb_002e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 174u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words status_strb_002e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001074, text +0x000ef4.
extern "C" __value_in_regs Words kisekae_ldrb_001074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words fieldmenu_strb_00c810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010ac, text +0x000f2c.
extern "C" __value_in_regs Words fieldmenu_mov_0019bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 97u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010c8, text +0x000f48.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs Words kisekae_str_0010d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d8, text +0x000f58.
extern "C" __value_in_regs Words kisekae_str_0010d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010dc, text +0x000f5c.
extern "C" __value_in_regs Words kisekae_str_0010dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs Words kisekae_strb_0010e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f0, text +0x000f70.
extern "C" __value_in_regs Words status_strb_002e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 173u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words kawaigari_mov_00e760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words kisekae_ldr_00116c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved11 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words kisekae_add_001174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words kisekae_ldr_001190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words battlespot_mov_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012ac, text +0x00112c.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f4, text +0x001274.
extern "C" __value_in_regs Words battlespot_mov_002348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a4, text +0x001324.
extern "C" __value_in_regs Words box_mov_0227a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001560, text +0x0013e0.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001644, text +0x0014c4.
extern "C" __value_in_regs Words gts_sub_0024c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00165c, text +0x0014dc.
extern "C" __value_in_regs Words kisekae_ldrb_0071f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words kisekae_add_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 604u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001680, text +0x001500.
extern "C" __value_in_regs Words kisekae_add_001680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words resort_ldr_010dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words kisekae_ldr_002a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001774, text +0x0015f4.
extern "C" __value_in_regs Words kisekae_ldr_0017bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words kisekae_and_0017c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001790, text +0x001610.
extern "C" __value_in_regs Words kisekae_add_0017d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (arg1 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001794, text +0x001614.
extern "C" __value_in_regs Words resort_ldr_017560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 852u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001838, text +0x0016b8.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words kisekae_str_001848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1612u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words kisekae_ldr_001968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words kisekae_add_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words kisekae_add_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs Words kisekae_sub_0018a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words mysterygift_add_00800c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001930, text +0x0017b0.
extern "C" __value_in_regs Words kisekae_ldr_009d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001940, text +0x0017c0.
extern "C" __value_in_regs Words kisekae_add_001940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001950, text +0x0017d0.
extern "C" __value_in_regs Words kisekae_add_001950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001954, text +0x0017d4.
extern "C" __value_in_regs Words kisekae_ldr_001954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1000u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00198c, text +0x00180c.
extern "C" __value_in_regs Words kisekae_add_00198c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001994, text +0x001814.
extern "C" __value_in_regs Words kisekae_ldr_001994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a10, text +0x001890.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words kisekae_add_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a8c, text +0x00190c.
extern "C" __value_in_regs Words kisekae_ldr_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b08, text +0x001988.
extern "C" __value_in_regs Words kisekae_ldrb_00a00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words kisekae_strb_00a01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1601u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b98, text +0x001a18.
extern "C" __value_in_regs Words sequenceplayer_add_004c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb4, text +0x001a34.
extern "C" __value_in_regs Words kisekae_ldr_009ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bec, text +0x001a6c.
extern "C" __value_in_regs Words kisekae_ldrb_001bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c70, text +0x001af0.
extern "C" __value_in_regs Words resort_ldr_010d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c74, text +0x001af4.
extern "C" __value_in_regs Words kisekae_ldr_009f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cac, text +0x001b2c.
extern "C" __value_in_regs Words box_add_024338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb4, text +0x001b34.
extern "C" __value_in_regs Words kisekae_add_009fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc0, text +0x001b40.
extern "C" __value_in_regs Words kisekae_ldr_009fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 1448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cec, text +0x001b6c.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d10, text +0x001b90.
extern "C" __value_in_regs Words kisekae_add_0029fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d38, text +0x001bb8.
extern "C" __value_in_regs Words kisekae_str_001d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1608u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d88, text +0x001c08.
extern "C" __value_in_regs Words kisekae_add_001d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words kisekae_str_001de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1604u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de4, text +0x001c64.
extern "C" __value_in_regs Words kisekae_strb_001de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1601u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e2c, text +0x001cac.
extern "C" __value_in_regs Words kisekae_ldr_0072e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e48, text +0x001cc8.
extern "C" __value_in_regs Words kisekae_ldrb_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1637u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e70, text +0x001cf0.
extern "C" __value_in_regs Words kisekae_strb_001e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1637u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e74, text +0x001cf4.
extern "C" __value_in_regs Words kisekae_ldrb_001f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs Words kisekae_ldr_0057f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002044, text +0x001ec4.
extern "C" __value_in_regs Words kisekae_mov_002044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002058, text +0x001ed8.
extern "C" __value_in_regs Words kisekae_mov_002058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00206c, text +0x001eec.
extern "C" __value_in_regs Words nbr_add_009178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 124u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002078, text +0x001ef8.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00209c, text +0x001f1c.
extern "C" __value_in_regs Words kisekae_sub_00209c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a0, text +0x001f20.
extern "C" __value_in_regs Words resort_add_01bf8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a4, text +0x001f24.
extern "C" __value_in_regs Words kisekae_add_0020a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 596u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words kisekae_str_0020b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words kisekae_str_0020b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1588u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b8, text +0x001f38.
extern "C" __value_in_regs Words kisekae_str_0020b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1616u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020bc, text +0x001f3c.
extern "C" __value_in_regs Words kisekae_str_0020bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1620u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c0, text +0x001f40.
extern "C" __value_in_regs Words kisekae_str_0020c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1592u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words kisekae_str_0020c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1596u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words kisekae_str_0069e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 176u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words kisekae_str_0020cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1624u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d4, text +0x001f54.
extern "C" __value_in_regs Words kisekae_str_0020d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1628u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020dc, text +0x001f5c.
extern "C" __value_in_regs Words kisekae_strb_0020dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1636u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words kisekae_strb_0020e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1600u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e4, text +0x001f64.
extern "C" __value_in_regs Words kisekae_strb_0020e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1601u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e8, text +0x001f68.
extern "C" __value_in_regs Words kisekae_str_0020e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1604u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ec, text +0x001f6c.
extern "C" __value_in_regs Words kisekae_str_0020ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1608u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words kisekae_str_0020f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1632u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs Words kisekae_str_0020f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1612u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020fc, text +0x001f7c.
extern "C" __value_in_regs Words kisekae_strb_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1637u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words fieldmenu_str_00ed40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002134, text +0x001fb4.
extern "C" __value_in_regs Words kisekae_ldr_0028a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002198, text +0x002018.
extern "C" __value_in_regs Words mysterygift_ldr_00bc80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a8, text +0x002028.
extern "C" __value_in_regs Words kisekae_str_0021a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c4, text +0x002044.
extern "C" __value_in_regs Words kisekae_mov_0021c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 512000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words kisekae_str_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d4, text +0x002054.
extern "C" __value_in_regs Words battlevideoplayer_mov_003dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 102400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f8, text +0x002078.
extern "C" __value_in_regs Words kisekae_ldr_0021f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002204, text +0x002084.
extern "C" __value_in_regs Words kisekae_str_002204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00220c, text +0x00208c.
extern "C" __value_in_regs Words box_mov_004b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words kisekae_add_002224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002228, text +0x0020a8.
extern "C" __value_in_regs Words kisekae_ldr_002918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00222c, text +0x0020ac.
extern "C" __value_in_regs Words kisekae_ldr_00291c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002250, text +0x0020d0.
extern "C" __value_in_regs Words resort_add_01c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002258, text +0x0020d8.
extern "C" __value_in_regs Words kisekae_add_002258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs Words resort_mov_01c8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00226c, text +0x0020ec.
extern "C" __value_in_regs Words kisekae_str_00226c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002270, text +0x0020f0.
extern "C" __value_in_regs Words box_mov_01a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00227c, text +0x0020fc.
extern "C" __value_in_regs Words kisekae_str_00227c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1376u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00228c, text +0x00210c.
extern "C" __value_in_regs Words kisekae_str_00228c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1380u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words kisekae_str_002294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1384u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00229c, text +0x00211c.
extern "C" __value_in_regs Words kisekae_str_00229c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1388u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words kisekae_str_0022a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1392u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words kisekae_add_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e4, text +0x002164.
extern "C" __value_in_regs Words box_mov_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002300, text +0x002180.
extern "C" __value_in_regs Words kisekae_ldr_0026a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002304, text +0x002184.
extern "C" __value_in_regs Words status_mov_001540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002324, text +0x0021a4.
extern "C" __value_in_regs Words battlespot_mov_002e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 163u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002334, text +0x0021b4.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs Words kisekae_add_002354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002364, text +0x0021e4.
extern "C" __value_in_regs Words box_mov_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002384, text +0x002204.
extern "C" __value_in_regs Words kisekae_add_002384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002394, text +0x002214.
extern "C" __value_in_regs Words mysterygift_mov_012a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00239c, text +0x00221c.
extern "C" __value_in_regs Words kisekae_add_00239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023ac, text +0x00222c.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b4, text +0x002234.
extern "C" __value_in_regs Words kisekae_add_0023b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023dc, text +0x00225c.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e4, text +0x002264.
extern "C" __value_in_regs Words kisekae_add_0023e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f4, text +0x002274.
extern "C" __value_in_regs Words sequenceplayer_mov_00aa1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002404, text +0x002284.
extern "C" __value_in_regs Words kisekae_ldr_00268c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002468, text +0x0022e8.
extern "C" __value_in_regs Words nbr_mov_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026bc, text +0x00253c.
extern "C" __value_in_regs Words kawaigari_add_01ffc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d0, text +0x002550.
extern "C" __value_in_regs Words kisekae_ldr_0026d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002700, text +0x002580.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00271c, text +0x00259c.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002750, text +0x0025d0.
extern "C" __value_in_regs Words kisekae_add_002750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 736u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002760, text +0x0025e0.
extern "C" __value_in_regs Words kisekae_add_002760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 736u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002768, text +0x0025e8.
extern "C" __value_in_regs Words box_ldrb_01e750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002794, text +0x002614.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00317c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs Words kisekae_add_006c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words kisekae_add_006c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a4, text +0x002624.
extern "C" __value_in_regs Words box_add_01ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs Words kisekae_add_0027ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027b0, text +0x002630.
extern "C" __value_in_regs Words resort_add_012a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d8, text +0x002658.
extern "C" __value_in_regs Words kisekae_str_0027d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002880, text +0x002700.
extern "C" __value_in_regs Words kisekae_str_002880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1620u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f0, text +0x002770.
extern "C" __value_in_regs Words kisekae_ldr_0028f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002938, text +0x0027b8.
extern "C" __value_in_regs Words kisekae_str_002938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1592u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002980, text +0x002800.
extern "C" __value_in_regs Words kisekae_str_002980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d0, text +0x002850.
extern "C" __value_in_regs Words kisekae_add_0029d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d4, text +0x002854.
extern "C" __value_in_regs Words gts_add_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029e0, text +0x002860.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a1c, text +0x00289c.
extern "C" __value_in_regs Words kisekae_add_002a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 596u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words kisekae_str_002a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1628u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a68, text +0x0028e8.
extern "C" __value_in_regs Words kisekae_str_002a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1596u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words kisekae_str_002a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1588u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a9c, text +0x00291c.
extern "C" __value_in_regs Words kisekae_ldr_002a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
extern "C" __value_in_regs Words kisekae_str_002ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1616u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac4, text +0x002944.
extern "C" __value_in_regs Words gts_add_0187d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b04, text +0x002984.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs Words kisekae_str_00427c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1624u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be0, text +0x002a60.
extern "C" __value_in_regs Words kisekae_str_002be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words joinfesta_ldr_003758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c20, text +0x002aa0.
extern "C" __value_in_regs Words mysterygift_ldr_0106c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c60, text +0x002ae0.
extern "C" __value_in_regs Words kisekae_ldr_002c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce8, text +0x002b68.
extern "C" __value_in_regs Words kisekae_add_002ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d68, text +0x002be8.
extern "C" __value_in_regs Words kisekae_ldrb_004374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 1600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d88, text +0x002c08.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dbc, text +0x002c3c.
extern "C" __value_in_regs Words kisekae_ldr_0043b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e5c, text +0x002cdc.
extern "C" __value_in_regs Words kisekae_ldrne_002e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e60, text +0x002ce0.
extern "C" __value_in_regs Words kisekae_strbne_002e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 80u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs Words kisekae_add_00305c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb4, text +0x002d34.
extern "C" __value_in_regs Words kisekae_ldr_004484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed4, text +0x002d54.
extern "C" __value_in_regs Words kisekae_ldr_002ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f4c, text +0x002dcc.
extern "C" __value_in_regs Words kisekae_add_002f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs Words kisekae_ldrsh_002f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved7 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f58, text +0x002dd8.
extern "C" __value_in_regs Words kisekae_addeq_002f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved9 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f5c, text +0x002ddc.
extern "C" __value_in_regs Words kisekae_ldrheq_002f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned short *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f74, text +0x002df4.
extern "C" __value_in_regs Words kisekae_strh_002f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003014, text +0x002e94.
extern "C" __value_in_regs Words kisekae_ldrb_003014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003088, text +0x002f08.
extern "C" __value_in_regs Words kisekae_strb_003088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003154, text +0x002fd4.
extern "C" __value_in_regs Words kisekae_add_003154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003158, text +0x002fd8.
extern "C" __value_in_regs Words kisekae_ldrsh_00a184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg1 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words kisekae_add_0031cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words box_add_026664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d8, text +0x003058.
extern "C" __value_in_regs Words kisekae_add_0031d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031dc, text +0x00305c.
extern "C" __value_in_regs Words kisekae_strh_0031dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e0, text +0x003060.
extern "C" __value_in_regs Words box_cmp_026670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 14u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e8, text +0x003068.
extern "C" __value_in_regs Words kisekae_strh_003af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f4, text +0x003074.
extern "C" __value_in_regs Words kisekae_strb_0031f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 38u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f8, text +0x003078.
extern "C" __value_in_regs Words kisekae_strb_0031f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 39u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words kisekae_add_00a22c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a4, text +0x003224.
extern "C" __value_in_regs Words box_str_023d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033bc, text +0x00323c.
extern "C" __value_in_regs Words kisekae_add_006740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003438, text +0x0032b8.
extern "C" __value_in_regs Words kisekae_str_0048c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003488, text +0x003308.
extern "C" __value_in_regs Words mysterygift_add_002754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034c4, text +0x003344.
extern "C" __value_in_regs Words battlespot_add_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034c8, text +0x003348.
extern "C" __value_in_regs Words kisekae_add_0034c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034f8, text +0x003378.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034fc, text +0x00337c.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003508, text +0x003388.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003518, text +0x003398.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003524, text +0x0033a4.
extern "C" __value_in_regs Words kisekae_strh_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003530, text +0x0033b0.
extern "C" __value_in_regs Words box_strb_026688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words box_strb_02668c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003538, text +0x0033b8.
extern "C" __value_in_regs Words kisekae_sub_003538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003540, text +0x0033c0.
extern "C" __value_in_regs Words kisekae_strb_003540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 61u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003544, text +0x0033c4.
extern "C" __value_in_regs Words kisekae_strb_003544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 60u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036dc, text +0x00355c.
extern "C" __value_in_regs Words resort_ldrb_014b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003910, text +0x003790.
extern "C" __value_in_regs Words joinfesta_add_002114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00395c, text +0x0037dc.
extern "C" __value_in_regs Words mysterygift_ldr_0080d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00399c, text +0x00381c.
extern "C" __value_in_regs Words kisekae_ldr_003c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c0, text +0x003840.
extern "C" __value_in_regs Words kisekae_ldrb_003c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e0, text +0x003860.
extern "C" __value_in_regs Words battlespot_strb_00d824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a44, text +0x0038c4.
extern "C" __value_in_regs Words kisekae_sxth_003a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a58, text +0x0038d8.
extern "C" __value_in_regs Words kisekae_add_003a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a84, text +0x003904.
extern "C" __value_in_regs Words kisekae_add_003a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a8c, text +0x00390c.
extern "C" __value_in_regs Words kisekae_ldrsh_003ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved7 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs Words resort_add_01d368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b3c, text +0x0039bc.
extern "C" __value_in_regs Words kisekae_strh_005a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 10u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b48, text +0x0039c8.
extern "C" __value_in_regs Words kisekae_strh_005a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words nbr_strb_008a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b54, text +0x0039d4.
extern "C" __value_in_regs Words nbr_strb_008a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c28, text +0x003aa8.
extern "C" __value_in_regs Words resort_add_00f238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c2c, text +0x003aac.
extern "C" __value_in_regs Words kisekae_strh_003c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 74u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e58, text +0x003cd8.
extern "C" __value_in_regs Words kisekae_strh_00a460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e7c, text +0x003cfc.
extern "C" __value_in_regs Words box_ldr_023a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words joinfesta_add_004fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004108, text +0x003f88.
extern "C" __value_in_regs Words kisekae_add_004940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00410c, text +0x003f8c.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004110, text +0x003f90.
extern "C" __value_in_regs Words mysterygift_add_00d5fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00417c, text +0x003ffc.
extern "C" __value_in_regs Words resort_strb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004570, text +0x0043f0.
extern "C" __value_in_regs Words kisekae_strb_004570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00474c, text +0x0045cc.
extern "C" __value_in_regs Words kisekae_addeq_00474c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004750, text +0x0045d0.
extern "C" __value_in_regs Words kisekae_addeq_004750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = saved8 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004754, text +0x0045d4.
extern "C" __value_in_regs Words kisekae_addne_004754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004758, text +0x0045d8.
extern "C" __value_in_regs Words kisekae_addne_004758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = saved8 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004944, text +0x0047c4.
extern "C" __value_in_regs Words kisekae_add_004944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049ac, text +0x00482c.
extern "C" __value_in_regs Words resort_sub_01c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words kisekae_ldr_004a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words kisekae_mov_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d6c, text +0x004bec.
extern "C" __value_in_regs Words box_add_024258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d70, text +0x004bf0.
extern "C" __value_in_regs Words kisekae_add_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved8 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d78, text +0x004bf8.
extern "C" __value_in_regs Words battlespot_add_011738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d7c, text +0x004bfc.
extern "C" __value_in_regs Words kisekae_add_004d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 196608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs Words kawaigari_add_01e530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d88, text +0x004c08.
extern "C" __value_in_regs Words kawaigari_add_010464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d8c, text +0x004c0c.
extern "C" __value_in_regs Words kisekae_str_004d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2060u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words kisekae_ldr_004ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2056u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d94, text +0x004c14.
extern "C" __value_in_regs Words kisekae_add_004d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dac, text +0x004c2c.
extern "C" __value_in_regs Words kisekae_ldrsh_007db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words kisekae_ldr_004dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 2056u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words kisekae_str_004dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + (arg1 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e10, text +0x004c90.
extern "C" __value_in_regs Words kisekae_ldr_004e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e80, text +0x004d00.
extern "C" __value_in_regs Words kisekae_add_004e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e84, text +0x004d04.
extern "C" __value_in_regs Words kisekae_add_004e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 212992u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eb4, text +0x004d34.
extern "C" __value_in_regs Words kisekae_add_004eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg0 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec4, text +0x004d44.
extern "C" __value_in_regs Words kisekae_add_004ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 198656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eec, text +0x004d6c.
extern "C" __value_in_regs Words kisekae_ldrb_004fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f00, text +0x004d80.
extern "C" __value_in_regs Words kisekae_ldrbne_004f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f18, text +0x004d98.
extern "C" __value_in_regs Words kisekae_add_004f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f20, text +0x004da0.
extern "C" __value_in_regs Words kisekae_ldr_004f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f28, text +0x004da8.
extern "C" __value_in_regs Words joinfesta_ldrsb_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f2c, text +0x004dac.
extern "C" __value_in_regs Words kisekae_ldrb_004f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f38, text +0x004db8.
extern "C" __value_in_regs Words kisekae_ldrb_004f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f50, text +0x004dd0.
extern "C" __value_in_regs Words joinfesta_ldrsh_00327c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fb4, text +0x004e34.
extern "C" __value_in_regs Words kisekae_ldrbne_004fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fdc, text +0x004e5c.
extern "C" __value_in_regs Words box_ldr_01db0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe4, text +0x004e64.
extern "C" __value_in_regs Words kisekae_ldr_005058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved10 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe8, text +0x004e68.
extern "C" __value_in_regs Words kisekae_cmp_004fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 4096u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005024, text +0x004ea4.
extern "C" __value_in_regs Words kisekae_ldrsb_005024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<signed char *>(arg3 + 10u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005028, text +0x004ea8.
extern "C" __value_in_regs Words kisekae_ldrb_005028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00507c, text +0x004efc.
extern "C" __value_in_regs Words kisekae_add_00507c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005080, text +0x004f00.
extern "C" __value_in_regs Words gts_add_0162e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00509c, text +0x004f1c.
extern "C" __value_in_regs Words kisekae_strb_00509c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a0, text +0x004f20.
extern "C" __value_in_regs Words kisekae_str_0050a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + 8u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a4, text +0x004f24.
extern "C" __value_in_regs Words kisekae_ldrb_0050a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(saved7 + 100u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a8, text +0x004f28.
extern "C" __value_in_regs Words kisekae_strb_0050a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg3 + 12u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b4, text +0x004f34.
extern "C" __value_in_regs Words battlespot_ldrh_014308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg1 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b8, text +0x004f38.
extern "C" __value_in_regs Words kisekae_strh_0050b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg3 + 14u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050bc, text +0x004f3c.
extern "C" __value_in_regs Words kisekae_str_0050bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c4, text +0x004f44.
extern "C" __value_in_regs Words kisekae_str_0050c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050d0, text +0x004f50.
extern "C" __value_in_regs Words kisekae_str_0050d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050dc, text +0x004f5c.
extern "C" __value_in_regs Words kisekae_str_0050dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050e8, text +0x004f68.
extern "C" __value_in_regs Words kisekae_add_0050e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 196608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050fc, text +0x004f7c.
extern "C" __value_in_regs Words kisekae_ldr_0050fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005104, text +0x004f84.
extern "C" __value_in_regs Words kisekae_str_005104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e8, text +0x005068.
extern "C" __value_in_regs Words box_str_027084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051fc, text +0x00507c.
extern "C" __value_in_regs Words kisekae_strb_0051fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005204, text +0x005084.
extern "C" __value_in_regs Words kisekae_cmp_006868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 1u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005210, text +0x005090.
extern "C" __value_in_regs Words kisekae_add_005210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005220, text +0x0050a0.
extern "C" __value_in_regs Words kisekae_cmp_005220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 3u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005268, text +0x0050e8.
extern "C" __value_in_regs Words kisekae_strb_0054cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00526c, text +0x0050ec.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052bc, text +0x00513c.
extern "C" __value_in_regs Words kisekae_ldr_0052bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052f0, text +0x005170.
extern "C" __value_in_regs Words kisekae_mov_0052f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00532c, text +0x0051ac.
extern "C" __value_in_regs Words kisekae_strb_005a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005330, text +0x0051b0.
extern "C" __value_in_regs Words kisekae_strb_005a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005368, text +0x0051e8.
extern "C" __value_in_regs Words kisekae_moveq_005368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005388, text +0x005208.
extern "C" __value_in_regs Words kisekae_add_005388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs Words kisekae_strb_005750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053fc, text +0x00527c.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054fc, text +0x00537c.
extern "C" __value_in_regs Words kisekae_ldr_0054fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005504, text +0x005384.
extern "C" __value_in_regs Words kisekae_ldr_005504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00554c, text +0x0053cc.
extern "C" __value_in_regs Words kisekae_addeq_00554c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005550, text +0x0053d0.
extern "C" __value_in_regs Words kisekae_addeq_005550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = saved9 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005554, text +0x0053d4.
extern "C" __value_in_regs Words kisekae_addne_005554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005558, text +0x0053d8.
extern "C" __value_in_regs Words kisekae_addne_005558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = saved9 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005658, text +0x0054d8.
extern "C" __value_in_regs Words kisekae_add_005658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00565c, text +0x0054dc.
extern "C" __value_in_regs Words bag_strh_006588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 70u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00575c, text +0x0055dc.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005870, text +0x0056f0.
extern "C" __value_in_regs Words kisekae_ldrne_005870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005914, text +0x005794.
extern "C" __value_in_regs Words kisekae_ldr_005914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005934, text +0x0057b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_019220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059a4, text +0x005824.
extern "C" __value_in_regs Words kisekae_add_0059a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f0, text +0x005870.
extern "C" __value_in_regs Words kisekae_strb_0059f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a00, text +0x005880.
extern "C" __value_in_regs Words kisekae_strb_005a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 53u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a10, text +0x005890.
extern "C" __value_in_regs Words kisekae_add_005a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005af0, text +0x005970.
extern "C" __value_in_regs Words mysterygift_strb_00c8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b74, text +0x0059f4.
extern "C" __value_in_regs Words kisekae_ldr_005c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bb4, text +0x005a34.
extern "C" __value_in_regs Words kisekae_add_005bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e24, text +0x005ca4.
extern "C" __value_in_regs Words mysterygift_strb_00c930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee4, text +0x005d64.
extern "C" __value_in_regs Words box_add_00e998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005efc, text +0x005d7c.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f5c, text +0x005ddc.
extern "C" __value_in_regs Words kisekae_add_005f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063e4, text +0x006264.
extern "C" __value_in_regs Words kisekae_ldrh_0063e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063ec, text +0x00626c.
extern "C" __value_in_regs Words kisekae_ldrsh_0063ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006408, text +0x006288.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00640c, text +0x00628c.
extern "C" __value_in_regs Words kisekae_ldrsh_00640c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006460, text +0x0062e0.
extern "C" __value_in_regs Words kisekae_ldr_006460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c0, text +0x006440.
extern "C" __value_in_regs Words kisekae_add_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg0 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c4, text +0x006444.
extern "C" __value_in_regs Words box_add_01dcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c8, text +0x006448.
extern "C" __value_in_regs Words kisekae_ldrsh_0065c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<short *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065cc, text +0x00644c.
extern "C" __value_in_regs Words kisekae_ldrsh_0065cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<short *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e8, text +0x006468.
extern "C" __value_in_regs Words resort_add_0165f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ec, text +0x00646c.
extern "C" __value_in_regs Words mysterygift_add_00749c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg0 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f0, text +0x006470.
extern "C" __value_in_regs Words kisekae_ldrsh_0065f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg2 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f4, text +0x006474.
extern "C" __value_in_regs Words kisekae_ldrsh_0065f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<short *>(temp + 10u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006638, text +0x0064b8.
extern "C" __value_in_regs Words kisekae_strb_006638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e0, text +0x006560.
extern "C" __value_in_regs Words kisekae_add_0066e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066ec, text +0x00656c.
extern "C" __value_in_regs Words kisekae_add_0066ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f0, text +0x006570.
extern "C" __value_in_regs Words kisekae_strh_0066f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066fc, text +0x00657c.
extern "C" __value_in_regs Words kisekae_strh_0066fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006708, text +0x006588.
extern "C" __value_in_regs Words kisekae_strb_006708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 38u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00670c, text +0x00658c.
extern "C" __value_in_regs Words kisekae_strb_00670c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 39u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c4, text +0x006644.
extern "C" __value_in_regs Words kisekae_ldr_0067c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00682c, text +0x0066ac.
extern "C" __value_in_regs Words kisekae_str_00682c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006860, text +0x0066e0.
extern "C" __value_in_regs Words kisekae_strb_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 61u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006894, text +0x006714.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a8, text +0x006728.
extern "C" __value_in_regs Words kisekae_strb_0068a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c0, text +0x006840.
extern "C" __value_in_regs Words kisekae_ldr_0069c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f0, text +0x006870.
extern "C" __value_in_regs Words kisekae_add_0069f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved8 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f4, text +0x006874.
extern "C" __value_in_regs Words kisekae_ldr_0069f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a38, text +0x0068b8.
extern "C" __value_in_regs Words kisekae_strb_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 185u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a6c, text +0x0068ec.
extern "C" __value_in_regs Words battlespot_ldr_0129a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a84, text +0x006904.
extern "C" __value_in_regs Words kisekae_ldr_006a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a8c, text +0x00690c.
extern "C" __value_in_regs Words kisekae_str_006a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1632u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a98, text +0x006918.
extern "C" __value_in_regs Words kisekae_add_006a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a9c, text +0x00691c.
extern "C" __value_in_regs Words kisekae_add_006a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa4, text +0x006924.
extern "C" __value_in_regs Words kisekae_ldr_006af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa8, text +0x006928.
extern "C" __value_in_regs Words kisekae_movne_006aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab0, text +0x006930.
extern "C" __value_in_regs Words kisekae_add_006ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words kisekae_add_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad0, text +0x006950.
extern "C" __value_in_regs Words kisekae_add_006ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad4, text +0x006954.
extern "C" __value_in_regs Words kisekae_ldr_006ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b48, text +0x0069c8.
extern "C" __value_in_regs Words kisekae_ldr_006ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b70, text +0x0069f0.
extern "C" __value_in_regs Words kisekae_mov_006cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bf0, text +0x006a70.
extern "C" __value_in_regs Words joinfesta_ldr_009d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c48, text +0x006ac8.
extern "C" __value_in_regs Words kisekae_ldr_006c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c58, text +0x006ad8.
extern "C" __value_in_regs Words kisekae_ldr_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c80, text +0x006b00.
extern "C" __value_in_regs Words kisekae_ldr_006c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words kisekae_ldr_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved9 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cac, text +0x006b2c.
extern "C" __value_in_regs Words kisekae_moveq_006cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d48, text +0x006bc8.
extern "C" __value_in_regs Words kisekae_add_006d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg2 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d50, text +0x006bd0.
extern "C" __value_in_regs Words kisekae_str_006d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2052u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d68, text +0x006be8.
extern "C" __value_in_regs Words kisekae_ldr_009d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db0, text +0x006c30.
extern "C" __value_in_regs Words kisekae_add_00921c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg1 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e2c, text +0x006cac.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e48, text +0x006cc8.
extern "C" __value_in_regs Words kisekae_ldrb_006e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006edc, text +0x006d5c.
extern "C" __value_in_regs Words battlespot_strb_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f10, text +0x006d90.
extern "C" __value_in_regs Words kisekae_ldrb_006f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007140, text +0x006fc0.
extern "C" __value_in_regs Words kisekae_ldrsb_007140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00716c, text +0x006fec.
extern "C" __value_in_regs Words kisekae_moveq_00716c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071f0, text +0x007070.
extern "C" __value_in_regs Words kisekae_strb_0071f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1636u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007200, text +0x007080.
extern "C" __value_in_regs Words kisekae_add_007200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007208, text +0x007088.
extern "C" __value_in_regs Words box_mov_00b3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00720c, text +0x00708c.
extern "C" __value_in_regs Words kisekae_add_00720c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007224, text +0x0070a4.
extern "C" __value_in_regs Words kisekae_ldrb_007224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1601u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007228, text +0x0070a8.
extern "C" __value_in_regs Words kisekae_strb_007228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1600u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00722c, text +0x0070ac.
extern "C" __value_in_regs Words kawaigari_strb_00c650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d4, text +0x007154.
extern "C" __value_in_regs Words kisekae_ldr_0072d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007318, text +0x007198.
extern "C" __value_in_regs Words kisekae_strb_007318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1601u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words kisekae_strb_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1600u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007548, text +0x0073c8.
extern "C" __value_in_regs Words kisekae_moveq_007548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007758, text +0x0075d8.
extern "C" __value_in_regs Words gts_strb_00d1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00775c, text +0x0075dc.
extern "C" __value_in_regs Words nbr_strb_009d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 29u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077e8, text +0x007668.
extern "C" __value_in_regs Words kisekae_ldrsh_0077e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077f0, text +0x007670.
extern "C" __value_in_regs Words kisekae_ldrb_008014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007814, text +0x007694.
extern "C" __value_in_regs Words status_strb_00142c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007868, text +0x0076e8.
extern "C" __value_in_regs Words kisekae_add_00826c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007870, text +0x0076f0.
extern "C" __value_in_regs Words kisekae_str_007870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007874, text +0x0076f4.
extern "C" __value_in_regs Words kisekae_str_007874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007878, text +0x0076f8.
extern "C" __value_in_regs Words kisekae_strb_007878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007894, text +0x007714.
extern "C" __value_in_regs Words box_add_022c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00789c, text +0x00771c.
extern "C" __value_in_regs Words kisekae_add_00789c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 98304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078dc, text +0x00775c.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e4, text +0x007764.
extern "C" __value_in_regs Words kisekae_sub_0078e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 - 114688u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e8, text +0x007768.
extern "C" __value_in_regs Words kisekae_strb_0098a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078ec, text +0x00776c.
extern "C" __value_in_regs Words kisekae_sub_0078ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078f0, text +0x007770.
extern "C" __value_in_regs Words kisekae_strb_0098b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007918, text +0x007798.
extern "C" __value_in_regs Words kisekae_add_007918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00791c, text +0x00779c.
extern "C" __value_in_regs Words kisekae_ldrb_0079f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007968, text +0x0077e8.
extern "C" __value_in_regs Words kisekae_cmp_007ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 4096u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007984, text +0x007804.
extern "C" __value_in_regs Words kisekae_and_007984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b0, text +0x007830.
extern "C" __value_in_regs Words kisekae_add_0079b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved7 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b4, text +0x007834.
extern "C" __value_in_regs Words kisekae_add_0079b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079bc, text +0x00783c.
extern "C" __value_in_regs Words kisekae_add_0079bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 114688u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c0, text +0x007840.
extern "C" __value_in_regs Words kisekae_add_0079c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079d0, text +0x007850.
extern "C" __value_in_regs Words kisekae_ldrsh_0079d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a14, text +0x007894.
extern "C" __value_in_regs Words kisekae_ldrb_007a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a18, text +0x007898.
extern "C" __value_in_regs Words kisekae_ldrsb_007a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a2c, text +0x0078ac.
extern "C" __value_in_regs Words fieldmenu_add_00b710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a38, text +0x0078b8.
extern "C" __value_in_regs Words kisekae_strb_007a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 13u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a44, text +0x0078c4.
extern "C" __value_in_regs Words kisekae_ldrb_007a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved8 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a48, text +0x0078c8.
extern "C" __value_in_regs Words kisekae_strb_007a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 12u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a50, text +0x0078d0.
extern "C" __value_in_regs Words kisekae_ldrh_007d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a54, text +0x0078d4.
extern "C" __value_in_regs Words kisekae_strh_007a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a5c, text +0x0078dc.
extern "C" __value_in_regs Words kisekae_ldr_007a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 2060u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words kisekae_add_007abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 114688u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c0c, text +0x007a8c.
extern "C" __value_in_regs Words kisekae_add_007c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c14, text +0x007a94.
extern "C" __value_in_regs Words kisekae_str_007c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c18, text +0x007a98.
extern "C" __value_in_regs Words sequenceplayer_str_0137e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c20, text +0x007aa0.
extern "C" __value_in_regs Words kisekae_strb_007c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c40, text +0x007ac0.
extern "C" __value_in_regs Words kisekae_sub_007c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c44, text +0x007ac4.
extern "C" __value_in_regs Words kawaigari_sub_003bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ce8, text +0x007b68.
extern "C" __value_in_regs Words kisekae_ldrsb_007ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cec, text +0x007b6c.
extern "C" __value_in_regs Words box_ldrb_0114a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cfc, text +0x007b7c.
extern "C" __value_in_regs Words kisekae_add_007cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d08, text +0x007b88.
extern "C" __value_in_regs Words kisekae_add_007d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d0c, text +0x007b8c.
extern "C" __value_in_regs Words kisekae_add_007d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d10, text +0x007b90.
extern "C" __value_in_regs Words gts_strb_010f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 13u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d40, text +0x007bc0.
extern "C" __value_in_regs Words battlespot_strb_00d7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d4c, text +0x007bcc.
extern "C" __value_in_regs Words kisekae_strh_007d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d58, text +0x007bd8.
extern "C" __value_in_regs Words kisekae_ldrb_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d68, text +0x007be8.
extern "C" __value_in_regs Words kisekae_ldr_007d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = *reinterpret_cast<unsigned *>(base + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df0, text +0x007c70.
extern "C" __value_in_regs Words kisekae_addhi_007df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved11 = saved11 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e18, text +0x007c98.
extern "C" __value_in_regs Words kawaigari_ldrsh_020c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e40, text +0x007cc0.
extern "C" __value_in_regs Words kisekae_ldrb_007e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved11 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e80, text +0x007d00.
extern "C" __value_in_regs Words kisekae_add_007e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg0 << 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e90, text +0x007d10.
extern "C" __value_in_regs Words kisekae_ldr_007e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 2056u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e94, text +0x007d14.
extern "C" __value_in_regs Words kisekae_str_007e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea0, text +0x007d20.
extern "C" __value_in_regs Words kisekae_str_007ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2056u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea8, text +0x007d28.
extern "C" __value_in_regs Words box_cmp_01e1e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f14, text +0x007d94.
extern "C" __value_in_regs Words kisekae_add_007f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fa0, text +0x007e20.
extern "C" __value_in_regs Words kisekae_ldrbne_007fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080bc, text +0x007f3c.
extern "C" __value_in_regs Words kisekae_ldr_0080bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080d8, text +0x007f58.
extern "C" __value_in_regs Words mysterygift_str_0027f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080dc, text +0x007f5c.
extern "C" __value_in_regs Words kisekae_str_008254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 108u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080e0, text +0x007f60.
extern "C" __value_in_regs Words kisekae_strb_0080e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008104, text +0x007f84.
extern "C" __value_in_regs Words kisekae_sub_008104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008108, text +0x007f88.
extern "C" __value_in_regs Words kisekae_add_008280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 192512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00810c, text +0x007f8c.
extern "C" __value_in_regs Words kisekae_add_008284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008110, text +0x007f90.
extern "C" __value_in_regs Words kisekae_sub_008110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008114, text +0x007f94.
extern "C" __value_in_regs Words kisekae_str_00828c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008118, text +0x007f98.
extern "C" __value_in_regs Words kisekae_add_008118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 196608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00818c, text +0x00800c.
extern "C" __value_in_regs Words kisekae_ldrsb_00818c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00819c, text +0x00801c.
extern "C" __value_in_regs Words kisekae_ldrsb_00819c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081ac, text +0x00802c.
extern "C" __value_in_regs Words kisekae_add_0081ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (saved7 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b8, text +0x008038.
extern "C" __value_in_regs Words kisekae_ldrsbne_0081b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<signed char *>(arg0 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081bc, text +0x00803c.
extern "C" __value_in_regs Words kisekae_ldrsbeq_0081bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<signed char *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008258, text +0x0080d8.
extern "C" __value_in_regs Words kisekae_strb_008258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00827c, text +0x0080fc.
extern "C" __value_in_regs Words kisekae_sub_00827c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008288, text +0x008108.
extern "C" __value_in_regs Words kisekae_sub_008288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008290, text +0x008110.
extern "C" __value_in_regs Words kisekae_add_008290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 196608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008334, text +0x0081b4.
extern "C" __value_in_regs Words joinfesta_ldrsb_00367c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083fc, text +0x00827c.
extern "C" __value_in_regs Words kawaigari_add_003ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008400, text +0x008280.
extern "C" __value_in_regs Words status_add_006248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008408, text +0x008288.
extern "C" __value_in_regs Words kisekae_strb_009854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 8u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008410, text +0x008290.
extern "C" __value_in_regs Words status_str_007ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 12u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008444, text +0x0082c4.
extern "C" __value_in_regs Words kisekae_add_008444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008454, text +0x0082d4.
extern "C" __value_in_regs Words kisekae_strh_008454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008460, text +0x0082e0.
extern "C" __value_in_regs Words kisekae_sub_008460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008468, text +0x0082e8.
extern "C" __value_in_regs Words kisekae_str_0098b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008480, text +0x008300.
extern "C" __value_in_regs Words kisekae_str_0098cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967288u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008498, text +0x008318.
extern "C" __value_in_regs Words kawaigari_mov_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084f8, text +0x008378.
extern "C" __value_in_regs Words gts_add_01a9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008700, text +0x008580.
extern "C" __value_in_regs Words kisekae_add_008700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087a8, text +0x008628.
extern "C" __value_in_regs Words kisekae_ldrb_0087a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087bc, text +0x00863c.
extern "C" __value_in_regs Words battlespot_ldrne_007ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008890, text +0x008710.
extern "C" __value_in_regs Words kisekae_moveq_008890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 158u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008964, text +0x0087e4.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c54, text +0x008ad4.
extern "C" __value_in_regs Words kisekae_ldrsb_008c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ca8, text +0x008b28.
extern "C" __value_in_regs Words kisekae_ldrsb_008ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008cf0, text +0x008b70.
extern "C" __value_in_regs Words joinfesta_str_00757c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d1c, text +0x008b9c.
extern "C" __value_in_regs Words status_str_0091e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d34, text +0x008bb4.
extern "C" __value_in_regs Words kisekae_mov_008d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 31457280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d38, text +0x008bb8.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d7c, text +0x008bfc.
extern "C" __value_in_regs Words kisekae_strb_008d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 80u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e78, text +0x008cf8.
extern "C" __value_in_regs Words kisekae_str_008f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e88, text +0x008d08.
extern "C" __value_in_regs Words kisekae_ldr_008f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea0, text +0x008d20.
extern "C" __value_in_regs Words kisekae_str_008f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ec8, text +0x008d48.
extern "C" __value_in_regs Words kisekae_str_008f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fa0, text +0x008e20.
extern "C" __value_in_regs Words kisekae_ldr_008fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090a8, text +0x008f28.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009148, text +0x008fc8.
extern "C" __value_in_regs Words kisekae_ldr_00918c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2060u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009224, text +0x0090a4.
extern "C" __value_in_regs Words kisekae_ldr_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2052u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009244, text +0x0090c4.
extern "C" __value_in_regs Words kisekae_ldr_009244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + (arg1 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009300, text +0x009180.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e8, text +0x009368.
extern "C" __value_in_regs Words kisekae_ldreq_0094e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00958c, text +0x00940c.
extern "C" __value_in_regs Words kisekae_add_00958c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00984c, text +0x0096cc.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098bc, text +0x00973c.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009918, text +0x009798.
extern "C" __value_in_regs Words resort_strb_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00992c, text +0x0097ac.
extern "C" __value_in_regs Words resort_str_009d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b68, text +0x0099e8.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d84, text +0x009c04.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e24, text +0x009ca4.
extern "C" __value_in_regs Words kisekae_strbeq_009e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 174u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e30, text +0x009cb0.
extern "C" __value_in_regs Words kisekae_strbeq_009e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f88, text +0x009e08.
extern "C" __value_in_regs Words kisekae_ldr_009f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0f8, text +0x009f78.
extern "C" __value_in_regs Words kisekae_sub_00a0f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a140, text +0x009fc0.
extern "C" __value_in_regs Words kisekae_sub_00a1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a180, text +0x00a000.
extern "C" __value_in_regs Words kisekae_add_00a180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1fc, text +0x00a07c.
extern "C" __value_in_regs Words kisekae_add_00a1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a208, text +0x00a088.
extern "C" __value_in_regs Words kisekae_add_00a208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg2 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a220, text +0x00a0a0.
extern "C" __value_in_regs Words kisekae_strb_00a220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 38u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a224, text +0x00a0a4.
extern "C" __value_in_regs Words kisekae_strb_00a224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 39u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a300, text +0x00a180.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
