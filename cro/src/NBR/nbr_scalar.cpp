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

// File 0x000820, text +0x0006a0.
extern "C" __value_in_regs Words nbr_strb_000820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000978, text +0x0007f8.
extern "C" __value_in_regs Words battlespot_str_015e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a80, text +0x000900.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa4, text +0x000924.
extern "C" __value_in_regs Words nbr_strb_000aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b54, text +0x0009d4.
extern "C" __value_in_regs Words nbr_moveq_000b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b9c, text +0x000a1c.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd4, text +0x000a54.
extern "C" __value_in_regs Words nbr_mov_000bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c04, text +0x000a84.
extern "C" __value_in_regs Words nbr_mov_000c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c08, text +0x000a88.
extern "C" __value_in_regs Words nbr_strb_000c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 29u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c28, text +0x000aa8.
extern "C" __value_in_regs Words nbr_add_000c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d54, text +0x000bd4.
extern "C" __value_in_regs Words bag_mov_00197c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d74, text +0x000bf4.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db4, text +0x000c34.
extern "C" __value_in_regs Words kawaigari_mov_01bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 122u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words nbr_ldrgt_000f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f24, text +0x000da4.
extern "C" __value_in_regs Words nbr_strb_000f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f48, text +0x000dc8.
extern "C" __value_in_regs Words nbr_movgt_000f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f50, text +0x000dd0.
extern "C" __value_in_regs Words nbr_ldr_000f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 60u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f54, text +0x000dd4.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f60, text +0x000de0.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words nbr_strb_000f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + arg2) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f88, text +0x000e08.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f8c, text +0x000e0c.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fbc, text +0x000e3c.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc0, text +0x000e40.
extern "C" __value_in_regs Words nbr_strb_000fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc4, text +0x000e44.
extern "C" __value_in_regs Words nbr_strb_000fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 93u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words nbr_strb_000fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 94u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fcc, text +0x000e4c.
extern "C" __value_in_regs Words nbr_strb_000fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 95u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" __value_in_regs Words nbr_strb_000fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd8, text +0x000e58.
extern "C" __value_in_regs Words bag_str_012ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs Words nbr_str_000ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001000, text +0x000e80.
extern "C" __value_in_regs Words nbr_strb_001000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 69u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001008, text +0x000e88.
extern "C" __value_in_regs Words nbr_strb_001008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 70u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00100c, text +0x000e8c.
extern "C" __value_in_regs Words nbr_strb_00100c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 71u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001044, text +0x000ec4.
extern "C" __value_in_regs Words sequenceplayer_str_0137e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words box_mov_023d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs Words box_add_01f7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001260, text +0x0010e0.
extern "C" __value_in_regs Words nbr_mov_001314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001284, text +0x001104.
extern "C" __value_in_regs Words box_add_00e0d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001350, text +0x0011d0.
extern "C" __value_in_regs Words nbr_mov_001350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs Words mysterygift_mov_00e54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001430, text +0x0012b0.
extern "C" __value_in_regs Words nbr_add_001430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00147c, text +0x0012fc.
extern "C" __value_in_regs Words nbr_strb_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 141u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001668, text +0x0014e8.
extern "C" __value_in_regs Words nbr_mov_001690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00166c, text +0x0014ec.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001694, text +0x001514.
extern "C" __value_in_regs Words bag_mov_008aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 114u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00189c, text +0x00171c.
extern "C" __value_in_regs Words gts_mov_010498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c4, text +0x001744.
extern "C" __value_in_regs Words battlespot_mov_002470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00190c, text +0x00178c.
extern "C" __value_in_regs Words gts_add_006c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001934, text +0x0017b4.
extern "C" __value_in_regs Words kawaigari_ldr_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019bc, text +0x00183c.
extern "C" __value_in_regs Words mysterygift_ldr_0029ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a40, text +0x0018c0.
extern "C" __value_in_regs Words gts_str_003cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words mysterygift_add_00dc9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a4c, text +0x0018cc.
extern "C" __value_in_regs Words nbr_add_002e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a50, text +0x0018d0.
extern "C" __value_in_regs Words nbr_add_002e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 148u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae8, text +0x001968.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aec, text +0x00196c.
extern "C" __value_in_regs Words gts_add_01a5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af0, text +0x001970.
extern "C" __value_in_regs Words gts_add_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b30, text +0x0019b0.
extern "C" __value_in_regs Words gts_add_019288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b34, text +0x0019b4.
extern "C" __value_in_regs Words gts_add_01928c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c40, text +0x001ac0.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c78, text +0x001af8.
extern "C" __value_in_regs Words mysterygift_mov_00b930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 173u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words battlespot_mov_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc8, text +0x001b48.
extern "C" __value_in_regs Words nbr_mov_001cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 171u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d38, text +0x001bb8.
extern "C" __value_in_regs Words nbr_add_002c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d3c, text +0x001bbc.
extern "C" __value_in_regs Words nbr_add_001d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d40, text +0x001bc0.
extern "C" __value_in_regs Words nbr_add_001d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words nbr_add_001d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d64, text +0x001be4.
extern "C" __value_in_regs Words nbr_ldr_001d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d68, text +0x001be8.
extern "C" __value_in_regs Words nbr_ldr_001d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 396u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d6c, text +0x001bec.
extern "C" __value_in_regs Words nbr_ldr_001d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df8, text +0x001c78.
extern "C" __value_in_regs Words nbr_orr_002d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words box_mov_01cffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words resort_add_0136c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words resort_add_0136c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00202c, text +0x001eac.
extern "C" __value_in_regs Words battlespot_add_00cf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020dc, text +0x001f5c.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e4, text +0x001f64.
extern "C" __value_in_regs Words nbr_and_0074d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words box_and_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words nbr_add_0074f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002108, text +0x001f88.
extern "C" __value_in_regs Words box_mov_020dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002338, text +0x0021b8.
extern "C" __value_in_regs Words bag_sub_014268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e0, text +0x002260.
extern "C" __value_in_regs Words nbr_ldr_0023e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023ec, text +0x00226c.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002460, text +0x0022e0.
extern "C" __value_in_regs Words nbr_ldr_002460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002510, text +0x002390.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00257c, text +0x0023fc.
extern "C" __value_in_regs Words nbr_add_00257c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a4, text +0x002424.
extern "C" __value_in_regs Words gts_add_015014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a0, text +0x002520.
extern "C" __value_in_regs Words nbr_strb_0026a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002708, text +0x002588.
extern "C" __value_in_regs Words nbr_strbeq_00ad38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 508u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002748, text +0x0025c8.
extern "C" __value_in_regs Words nbr_strb_00add4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words nbr_ldr_0079a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words nbr_strb_0079a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 498u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words battlespot_add_00d518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002854, text +0x0026d4.
extern "C" __value_in_regs Words mysterygift_strb_007ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 508u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002858, text +0x0026d8.
extern "C" __value_in_regs Words nbr_ldrb_007a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 516u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002874, text +0x0026f4.
extern "C" __value_in_regs Words nbr_strb_007a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002950, text +0x0027d0.
extern "C" __value_in_regs Words nbr_strb_002950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00295c, text +0x0027dc.
extern "C" __value_in_regs Words nbr_strb_00295c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 498u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002980, text +0x002800.
extern "C" __value_in_regs Words nbr_strb_002980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 508u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00299c, text +0x00281c.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a0, text +0x002820.
extern "C" __value_in_regs Words nbr_add_0029a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029ac, text +0x00282c.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b0, text +0x002830.
extern "C" __value_in_regs Words gts_str_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b4, text +0x002834.
extern "C" __value_in_regs Words nbr_add_0029b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b8, text +0x002838.
extern "C" __value_in_regs Words nbr_str_0029b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 328u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029cc, text +0x00284c.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d4, text +0x002854.
extern "C" __value_in_regs Words gts_sub_015020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d8, text +0x002858.
extern "C" __value_in_regs Words resort_strb_01d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words mysterygift_add_009460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs Words battlespot_add_00877c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a50, text +0x0028d0.
extern "C" __value_in_regs Words nbr_str_002a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words gts_sub_0151f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
extern "C" __value_in_regs Words gts_add_003ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab8, text +0x002938.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad0, text +0x002950.
extern "C" __value_in_regs Words nbr_str_00ae7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 328u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b98, text +0x002a18.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc0, text +0x002a40.
extern "C" __value_in_regs Words box_mov_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c5c, text +0x002adc.
extern "C" __value_in_regs Words nbr_add_002c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c60, text +0x002ae0.
extern "C" __value_in_regs Words nbr_add_002c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c64, text +0x002ae4.
extern "C" __value_in_regs Words kawaigari_add_015714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c6c, text +0x002aec.
extern "C" __value_in_regs Words nbr_add_002c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f70, text +0x002df0.
extern "C" __value_in_regs Words gts_add_019078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f88, text +0x002e08.
extern "C" __value_in_regs Words nbr_str_002f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 328u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003078, text +0x002ef8.
extern "C" __value_in_regs Words mysterygift_str_00e8c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 292u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003184, text +0x003004.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031fc, text +0x00307c.
extern "C" __value_in_regs Words gts_add_01917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00329c, text +0x00311c.
extern "C" __value_in_regs Words resort_add_006c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032a4, text +0x003124.
extern "C" __value_in_regs Words nbr_add_0035c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032a8, text +0x003128.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ac, text +0x00312c.
extern "C" __value_in_regs Words nbr_strh_0035cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved9 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032b8, text +0x003138.
extern "C" __value_in_regs Words gts_strh_014dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c8, text +0x003148.
extern "C" __value_in_regs Words nbr_strb_008a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032cc, text +0x00314c.
extern "C" __value_in_regs Words nbr_strb_008a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f4, text +0x003174.
extern "C" __value_in_regs Words nbr_str_008a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 44u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f8, text +0x003178.
extern "C" __value_in_regs Words nbr_str_008a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 48u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003300, text +0x003180.
extern "C" __value_in_regs Words nbr_strb_008a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003304, text +0x003184.
extern "C" __value_in_regs Words nbr_strb_008a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003308, text +0x003188.
extern "C" __value_in_regs Words nbr_str_008aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00330c, text +0x00318c.
extern "C" __value_in_regs Words nbr_str_008aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003310, text +0x003190.
extern "C" __value_in_regs Words nbr_str_008aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003314, text +0x003194.
extern "C" __value_in_regs Words nbr_str_008aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00354c, text +0x0033cc.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003790, text +0x003610.
extern "C" __value_in_regs Words nbr_add_0078ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c0, text +0x003640.
extern "C" __value_in_regs Words nbr_ldrb_0037c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038f8, text +0x003778.
extern "C" __value_in_regs Words mysterygift_ldrb_00fc08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b54, text +0x0039d4.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d54, text +0x003bd4.
extern "C" __value_in_regs Words nbr_ldrb_005320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d80, text +0x003c00.
extern "C" __value_in_regs Words nbr_ldrb_003d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003da0, text +0x003c20.
extern "C" __value_in_regs Words nbr_add_003da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003da4, text +0x003c24.
extern "C" __value_in_regs Words nbr_ldrb_003da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words nbr_ldrb_003dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd0, text +0x003c50.
extern "C" __value_in_regs Words nbr_ldrbne_003dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df0, text +0x003c70.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e28, text +0x003ca8.
extern "C" __value_in_regs Words nbr_ldrb_003e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(saved4 + 128u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e4c, text +0x003ccc.
extern "C" __value_in_regs Words battlespot_add_0107f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e50, text +0x003cd0.
extern "C" __value_in_regs Words nbr_ldrb_003e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e70, text +0x003cf0.
extern "C" __value_in_regs Words nbr_add_003e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e74, text +0x003cf4.
extern "C" __value_in_regs Words nbr_ldrb_003e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg3 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e7c, text +0x003cfc.
extern "C" __value_in_regs Words nbr_ldrbne_003e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg3 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef4, text +0x003d74.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f4c, text +0x003dcc.
extern "C" __value_in_regs Words nbr_ldrb_00a314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 516u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f60, text +0x003de0.
extern "C" __value_in_regs Words battlespot_strb_0137c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff0, text +0x003e70.
extern "C" __value_in_regs Words nbr_ldrb_009eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words nbr_add_009bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 124u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ffc, text +0x003e7c.
extern "C" __value_in_regs Words nbr_strb_009be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004000, text +0x003e80.
extern "C" __value_in_regs Words nbr_strb_009bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg2 + temp) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004050, text +0x003ed0.
extern "C" __value_in_regs Words nbr_str_009104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 116u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b0, text +0x003f30.
extern "C" __value_in_regs Words nbr_add_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b4, text +0x003f34.
extern "C" __value_in_regs Words nbr_add_0065e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 120u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040bc, text +0x003f3c.
extern "C" __value_in_regs Words nbr_add_009180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d4, text +0x003f54.
extern "C" __value_in_regs Words nbr_strb_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words nbr_ldrb_004fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d0, text +0x004050.
extern "C" __value_in_regs Words nbr_ldrb_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041e0, text +0x004060.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041e8, text +0x004068.
extern "C" __value_in_regs Words nbr_strb_0041e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00428c, text +0x00410c.
extern "C" __value_in_regs Words nbr_strb_00b008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b4, text +0x004134.
extern "C" __value_in_regs Words nbr_strb_0097ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 95u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c0, text +0x004140.
extern "C" __value_in_regs Words nbr_strb_005a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 96u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004354, text +0x0041d4.
extern "C" __value_in_regs Words nbr_ldrb_004354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b0, text +0x004230.
extern "C" __value_in_regs Words nbr_ldrb_0043b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004488, text +0x004308.
extern "C" __value_in_regs Words nbr_strb_00a638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 125u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e4, text +0x004364.
extern "C" __value_in_regs Words battlespot_add_014640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004534, text +0x0043b4.
extern "C" __value_in_regs Words nbr_ldr_00a5b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045dc, text +0x00445c.
extern "C" __value_in_regs Words nbr_ldrsb_00a5a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e4, text +0x004464.
extern "C" __value_in_regs Words box_movlt_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e8, text +0x004468.
extern "C" __value_in_regs Words nbr_strblt_00a5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004648, text +0x0044c8.
extern "C" __value_in_regs Words kawaigari_sub_003bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004664, text +0x0044e4.
extern "C" __value_in_regs Words nbr_ldr_004664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004674, text +0x0044f4.
extern "C" __value_in_regs Words nbr_ldr_004674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004694, text +0x004514.
extern "C" __value_in_regs Words resort_ldrb_01fd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004698, text +0x004518.
extern "C" __value_in_regs Words resort_cmp_0046c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047ac, text +0x00462c.
extern "C" __value_in_regs Words nbr_ldr_0047ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047b4, text +0x004634.
extern "C" __value_in_regs Words nbr_str_0047b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004908, text +0x004788.
extern "C" __value_in_regs Words nbr_ldr_006580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00490c, text +0x00478c.
extern "C" __value_in_regs Words nbr_ldr_006584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words nbr_ldrb_004948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004950, text +0x0047d0.
extern "C" __value_in_regs Words nbr_ldrbeq_004950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 95u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049b8, text +0x004838.
extern "C" __value_in_regs Words nbr_add_0049b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049bc, text +0x00483c.
extern "C" __value_in_regs Words battlespot_add_00ebf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 780u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049c4, text +0x004844.
extern "C" __value_in_regs Words box_ldr_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a88, text +0x004908.
extern "C" __value_in_regs Words nbr_add_004a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a9c, text +0x00491c.
extern "C" __value_in_regs Words nbr_add_004a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aac, text +0x00492c.
extern "C" __value_in_regs Words nbr_strb_00a17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab0, text +0x004930.
extern "C" __value_in_regs Words nbr_strb_006600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 125u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac4, text +0x004944.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ad8, text +0x004958.
extern "C" __value_in_regs Words gts_add_01a734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae0, text +0x004960.
extern "C" __value_in_regs Words resort_add_01fe20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae4, text +0x004964.
extern "C" __value_in_regs Words fieldmenu_add_005268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aec, text +0x00496c.
extern "C" __value_in_regs Words box_add_016898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 68u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b18, text +0x004998.
extern "C" __value_in_regs Words gts_add_01a6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b28, text +0x0049a8.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b2c, text +0x0049ac.
extern "C" __value_in_regs Words gts_add_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d28, text +0x004ba8.
extern "C" __value_in_regs Words nbr_ldrb_006320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d34, text +0x004bb4.
extern "C" __value_in_regs Words nbr_ldrb_005250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d40, text +0x004bc0.
extern "C" __value_in_regs Words nbr_ldrb_006350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f4c, text +0x004dcc.
extern "C" __value_in_regs Words nbr_strb_004f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + saved4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fcc, text +0x004e4c.
extern "C" __value_in_regs Words nbr_strb_004fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + saved4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd0, text +0x004e50.
extern "C" __value_in_regs Words nbr_strb_004fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 125u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005004, text +0x004e84.
extern "C" __value_in_regs Words gts_ldrb_012d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005010, text +0x004e90.
extern "C" __value_in_regs Words nbr_strbeq_009cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 126u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050bc, text +0x004f3c.
extern "C" __value_in_regs Words gts_add_00c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c4, text +0x004f44.
extern "C" __value_in_regs Words nbr_add_0050c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050d8, text +0x004f58.
extern "C" __value_in_regs Words nbr_add_0050d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050dc, text +0x004f5c.
extern "C" __value_in_regs Words nbr_add_0050dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050e0, text +0x004f60.
extern "C" __value_in_regs Words nbr_add_0050e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050e8, text +0x004f68.
extern "C" __value_in_regs Words gts_strb_004994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f0, text +0x004f70.
extern "C" __value_in_regs Words nbr_strb_00585c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 126u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005208, text +0x005088.
extern "C" __value_in_regs Words nbr_strb_005208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 125u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00520c, text +0x00508c.
extern "C" __value_in_regs Words nbr_strb_00520c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005214, text +0x005094.
extern "C" __value_in_regs Words nbr_strb_005214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 127u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00523c, text +0x0050bc.
extern "C" __value_in_regs Words gts_ldrb_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00525c, text +0x0050dc.
extern "C" __value_in_regs Words nbr_strbeq_00525c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 126u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005270, text +0x0050f0.
extern "C" __value_in_regs Words nbr_add_005270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005274, text +0x0050f4.
extern "C" __value_in_regs Words nbr_add_005274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052ac, text +0x00512c.
extern "C" __value_in_regs Words nbr_add_0052ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052bc, text +0x00513c.
extern "C" __value_in_regs Words mysterygift_add_00e870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052d0, text +0x005150.
extern "C" __value_in_regs Words nbr_strne_009508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e4, text +0x005164.
extern "C" __value_in_regs Words nbr_ldrb_0052e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 127u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005348, text +0x0051c8.
extern "C" __value_in_regs Words nbr_ldrb_005348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 127u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005350, text +0x0051d0.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs Words resort_ldr_016598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 104u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs Words nbr_strb_009d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 29u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005648, text +0x0054c8.
extern "C" __value_in_regs Words nbr_strb_009dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 127u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00564c, text +0x0054cc.
extern "C" __value_in_regs Words nbr_strb_009dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 126u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f4, text +0x005574.
extern "C" __value_in_regs Words nbr_strbne_009e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 127u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056fc, text +0x00557c.
extern "C" __value_in_regs Words nbr_strb_009e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 126u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005720, text +0x0055a0.
extern "C" __value_in_regs Words nbr_strbeq_009e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 127u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005724, text +0x0055a4.
extern "C" __value_in_regs Words nbr_strbne_009e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 127u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057a8, text +0x005628.
extern "C" __value_in_regs Words box_ldr_00eadc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005834, text +0x0056b4.
extern "C" __value_in_regs Words nbr_add_005834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 132u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00583c, text +0x0056bc.
extern "C" __value_in_regs Words nbr_add_00583c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005860, text +0x0056e0.
extern "C" __value_in_regs Words nbr_strb_005860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 127u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005944, text +0x0057c4.
extern "C" __value_in_regs Words nbr_ldrsb_005944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 133u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005958, text +0x0057d8.
extern "C" __value_in_regs Words nbr_strne_005958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005968, text +0x0057e8.
extern "C" __value_in_regs Words nbr_ldrb_005968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005980, text +0x005800.
extern "C" __value_in_regs Words nbr_ldr_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf0, text +0x005a70.
extern "C" __value_in_regs Words nbr_add_005bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bfc, text +0x005a7c.
extern "C" __value_in_regs Words nbr_strb_005bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words bag_ldrb_0107c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c0c, text +0x005a8c.
extern "C" __value_in_regs Words resort_strb_013828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c28, text +0x005aa8.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c94, text +0x005b14.
extern "C" __value_in_regs Words nbr_strne_009fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005db0, text +0x005c30.
extern "C" __value_in_regs Words battlespot_add_00d064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005df4, text +0x005c74.
extern "C" __value_in_regs Words gts_add_007bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e2c, text +0x005cac.
extern "C" __value_in_regs Words nbr_sub_005eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e30, text +0x005cb0.
extern "C" __value_in_regs Words nbr_strb_005e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e44, text +0x005cc4.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e4c, text +0x005ccc.
extern "C" __value_in_regs Words mysterygift_add_0058c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e84, text +0x005d04.
extern "C" __value_in_regs Words nbr_add_005e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006028, text +0x005ea8.
extern "C" __value_in_regs Words resort_strb_01f820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006030, text +0x005eb0.
extern "C" __value_in_regs Words nbr_ldrb_006030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006034, text +0x005eb4.
extern "C" __value_in_regs Words nbr_strb_006034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 69u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00603c, text +0x005ebc.
extern "C" __value_in_regs Words nbr_ldrb_00603c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006040, text +0x005ec0.
extern "C" __value_in_regs Words nbr_strb_006040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 70u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006048, text +0x005ec8.
extern "C" __value_in_regs Words nbr_ldrb_006048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006050, text +0x005ed0.
extern "C" __value_in_regs Words nbr_strb_006050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 71u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062c0, text +0x006140.
extern "C" __value_in_regs Words nbr_ldrb_0062c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062cc, text +0x00614c.
extern "C" __value_in_regs Words nbr_ldrb_0062cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f8, text +0x006178.
extern "C" __value_in_regs Words mysterygift_ldr_00d4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 48u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e8, text +0x006568.
extern "C" __value_in_regs Words nbr_ldrb_00b1f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006740, text +0x0065c0.
extern "C" __value_in_regs Words kawaigari_ldr_01d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006774, text +0x0065f4.
extern "C" __value_in_regs Words nbr_strb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 120u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006790, text +0x006610.
extern "C" __value_in_regs Words kawaigari_ldr_0222a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006798, text +0x006618.
extern "C" __value_in_regs Words bag_ldr_012d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006830, text +0x0066b0.
extern "C" __value_in_regs Words nbr_ldr_006830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006844, text +0x0066c4.
extern "C" __value_in_regs Words nbr_strb_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + arg2) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006860, text +0x0066e0.
extern "C" __value_in_regs Words nbr_strb_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00686c, text +0x0066ec.
extern "C" __value_in_regs Words nbr_strb_00686c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 70u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006878, text +0x0066f8.
extern "C" __value_in_regs Words nbr_strb_006878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 71u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a4, text +0x006724.
extern "C" __value_in_regs Words nbr_strbne_0068a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069bc, text +0x00683c.
extern "C" __value_in_regs Words bag_ldr_01443c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 124u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c8, text +0x006848.
extern "C" __value_in_regs Words sequenceplayer_ldrb_018208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned char *>(base + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069e8, text +0x006868.
extern "C" __value_in_regs Words nbr_add_0069e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a0c, text +0x00688c.
extern "C" __value_in_regs Words joinfesta_and_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a50, text +0x0068d0.
extern "C" __value_in_regs Words nbr_str_006a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 124u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a78, text +0x0068f8.
extern "C" __value_in_regs Words kawaigari_ldr_01d058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a94, text +0x006914.
extern "C" __value_in_regs Words nbr_str_006c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + (arg3 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006abc, text +0x00693c.
extern "C" __value_in_regs Words nbr_ldr_00b324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006acc, text +0x00694c.
extern "C" __value_in_regs Words kawaigari_str_00ff50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 132u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb4, text +0x006a34.
extern "C" __value_in_regs Words kawaigari_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 200u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb8, text +0x006a38.
extern "C" __value_in_regs Words nbr_strne_00b27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 128u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bec, text +0x006a6c.
extern "C" __value_in_regs Words resort_strb_00ca48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ce8, text +0x006b68.
extern "C" __value_in_regs Words resort_ldrb_003cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d20, text +0x006ba0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00fccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d40, text +0x006bc0.
extern "C" __value_in_regs Words nbr_str_006d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d68, text +0x006be8.
extern "C" __value_in_regs Words nbr_strb_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 148u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006da4, text +0x006c24.
extern "C" __value_in_regs Words fieldmenu_str_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006da8, text +0x006c28.
extern "C" __value_in_regs Words fieldmenu_str_00eda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dac, text +0x006c2c.
extern "C" __value_in_regs Words fieldmenu_str_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db0, text +0x006c30.
extern "C" __value_in_regs Words nbr_str_006db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db4, text +0x006c34.
extern "C" __value_in_regs Words nbr_str_006db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db8, text +0x006c38.
extern "C" __value_in_regs Words nbr_str_006db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dbc, text +0x006c3c.
extern "C" __value_in_regs Words nbr_ldrb_006dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd4, text +0x006c54.
extern "C" __value_in_regs Words nbr_str_006dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 152u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dec, text +0x006c6c.
extern "C" __value_in_regs Words nbr_str_006e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f1c, text +0x006d9c.
extern "C" __value_in_regs Words nbr_add_006f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 104u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f38, text +0x006db8.
extern "C" __value_in_regs Words nbr_strb_006f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f48, text +0x006dc8.
extern "C" __value_in_regs Words nbr_strb_006f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070bc, text +0x006f3c.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d4, text +0x006f54.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071b8, text +0x007038.
extern "C" __value_in_regs Words resort_mov_01cb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072a0, text +0x007120.
extern "C" __value_in_regs Words nbr_ldrb_0072a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg3 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ac, text +0x00712c.
extern "C" __value_in_regs Words kawaigari_movge_012b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072b4, text +0x007134.
extern "C" __value_in_regs Words nbr_ldrb_0072b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg3 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00736c, text +0x0071ec.
extern "C" __value_in_regs Words box_orr_01a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007398, text +0x007218.
extern "C" __value_in_regs Words nbr_mov_007398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ec, text +0x00726c.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00749c, text +0x00731c.
extern "C" __value_in_regs Words battlespot_add_014638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a0, text +0x007320.
extern "C" __value_in_regs Words battlespot_add_01463c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007520, text +0x0073a0.
extern "C" __value_in_regs Words nbr_moveq_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007524, text +0x0073a4.
extern "C" __value_in_regs Words nbr_moveq_007524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007530, text +0x0073b0.
extern "C" __value_in_regs Words nbr_moveq_007530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007534, text +0x0073b4.
extern "C" __value_in_regs Words nbr_moveq_007534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007540, text +0x0073c0.
extern "C" __value_in_regs Words nbr_moveq_007540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007544, text +0x0073c4.
extern "C" __value_in_regs Words nbr_moveq_007544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007560, text +0x0073e0.
extern "C" __value_in_regs Words nbr_mov_007560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007564, text +0x0073e4.
extern "C" __value_in_regs Words battlespot_mov_015250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007668, text +0x0074e8.
extern "C" __value_in_regs Words nbr_ldreq_007668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007674, text +0x0074f4.
extern "C" __value_in_regs Words nbr_ldreq_007674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007680, text +0x007500.
extern "C" __value_in_regs Words nbr_ldreq_007680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00768c, text +0x00750c.
extern "C" __value_in_regs Words nbr_ldreq_00768c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076b0, text +0x007530.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007708, text +0x007588.
extern "C" __value_in_regs Words nbr_ldreq_007708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007714, text +0x007594.
extern "C" __value_in_regs Words nbr_ldreq_007714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007720, text +0x0075a0.
extern "C" __value_in_regs Words nbr_ldreq_007720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00772c, text +0x0075ac.
extern "C" __value_in_regs Words nbr_ldreq_00772c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007750, text +0x0075d0.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words nbr_strb_008410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e8, text +0x007768.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00790c, text +0x00778c.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007910, text +0x007790.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b0c, text +0x00798c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b2c, text +0x0079ac.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b84, text +0x007a04.
extern "C" __value_in_regs Words bag_ldr_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b9c, text +0x007a1c.
extern "C" __value_in_regs Words nbr_moveq_007e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 82u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ba8, text +0x007a28.
extern "C" __value_in_regs Words nbr_moveq_007e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bb4, text +0x007a34.
extern "C" __value_in_regs Words nbr_moveq_007e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c1c, text +0x007a9c.
extern "C" __value_in_regs Words nbr_ldr_007c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ccc, text +0x007b4c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d1c, text +0x007b9c.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dc8, text +0x007c48.
extern "C" __value_in_regs Words nbr_ldrb_007fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd4, text +0x007c54.
extern "C" __value_in_regs Words battlespot_strb_0060e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e0c, text +0x007c8c.
extern "C" __value_in_regs Words nbr_ldr_007e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e74, text +0x007cf4.
extern "C" __value_in_regs Words nbr_and_007e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ed0, text +0x007d50.
extern "C" __value_in_regs Words nbr_mov_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f08, text +0x007d88.
extern "C" __value_in_regs Words resort_mov_007024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008054, text +0x007ed4.
extern "C" __value_in_regs Words box_mov_005d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c0, text +0x008040.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008280, text +0x008100.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082e0, text +0x008160.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00839c, text +0x00821c.
extern "C" __value_in_regs Words nbr_ldr_00839c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083b0, text +0x008230.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00847c, text +0x0082fc.
extern "C" __value_in_regs Words sequenceplayer_mov_00b530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00867c, text +0x0084fc.
extern "C" __value_in_regs Words nbr_strne_00867c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d0, text +0x008550.
extern "C" __value_in_regs Words box_streq_009914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086fc, text +0x00857c.
extern "C" __value_in_regs Words nbr_ldrb_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00873c, text +0x0085bc.
extern "C" __value_in_regs Words nbr_strb_00873c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 93u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008754, text +0x0085d4.
extern "C" __value_in_regs Words nbr_ldr_008754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008780, text +0x008600.
extern "C" __value_in_regs Words gts_ldrne_01b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008828, text +0x0086a8.
extern "C" __value_in_regs Words box_mov_005b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088e4, text +0x008764.
extern "C" __value_in_regs Words gts_add_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088e8, text +0x008768.
extern "C" __value_in_regs Words gts_str_0067a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088f4, text +0x008774.
extern "C" __value_in_regs Words gts_str_0162d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008938, text +0x0087b8.
extern "C" __value_in_regs Words nbr_add_008938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008970, text +0x0087f0.
extern "C" __value_in_regs Words nbr_add_008970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a4, text +0x008824.
extern "C" __value_in_regs Words nbr_mov_0089a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a04, text +0x008884.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a18, text +0x008898.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a38, text +0x0088b8.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a44, text +0x0088c4.
extern "C" __value_in_regs Words gts_add_014dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a48, text +0x0088c8.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ad8, text +0x008958.
extern "C" __value_in_regs Words nbr_ldr_008ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008afc, text +0x00897c.
extern "C" __value_in_regs Words nbr_mov_008afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bb0, text +0x008a30.
extern "C" __value_in_regs Words nbr_str_008bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c78, text +0x008af8.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00909c, text +0x008f1c.
extern "C" __value_in_regs Words box_ldr_009df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009178, text +0x008ff8.
extern "C" __value_in_regs Words nbr_add_009178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 124u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009348, text +0x0091c8.
extern "C" __value_in_regs Words nbr_ldr_009348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009358, text +0x0091d8.
extern "C" __value_in_regs Words nbr_ldr_009358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00935c, text +0x0091dc.
extern "C" __value_in_regs Words nbr_ldrb_00935c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg2 + arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009384, text +0x009204.
extern "C" __value_in_regs Words nbr_ldr_009384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009434, text +0x0092b4.
extern "C" __value_in_regs Words mysterygift_add_0015cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00943c, text +0x0092bc.
extern "C" __value_in_regs Words gts_add_006798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009608, text +0x009488.
extern "C" __value_in_regs Words nbr_add_009608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009610, text +0x009490.
extern "C" __value_in_regs Words mysterygift_add_003a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 108u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009754, text +0x0095d4.
extern "C" __value_in_regs Words box_str_026260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 80u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009760, text +0x0095e0.
extern "C" __value_in_regs Words nbr_strb_009760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009784, text +0x009604.
extern "C" __value_in_regs Words nbr_strb_009784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 94u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097b4, text +0x009634.
extern "C" __value_in_regs Words nbr_strb_0097b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 96u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097d0, text +0x009650.
extern "C" __value_in_regs Words nbr_strb_0097d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 95u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097dc, text +0x00965c.
extern "C" __value_in_regs Words nbr_strb_0097dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009814, text +0x009694.
extern "C" __value_in_regs Words sequenceplayer_ldr_0169e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099c8, text +0x009848.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b8c, text +0x009a0c.
extern "C" __value_in_regs Words battlespot_sub_007948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d08, text +0x009b88.
extern "C" __value_in_regs Words nbr_ldr_00a2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009eb4, text +0x009d34.
extern "C" __value_in_regs Words nbr_strb_009eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009eb8, text +0x009d38.
extern "C" __value_in_regs Words nbr_strbne_009eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 127u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f1c, text +0x009d9c.
extern "C" __value_in_regs Words nbr_sub_00a0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f24, text +0x009da4.
extern "C" __value_in_regs Words nbr_add_009f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f38, text +0x009db8.
extern "C" __value_in_regs Words nbr_strb_009f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + arg0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a064, text +0x009ee4.
extern "C" __value_in_regs Words nbr_ldr_00a080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 4294967228u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a070, text +0x009ef0.
extern "C" __value_in_regs Words nbr_strb_00a070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 68u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a078, text +0x009ef8.
extern "C" __value_in_regs Words nbr_ldrb_00a078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a07c, text +0x009efc.
extern "C" __value_in_regs Words nbr_strb_00a07c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 69u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a084, text +0x009f04.
extern "C" __value_in_regs Words nbr_ldrb_00a084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a088, text +0x009f08.
extern "C" __value_in_regs Words nbr_strb_00a088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 70u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a08c, text +0x009f0c.
extern "C" __value_in_regs Words nbr_ldr_00a260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 4294967228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a090, text +0x009f10.
extern "C" __value_in_regs Words nbr_ldrb_00a090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a094, text +0x009f14.
extern "C" __value_in_regs Words nbr_strb_00a094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 71u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a098, text +0x009f18.
extern "C" __value_in_regs Words nbr_str_00a270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967192u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a174, text +0x009ff4.
extern "C" __value_in_regs Words nbr_ldrb_00a174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a180, text +0x00a000.
extern "C" __value_in_regs Words nbr_strbne_00a180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 125u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2b4, text +0x00a134.
extern "C" __value_in_regs Words nbr_sub_00a2b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2c8, text +0x00a148.
extern "C" __value_in_regs Words nbr_ldr_00a2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a348, text +0x00a1c8.
extern "C" __value_in_regs Words nbr_sub_00a848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a34c, text +0x00a1cc.
extern "C" __value_in_regs Words nbr_ldr_00a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a458, text +0x00a2d8.
extern "C" __value_in_regs Words nbr_sub_00a514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a704, text +0x00a584.
extern "C" __value_in_regs Words battlespot_ldr_00c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa5c, text +0x00a8dc.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa60, text +0x00a8e0.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa9c, text +0x00a91c.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab68, text +0x00a9e8.
extern "C" __value_in_regs Words nbr_ldr_00abd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abe0, text +0x00aa60.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad30, text +0x00abb0.
extern "C" __value_in_regs Words gts_sub_0067c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aecc, text +0x00ad4c.
extern "C" __value_in_regs Words resort_ldr_022854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af70, text +0x00adf0.
extern "C" __value_in_regs Words nbr_ldrb_00af70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afd0, text +0x00ae50.
extern "C" __value_in_regs Words nbr_ldrb_00afd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 89u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2e4, text +0x00b164.
extern "C" __value_in_regs Words nbr_ldr_00b2e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b300, text +0x00b180.
extern "C" __value_in_regs Words nbr_str_00b300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
