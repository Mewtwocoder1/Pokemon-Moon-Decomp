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

// File 0x000908, text +0x000788.
extern "C" __value_in_regs Words findermenu_ldr_005e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000930, text +0x0007b0.
extern "C" __value_in_regs Words resort_mov_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000958, text +0x0007d8.
extern "C" __value_in_regs Words mysterygift_mov_00d918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000994, text +0x000814.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b4, text +0x000834.
extern "C" __value_in_regs Words gts_ldr_001ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a20, text +0x0008a0.
extern "C" __value_in_regs Words gts_mov_011e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a44, text +0x0008c4.
extern "C" __value_in_regs Words sequenceplayer_mov_00b6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a58, text +0x0008d8.
extern "C" __value_in_regs Words wazaomoidasi_mov_000a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa4, text +0x000924.
extern "C" __value_in_regs Words wazaomoidasi_mov_000aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac0, text +0x000940.
extern "C" __value_in_regs Words resort_ldr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000acc, text +0x00094c.
extern "C" __value_in_regs Words wazaomoidasi_mov_000acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b34, text +0x0009b4.
extern "C" __value_in_regs Words wazaomoidasi_add_000b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved10 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd0, text +0x000a50.
extern "C" __value_in_regs Words sequenceplayer_mov_00b434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 174u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c08, text +0x000a88.
extern "C" __value_in_regs Words sequenceplayer_mov_00b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cec, text +0x000b6c.
extern "C" __value_in_regs Words wazaomoidasi_mov_000cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 215u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d20, text +0x000ba0.
extern "C" __value_in_regs Words box_mov_0036cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e08, text +0x000c88.
extern "C" __value_in_regs Words box_ldr_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e88, text +0x000d08.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef4, text +0x000d74.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f00, text +0x000d80.
extern "C" __value_in_regs Words box_ldr_006bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f04, text +0x000d84.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f14, text +0x000d94.
extern "C" __value_in_regs Words bag_mov_008b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f24, text +0x000da4.
extern "C" __value_in_regs Words bag_add_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words wazaomoidasi_add_000f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words box_add_00a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f5c, text +0x000ddc.
extern "C" __value_in_regs Words bag_str_002fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f60, text +0x000de0.
extern "C" __value_in_regs Words wazaomoidasi_ldr_000f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0017a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (saved4 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f88, text +0x000e08.
extern "C" __value_in_regs Words wazaomoidasi_str_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + temp) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f94, text +0x000e14.
extern "C" __value_in_regs Words wazaomoidasi_add_000f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe4, text +0x000e64.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001038, text +0x000eb8.
extern "C" __value_in_regs Words bag_add_012740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001058, text +0x000ed8.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words wazaomoidasi_add_00105c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00106c, text +0x000eec.
extern "C" __value_in_regs Words bag_subhi_003090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001084, text +0x000f04.
extern "C" __value_in_regs Words wazaomoidasi_add_001084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words wazaomoidasi_ldr_001088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f0, text +0x000f70.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00113c, text +0x000fbc.
extern "C" __value_in_regs Words kawaigari_ldr_018fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ac, text +0x00102c.
extern "C" __value_in_regs Words wazaomoidasi_add_0011ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c8, text +0x001048.
extern "C" __value_in_regs Words battlespot_add_00626c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words wazaomoidasi_add_0011cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e8, text +0x001068.
extern "C" __value_in_regs Words nbr_ldr_00abd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001254, text +0x0010d4.
extern "C" __value_in_regs Words box_str_027068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001334, text +0x0011b4.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001364, text +0x0011e4.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c4, text +0x001244.
extern "C" __value_in_regs Words wazaomoidasi_add_0013c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001448, text +0x0012c8.
extern "C" __value_in_regs Words bag_mov_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001460, text +0x0012e0.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs Words bag_mov_00503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b0, text +0x001330.
extern "C" __value_in_regs Words bag_mov_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_00153c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 214u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001560, text +0x0013e0.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words kisekae_strb_007878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001598, text +0x001418.
extern "C" __value_in_regs Words wazaomoidasi_sub_001598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words nbr_add_005bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015cc, text +0x00144c.
extern "C" __value_in_regs Words sequenceplayer_str_0099dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 152u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d0, text +0x001450.
extern "C" __value_in_regs Words wazaomoidasi_str_0015d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 156u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words wazaomoidasi_str_0015d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d8, text +0x001458.
extern "C" __value_in_regs Words sequenceplayer_str_0099e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words wazaomoidasi_str_0015dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words wazaomoidasi_str_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 172u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e8, text +0x001468.
extern "C" __value_in_regs Words wazaomoidasi_str_0015e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words bag_ldrh_0141a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 214u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001614, text +0x001494.
extern "C" __value_in_regs Words bag_strh_00742c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00164c, text +0x0014cc.
extern "C" __value_in_regs Words wazaomoidasi_strh_00164c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017fc, text +0x00167c.
extern "C" __value_in_regs Words wazaomoidasi_add_0017fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c4, text +0x001744.
extern "C" __value_in_regs Words bag_mov_008ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 115u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words wazaomoidasi_ldr_001998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 188u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f0, text +0x001870.
extern "C" __value_in_regs Words wazaomoidasi_strne_0019f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a0c, text +0x00188c.
extern "C" __value_in_regs Words titlemenu_strb_001e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words wazaomoidasi_ldrb_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words resort_str_00fbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a74, text +0x0018f4.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_001a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 214u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b04, text +0x001984.
extern "C" __value_in_regs Words wazaomoidasi_strh_001b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b3c, text +0x0019bc.
extern "C" __value_in_regs Words mysterygift_str_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bdc, text +0x001a5c.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb8, text +0x001b38.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_001e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d00, text +0x001b80.
extern "C" __value_in_regs Words wazaomoidasi_mov_001d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d20, text +0x001ba0.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_001d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 214u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d4c, text +0x001bcc.
extern "C" __value_in_regs Words wazaomoidasi_strhne_001d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 214u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d70, text +0x001bf0.
extern "C" __value_in_regs Words wazaomoidasi_strh_001e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words wazaomoidasi_strh_001e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb8, text +0x001d38.
extern "C" __value_in_regs Words wazaomoidasi_strh_001eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 212u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eec, text +0x001d6c.
extern "C" __value_in_regs Words fieldmenu_ldrb_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f24, text +0x001da4.
extern "C" __value_in_regs Words battlespot_mov_003030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 213u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f44, text +0x001dc4.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f54, text +0x001dd4.
extern "C" __value_in_regs Words battlespot_strb_003eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff0, text +0x001e70.
extern "C" __value_in_regs Words boxsearch_ldrb_00151c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002004, text +0x001e84.
extern "C" __value_in_regs Words battlespot_cmpeq_016884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00317c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words box_ldrb_01e750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words resort_strb_01ce08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f4, text +0x002074.
extern "C" __value_in_regs Words miracletrade_mov_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 175u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002270, text +0x0020f0.
extern "C" __value_in_regs Words wazaomoidasi_mov_0022a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 139u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c8, text +0x002148.
extern "C" __value_in_regs Words nbr_mov_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words box_mov_01a85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs Words gts_mov_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002550, text +0x0023d0.
extern "C" __value_in_regs Words gts_mov_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002574, text +0x0023f4.
extern "C" __value_in_regs Words wazaomoidasi_orr_002574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 | (saved8 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002600, text +0x002480.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00266c, text +0x0024ec.
extern "C" __value_in_regs Words wazaomoidasi_add_00266c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002670, text +0x0024f0.
extern "C" __value_in_regs Words wazaomoidasi_add_002670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002680, text +0x002500.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_002754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002690, text +0x002510.
extern "C" __value_in_regs Words wazaomoidasi_ldrb_002690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved9 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b4, text +0x002534.
extern "C" __value_in_regs Words wazaomoidasi_cmp_0026b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 252u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c4, text +0x002544.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_0027e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs Words box_add_022a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs Words wazaomoidasi_ldrb_002738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved9 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002748, text +0x0025c8.
extern "C" __value_in_regs Words sequenceplayer_ldr_01858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 200u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027bc, text +0x00263c.
extern "C" __value_in_regs Words kawaigari_mov_00e9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00287c, text +0x0026fc.
extern "C" __value_in_regs Words live_add_005158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 156u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002880, text +0x002700.
extern "C" __value_in_regs Words wazaomoidasi_add_002880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = temp + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002888, text +0x002708.
extern "C" __value_in_regs Words teamselect_str_001bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002898, text +0x002718.
extern "C" __value_in_regs Words kawaigari_add_00c24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c4, text +0x002744.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c8, text +0x002748.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028cc, text +0x00274c.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d0, text +0x002750.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d4, text +0x002754.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d8, text +0x002758.
extern "C" __value_in_regs Words fieldmenu_strb_00c840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028e0, text +0x002760.
extern "C" __value_in_regs Words wazaomoidasi_strh_0028e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028e4, text +0x002764.
extern "C" __value_in_regs Words bag_strh_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028e8, text +0x002768.
extern "C" __value_in_regs Words wazaomoidasi_strb_0028e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 216u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ec, text +0x00276c.
extern "C" __value_in_regs Words resort_str_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a20, text +0x0028a0.
extern "C" __value_in_regs Words wazaomoidasi_add_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b74, text +0x0029f4.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 5242880u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b80, text +0x002a00.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c20, text +0x002aa0.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c94, text +0x002b14.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dac, text +0x002c2c.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_0037a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd4, text +0x002c54.
extern "C" __value_in_regs Words wazaomoidasi_strh_003f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words wazaomoidasi_strh_003398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e64, text +0x002ce4.
extern "C" __value_in_regs Words gts_ldrh_01017c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb4, text +0x002d34.
extern "C" __value_in_regs Words wazaomoidasi_strh_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs Words kisekae_strh_00a460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed0, text +0x002d50.
extern "C" __value_in_regs Words strinput_ldrh_0023c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed4, text +0x002d54.
extern "C" __value_in_regs Words kisekae_strh_007a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f18, text +0x002d98.
extern "C" __value_in_regs Words finder_ldrh_000f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f1c, text +0x002d9c.
extern "C" __value_in_regs Words strinput_strh_003c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 94u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f64, text +0x002de4.
extern "C" __value_in_regs Words evolution_ldr_0010b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 68u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c8, text +0x002f48.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_003c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00311c, text +0x002f9c.
extern "C" __value_in_regs Words wazaomoidasi_strh_003f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 98u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00314c, text +0x002fcc.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00322c, text +0x0030ac.
extern "C" __value_in_regs Words wazaomoidasi_strhne_00322c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 98u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003248, text +0x0030c8.
extern "C" __value_in_regs Words box_ldrh_01e234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00344c, text +0x0032cc.
extern "C" __value_in_regs Words battlespot_ldr_011ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 72u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034c4, text +0x003344.
extern "C" __value_in_regs Words wazaomoidasi_strh_0037d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00356c, text +0x0033ec.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_00356c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words wazaomoidasi_strhne_003678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 98u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003848, text +0x0036c8.
extern "C" __value_in_regs Words wazaomoidasi_strh_00455c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003964, text +0x0037e4.
extern "C" __value_in_regs Words gts_ldrb_00cc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003980, text +0x003800.
extern "C" __value_in_regs Words gts_strb_0193b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b44, text +0x0039c4.
extern "C" __value_in_regs Words wazaomoidasi_strh_003ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 98u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c20, text +0x003aa0.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_003cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words resort_add_00cb9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d28, text +0x003ba8.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_003d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d60, text +0x003be0.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ea4, text +0x003d24.
extern "C" __value_in_regs Words wazaomoidasi_ldrh_0045e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f78, text +0x003df8.
extern "C" __value_in_regs Words resort_strb_0163ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fa0, text +0x003e20.
extern "C" __value_in_regs Words battlespot_add_0122bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fa8, text +0x003e28.
extern "C" __value_in_regs Words wazaomoidasi_add_003fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fac, text +0x003e2c.
extern "C" __value_in_regs Words wazaomoidasi_add_003fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fbc, text +0x003e3c.
extern "C" __value_in_regs Words wazaomoidasi_ldrsb_004000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fe0, text +0x003e60.
extern "C" __value_in_regs Words bag_add_013c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fe4, text +0x003e64.
extern "C" __value_in_regs Words wazaomoidasi_add_003fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs Words dendoudemo_add_004b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00412c, text +0x003fac.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00416c, text +0x003fec.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a4, text +0x004024.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004234, text +0x0040b4.
extern "C" __value_in_regs Words wazaomoidasi_add_004234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004328, text +0x0041a8.
extern "C" __value_in_regs Words resort_ldr_01f4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a4, text +0x004224.
extern "C" __value_in_regs Words battlevideoplayer_sub_00b2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00446c, text +0x0042ec.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004498, text +0x004318.
extern "C" __value_in_regs Words gts_sub_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00456c, text +0x0043ec.
extern "C" __value_in_regs Words gts_sub_0172a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
