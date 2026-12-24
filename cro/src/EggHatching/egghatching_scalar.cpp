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

// File 0x000430, text +0x0002b0.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000434, text +0x0002b4.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000438, text +0x0002b8.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00043c, text +0x0002bc.
extern "C" __value_in_regs Words evolution_str_0018d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000448, text +0x0002c8.
extern "C" __value_in_regs Words evolution_str_0018dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1508u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00047c, text +0x0002fc.
extern "C" __value_in_regs Words egghatching_str_00047c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 252u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004a4, text +0x000324.
extern "C" __value_in_regs Words evolution_ldrb_001938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 81u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004a8, text +0x000328.
extern "C" __value_in_regs Words mysterygift_ldrb_003674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004ec, text +0x00036c.
extern "C" __value_in_regs Words battlespot_ldrsb_011f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000508, text +0x000388.
extern "C" __value_in_regs Words battlespot_cmp_0074ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000524, text +0x0003a4.
extern "C" __value_in_regs Words fieldmenu_cmp_00fac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000574, text +0x0003f4.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000580, text +0x000400.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005ec, text +0x00046c.
extern "C" __value_in_regs Words evolution_strb_002b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words kisekae_ldr_008fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000628, text +0x0004a8.
extern "C" __value_in_regs Words egghatching_moveq_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00062c, text +0x0004ac.
extern "C" __value_in_regs Words egghatching_movne_0019c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c4, text +0x000544.
extern "C" __value_in_regs Words egghatching_add_0006c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words battlespot_add_016060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d8, text +0x000558.
extern "C" __value_in_regs Words mysterygift_add_00e1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006fc, text +0x00057c.
extern "C" __value_in_regs Words evolution_mov_001ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 65536u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000710, text +0x000590.
extern "C" __value_in_regs Words evolution_strb_001cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000714, text +0x000594.
extern "C" __value_in_regs Words evolution_strb_001d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 81u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000738, text +0x0005b8.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000740, text +0x0005c0.
extern "C" __value_in_regs Words gts_add_0070f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 24u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000760, text +0x0005e0.
extern "C" __value_in_regs Words battlespot_add_015fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00076c, text +0x0005ec.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000770, text +0x0005f0.
extern "C" __value_in_regs Words gts_add_003ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c8, text +0x000748.
extern "C" __value_in_regs Words kawaigari_add_01d794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f4, text +0x000774.
extern "C" __value_in_regs Words qrreader_add_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000910, text +0x000790.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words regulationselect_str_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000960, text +0x0007e0.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c8, text +0x000848.
extern "C" __value_in_regs Words evolution_add_000e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a58, text +0x0008d8.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a64, text +0x0008e4.
extern "C" __value_in_regs Words gts_sub_0024c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bcc, text +0x000a4c.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb8, text +0x000b38.
extern "C" __value_in_regs Words resort_mov_0059cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cbc, text +0x000b3c.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cdc, text +0x000b5c.
extern "C" __value_in_regs Words evolution_strb_000858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce4, text +0x000b64.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cf0, text +0x000b70.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cf4, text +0x000b74.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d64, text +0x000be4.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da4, text +0x000c24.
extern "C" __value_in_regs Words status_strb_00a2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e30, text +0x000cb0.
extern "C" __value_in_regs Words fieldmenu_mov_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e4c, text +0x000ccc.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00102c, text +0x000eac.
extern "C" __value_in_regs Words qrreader_ldrb_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00109c, text +0x000f1c.
extern "C" __value_in_regs Words mysterygift_add_00dc9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a4, text +0x000f24.
extern "C" __value_in_regs Words mysterygift_add_00dca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a8, text +0x000f28.
extern "C" __value_in_regs Words resort_add_009cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words gts_strb_0167ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f8, text +0x000f78.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011bc, text +0x00103c.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c0, text +0x001040.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c4, text +0x001044.
extern "C" __value_in_regs Words mysterygift_add_00f6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001338, text +0x0011b8.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001978, text +0x0017f8.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab8, text +0x001938.
extern "C" __value_in_regs Words mysterygift_str_0105e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001abc, text +0x00193c.
extern "C" __value_in_regs Words mysterygift_sub_0105e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac0, text +0x001940.
extern "C" __value_in_regs Words mysterygift_str_0105ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967288u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words mysterygift_str_010628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec0, text +0x001d40.
extern "C" __value_in_regs Words battlespot_add_0035b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words egghatching_strb_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 80u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words egghatching_strb_001ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 81u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
