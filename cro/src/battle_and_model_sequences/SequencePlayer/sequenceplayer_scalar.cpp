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

// File 0x000e1c, text +0x000c9c.
extern "C" __value_in_regs Words kawaigari_strb_00a144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e20, text +0x000ca0.
extern "C" __value_in_regs Words sequenceplayer_strb_000e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e28, text +0x000ca8.
extern "C" __value_in_regs Words sequenceplayer_mov_000e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e38, text +0x000cb8.
extern "C" __value_in_regs Words sequenceplayer_strb_000e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 7u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words sequenceplayer_strb_000e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 9u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e4c, text +0x000ccc.
extern "C" __value_in_regs Words sequenceplayer_add_000e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e50, text +0x000cd0.
extern "C" __value_in_regs Words sequenceplayer_strb_000e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 10u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words sequenceplayer_strh_000e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 5u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f64, text +0x000de4.
extern "C" __value_in_regs Words sequenceplayer_strb_000f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001030, text +0x000eb0.
extern "C" __value_in_regs Words kawaigari_ldr_021d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words sequenceplayer_sub_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001390, text +0x001210.
extern "C" __value_in_regs Words sequenceplayer_add_001390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 49152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words sequenceplayer_add_001394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words sequenceplayer_sub_001398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a0, text +0x001220.
extern "C" __value_in_regs Words sequenceplayer_add_0013a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a8, text +0x001228.
extern "C" __value_in_regs Words sequenceplayer_ldrb_001404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b4, text +0x001234.
extern "C" __value_in_regs Words kawaigari_ldrb_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words gts_sub_01043c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words sequenceplayer_sub_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words sequenceplayer_add_001504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 49152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words sequenceplayer_add_00151c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words sequenceplayer_add_001520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001538, text +0x0013b8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_001538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001544, text +0x0013c4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_001544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001640, text +0x0014c0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_001640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00164c, text +0x0014cc.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00164c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001764, text +0x0015e4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_001764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001780, text +0x001600.
extern "C" __value_in_regs Words sequenceplayer_ldrne_003624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017fc, text +0x00167c.
extern "C" __value_in_regs Words sequenceplayer_str_0017fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1792u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words sequenceplayer_and_001848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words sequenceplayer_streq_001850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words sequenceplayer_str_00187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2)) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00191c, text +0x00179c.
extern "C" __value_in_regs Words kawaigari_cmp_000e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 512u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words kawaigari_lsl_000eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001978, text +0x0017f8.
extern "C" __value_in_regs Words sequenceplayer_ldr_001c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a30, text +0x0018b0.
extern "C" __value_in_regs Words sequenceplayer_add_001cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved11 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cac, text +0x001b2c.
extern "C" __value_in_regs Words sequenceplayer_str_001cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 244u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words sequenceplayer_strb_001d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 929u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d8c, text +0x001c0c.
extern "C" __value_in_regs Words sequenceplayer_str_003f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 932u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words sequenceplayer_mov_001dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e00, text +0x001c80.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e30, text +0x001cb0.
extern "C" __value_in_regs Words sequenceplayer_ldr_002050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00209c, text +0x001f1c.
extern "C" __value_in_regs Words sequenceplayer_str_006960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 996u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a0, text +0x001f20.
extern "C" __value_in_regs Words sequenceplayer_str_006964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1000u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a4, text +0x001f24.
extern "C" __value_in_regs Words sequenceplayer_str_00695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 984u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a8, text +0x001f28.
extern "C" __value_in_regs Words sequenceplayer_strb_0020a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1004u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002178, text +0x001ff8.
extern "C" __value_in_regs Words kawaigari_mov_012438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002204, text +0x002084.
extern "C" __value_in_regs Words sequenceplayer_mov_0060e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b4, text +0x002134.
extern "C" __value_in_regs Words sequenceplayer_mov_006134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words sequenceplayer_mov_00613c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c0, text +0x002240.
extern "C" __value_in_regs Words sequenceplayer_mov_0023c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00242c, text +0x0022ac.
extern "C" __value_in_regs Words sequenceplayer_str_00242c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a8, text +0x002328.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c4, text +0x002344.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0061e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024dc, text +0x00235c.
extern "C" __value_in_regs Words sequenceplayer_mov_0024dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 74u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002630, text +0x0024b0.
extern "C" __value_in_regs Words sequenceplayer_add_002630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words sequenceplayer_str_002634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1484u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs Words sequenceplayer_add_002648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002654, text +0x0024d4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 928u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs Words sequenceplayer_mov_002684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b8, text +0x002538.
extern "C" __value_in_regs Words sequenceplayer_str_0026b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 896u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c0, text +0x002540.
extern "C" __value_in_regs Words sequenceplayer_ldr_0026c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 896u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002708, text +0x002588.
extern "C" __value_in_regs Words kawaigari_mov_0112f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00273c, text +0x0025bc.
extern "C" __value_in_regs Words sequenceplayer_str_00273c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 912u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002744, text +0x0025c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_002744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 912u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00277c, text +0x0025fc.
extern "C" __value_in_regs Words sequenceplayer_str_0067d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 888u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002780, text +0x002600.
extern "C" __value_in_regs Words sequenceplayer_str_0067d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 892u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002784, text +0x002604.
extern "C" __value_in_regs Words sequenceplayer_str_002784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 896u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words sequenceplayer_str_002788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 912u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00278c, text +0x00260c.
extern "C" __value_in_regs Words sequenceplayer_str_00278c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 900u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words sequenceplayer_str_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 916u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002794, text +0x002614.
extern "C" __value_in_regs Words sequenceplayer_str_002794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 904u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs Words sequenceplayer_str_002798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 920u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words sequenceplayer_str_00279c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 908u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a0, text +0x002620.
extern "C" __value_in_regs Words sequenceplayer_str_0027a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 924u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d4, text +0x002654.
extern "C" __value_in_regs Words sequenceplayer_strb_0027d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e4, text +0x002664.
extern "C" __value_in_regs Words sequenceplayer_strb_0027e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f0, text +0x002670.
extern "C" __value_in_regs Words sequenceplayer_str_0027f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1016u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f4, text +0x002674.
extern "C" __value_in_regs Words sequenceplayer_ldr_0152a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00282c, text +0x0026ac.
extern "C" __value_in_regs Words sequenceplayer_streq_00282c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1040u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002830, text +0x0026b0.
extern "C" __value_in_regs Words sequenceplayer_strne_006874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1040u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00287c, text +0x0026fc.
extern "C" __value_in_regs Words sequenceplayer_strb_00287c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1005u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs Words sequenceplayer_str_00288c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1008u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c4, text +0x002744.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0028c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 1528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028cc, text +0x00274c.
extern "C" __value_in_regs Words sequenceplayer_add_0028cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d8, text +0x002758.
extern "C" __value_in_regs Words sequenceplayer_ldr_0028d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028e4, text +0x002764.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0028e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ec, text +0x00276c.
extern "C" __value_in_regs Words sequenceplayer_subeq_0028ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f0, text +0x002770.
extern "C" __value_in_regs Words sequenceplayer_streq_0028f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f8, text +0x002778.
extern "C" __value_in_regs Words sequenceplayer_ldr_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002904, text +0x002784.
extern "C" __value_in_regs Words sequenceplayer_ldr_002904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002910, text +0x002790.
extern "C" __value_in_regs Words sequenceplayer_ldr_002910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1012u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002914, text +0x002794.
extern "C" __value_in_regs Words sequenceplayer_str_002914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1520u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00292c, text +0x0027ac.
extern "C" __value_in_regs Words sequenceplayer_ldr_0038c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002940, text +0x0027c0.
extern "C" __value_in_regs Words sequenceplayer_ldr_005ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002950, text +0x0027d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_002950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002974, text +0x0027f4.
extern "C" __value_in_regs Words sequenceplayer_str_002974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1476u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00298c, text +0x00280c.
extern "C" __value_in_regs Words kawaigari_ldr_01a3e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002990, text +0x002810.
extern "C" __value_in_regs Words sequenceplayer_ldr_002990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002998, text +0x002818.
extern "C" __value_in_regs Words sequenceplayer_ldrne_002998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 1500u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b0, text +0x002830.
extern "C" __value_in_regs Words sequenceplayer_str_0029b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1500u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b8, text +0x002838.
extern "C" __value_in_regs Words sequenceplayer_ldr_003544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c0, text +0x002840.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0029c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029d0, text +0x002850.
extern "C" __value_in_regs Words sequenceplayer_strb_0029d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1145u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs Words box_ldr_0099d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a3c, text +0x0028bc.
extern "C" __value_in_regs Words resort_mov_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a58, text +0x0028d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_0147b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a6c, text +0x0028ec.
extern "C" __value_in_regs Words sequenceplayer_str_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 260u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a70, text +0x0028f0.
extern "C" __value_in_regs Words sequenceplayer_str_002a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 284u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b44, text +0x0029c4.
extern "C" __value_in_regs Words sequenceplayer_add_002b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words sequenceplayer_ldr_002b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1048u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b50, text +0x0029d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_002b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1052u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b58, text +0x0029d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_002b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1056u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b60, text +0x0029e0.
extern "C" __value_in_regs Words sequenceplayer_ldr_002bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs Words sequenceplayer_ldr_008444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bec, text +0x002a6c.
extern "C" __value_in_regs Words sequenceplayer_ldr_002bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf4, text +0x002a74.
extern "C" __value_in_regs Words sequenceplayer_add_002bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf8, text +0x002a78.
extern "C" __value_in_regs Words battlespot_cmp_00c044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c00, text +0x002a80.
extern "C" __value_in_regs Words resort_add_006c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c0c, text +0x002a8c.
extern "C" __value_in_regs Words sequenceplayer_str_002c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c1c, text +0x002a9c.
extern "C" __value_in_regs Words sequenceplayer_add_002c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c50, text +0x002ad0.
extern "C" __value_in_regs Words battlespot_ldr_00c1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c70, text +0x002af0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved10 + 237u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words sequenceplayer_ldrne_003348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved7 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c90, text +0x002b10.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ee24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c94, text +0x002b14.
extern "C" __value_in_regs Words sequenceplayer_ldr_003358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cbc, text +0x002b3c.
extern "C" __value_in_regs Words sequenceplayer_ldr_002cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d04, text +0x002b84.
extern "C" __value_in_regs Words box_ldr_006428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d18, text +0x002b98.
extern "C" __value_in_regs Words sequenceplayer_ldr_002d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00323c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved7 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d70, text +0x002bf0.
extern "C" __value_in_regs Words sequenceplayer_ldr_003284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e08, text +0x002c88.
extern "C" __value_in_regs Words sequenceplayer_str_00331c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2)) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e1c, text +0x002c9c.
extern "C" __value_in_regs Words sequenceplayer_ldr_002e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words sequenceplayer_ldr_002f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003024, text +0x002ea4.
extern "C" __value_in_regs Words sequenceplayer_ldr_003024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003128, text +0x002fa8.
extern "C" __value_in_regs Words sequenceplayer_ldr_003128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00322c, text +0x0030ac.
extern "C" __value_in_regs Words sequenceplayer_ldr_00322c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003330, text +0x0031b0.
extern "C" __value_in_regs Words sequenceplayer_ldr_003330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003334, text +0x0031b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_003334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003338, text +0x0031b8.
extern "C" __value_in_regs Words sequenceplayer_ldr_003338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003380, text +0x003200.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 1480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs Words sequenceplayer_ldr_003b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003414, text +0x003294.
extern "C" __value_in_regs Words sequenceplayer_strb_003414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1620u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003418, text +0x003298.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00341c, text +0x00329c.
extern "C" __value_in_regs Words sequenceplayer_strb_00341c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1621u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003420, text +0x0032a0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003424, text +0x0032a4.
extern "C" __value_in_regs Words sequenceplayer_strb_003424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1622u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003428, text +0x0032a8.
extern "C" __value_in_regs Words battlespot_ldrb_00d908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00342c, text +0x0032ac.
extern "C" __value_in_regs Words sequenceplayer_strb_00342c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1618u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003430, text +0x0032b0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003434, text +0x0032b4.
extern "C" __value_in_regs Words sequenceplayer_strb_003434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1623u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003438, text +0x0032b8.
extern "C" __value_in_regs Words resort_ldr_021508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00343c, text +0x0032bc.
extern "C" __value_in_regs Words sequenceplayer_str_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 384u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003440, text +0x0032c0.
extern "C" __value_in_regs Words resort_ldr_020974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003444, text +0x0032c4.
extern "C" __value_in_regs Words sequenceplayer_str_003444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 388u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003448, text +0x0032c8.
extern "C" __value_in_regs Words resort_ldr_0210a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00344c, text +0x0032cc.
extern "C" __value_in_regs Words sequenceplayer_str_00344c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 392u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003458, text +0x0032d8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003488, text +0x003308.
extern "C" __value_in_regs Words sequenceplayer_ldr_003488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034ac, text +0x00332c.
extern "C" __value_in_regs Words sequenceplayer_ldr_014174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00356c, text +0x0033ec.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00356c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035d4, text +0x003454.
extern "C" __value_in_regs Words sequenceplayer_ldr_0035d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 256u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003608, text +0x003488.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 27u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003654, text +0x0034d4.
extern "C" __value_in_regs Words sequenceplayer_mov_003654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003680, text +0x003500.
extern "C" __value_in_regs Words sequenceplayer_add_003680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003688, text +0x003508.
extern "C" __value_in_regs Words sequenceplayer_str_003688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1648u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs Words sequenceplayer_add_003690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + 1648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a8, text +0x003528.
extern "C" __value_in_regs Words sequenceplayer_strb_0036a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036dc, text +0x00355c.
extern "C" __value_in_regs Words sequenceplayer_str_0036dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1656u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00371c, text +0x00359c.
extern "C" __value_in_regs Words sequenceplayer_ldr_013e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003760, text +0x0035e0.
extern "C" __value_in_regs Words sequenceplayer_add_003760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c0, text +0x003640.
extern "C" __value_in_regs Words sequenceplayer_ldr_00d9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037cc, text +0x00364c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0037cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d0, text +0x003650.
extern "C" __value_in_regs Words sequenceplayer_add_0037d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words sequenceplayer_str_0037d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1472u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f4, text +0x003674.
extern "C" __value_in_regs Words box_moveq_01bfe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words battlespot_moveq_011a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003834, text +0x0036b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_003a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00383c, text +0x0036bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_003a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1488u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003854, text +0x0036d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_003854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00388c, text +0x00370c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00388c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1005u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003894, text +0x003714.
extern "C" __value_in_regs Words sequenceplayer_ldrne_003894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003908, text +0x003788.
extern "C" __value_in_regs Words sequenceplayer_ldrne_003908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003968, text +0x0037e8.
extern "C" __value_in_regs Words sequenceplayer_ldr_01858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 200u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00396c, text +0x0037ec.
extern "C" __value_in_regs Words sequenceplayer_ldr_019348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003974, text +0x0037f4.
extern "C" __value_in_regs Words sequenceplayer_ldr_003974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d0, text +0x003850.
extern "C" __value_in_regs Words sequenceplayer_ldr_0039d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 1792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a80, text +0x003900.
extern "C" __value_in_regs Words sequenceplayer_ldr_0043b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa8, text +0x003928.
extern "C" __value_in_regs Words sequenceplayer_add_00e37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 14528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac0, text +0x003940.
extern "C" __value_in_regs Words sequenceplayer_add_00e390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003afc, text +0x00397c.
extern "C" __value_in_regs Words box_cmp_01af00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs Words sequenceplayer_cmp_003dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b34, text +0x0039b4.
extern "C" __value_in_regs Words sequenceplayer_cmp_003b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 54u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words sequenceplayer_str_003b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 964u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words sequenceplayer_str_003b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 968u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b60, text +0x0039e0.
extern "C" __value_in_regs Words sequenceplayer_str_003b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 972u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b68, text +0x0039e8.
extern "C" __value_in_regs Words sequenceplayer_strb_00e9f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 929u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb4, text +0x003a34.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc8, text +0x003a48.
extern "C" __value_in_regs Words resort_str_017f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd0, text +0x003a50.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 1171u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd8, text +0x003a58.
extern "C" __value_in_regs Words sequenceplayer_strbne_003bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1170u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c54, text +0x003ad4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00515c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 928u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c68, text +0x003ae8.
extern "C" __value_in_regs Words box_add_0228ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c6c, text +0x003aec.
extern "C" __value_in_regs Words sequenceplayer_add_003cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cdc, text +0x003b5c.
extern "C" __value_in_regs Words sequenceplayer_add_003cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cec, text +0x003b6c.
extern "C" __value_in_regs Words sequenceplayer_add_003cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d34, text +0x003bb4.
extern "C" __value_in_regs Words sequenceplayer_addeq_003d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved5 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d38, text +0x003bb8.
extern "C" __value_in_regs Words sequenceplayer_add_003d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e08, text +0x003c88.
extern "C" __value_in_regs Words sequenceplayer_cmp_00439c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e30, text +0x003cb0.
extern "C" __value_in_regs Words sequenceplayer_ldr_003e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e6c, text +0x003cec.
extern "C" __value_in_regs Words sequenceplayer_add_003e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e80, text +0x003d00.
extern "C" __value_in_regs Words sequenceplayer_add_003e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e84, text +0x003d04.
extern "C" __value_in_regs Words sequenceplayer_ldr_013ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f44, text +0x003dc4.
extern "C" __value_in_regs Words sequenceplayer_str_003f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 984u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f48, text +0x003dc8.
extern "C" __value_in_regs Words sequenceplayer_strb_003f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1004u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f4c, text +0x003dcc.
extern "C" __value_in_regs Words box_ldr_017494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f50, text +0x003dd0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fb0, text +0x003e30.
extern "C" __value_in_regs Words sequenceplayer_ldr_003fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fe4, text +0x003e64.
extern "C" __value_in_regs Words sequenceplayer_str_006958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 980u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004000, text +0x003e80.
extern "C" __value_in_regs Words sequenceplayer_ldr_004000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 996u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs Words box_str_0174a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 980u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004024, text +0x003ea4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004040, text +0x003ec0.
extern "C" __value_in_regs Words sequenceplayer_ldr_006250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1000u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004130, text +0x003fb0.
extern "C" __value_in_regs Words sequenceplayer_str_004130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1000u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00413c, text +0x003fbc.
extern "C" __value_in_regs Words sequenceplayer_ldr_012f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004148, text +0x003fc8.
extern "C" __value_in_regs Words sequenceplayer_str_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 996u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00414c, text +0x003fcc.
extern "C" __value_in_regs Words sequenceplayer_ldr_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 996u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004178, text +0x003ff8.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00417c, text +0x003ffc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00417c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 996u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004180, text +0x004000.
extern "C" __value_in_regs Words kawaigari_ldr_01a3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041ac, text +0x00402c.
extern "C" __value_in_regs Words sequenceplayer_add_0041ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004200, text +0x004080.
extern "C" __value_in_regs Words sequenceplayer_ldr_004200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00421c, text +0x00409c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0042ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a0, text +0x004120.
extern "C" __value_in_regs Words resort_and_007e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042dc, text +0x00415c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ea20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004464, text +0x0042e4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0046c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004484, text +0x004304.
extern "C" __value_in_regs Words sequenceplayer_ldr_004484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004498, text +0x004318.
extern "C" __value_in_regs Words sequenceplayer_add_004498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044b8, text +0x004338.
extern "C" __value_in_regs Words sequenceplayer_ldr_0045fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e8, text +0x004368.
extern "C" __value_in_regs Words sequenceplayer_add_0044e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044ec, text +0x00436c.
extern "C" __value_in_regs Words sequenceplayer_add_005290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f8, text +0x004378.
extern "C" __value_in_regs Words sequenceplayer_ldr_005f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 1556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004500, text +0x004380.
extern "C" __value_in_regs Words sequenceplayer_add_005fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00450c, text +0x00438c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00450c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004518, text +0x004398.
extern "C" __value_in_regs Words sequenceplayer_ldr_005fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004544, text +0x0043c4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_005164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 888u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004564, text +0x0043e4.
extern "C" __value_in_regs Words sequenceplayer_ldr_004564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004580, text +0x004400.
extern "C" __value_in_regs Words sequenceplayer_ldr_004580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b0, text +0x004430.
extern "C" __value_in_regs Words sequenceplayer_ldr_0045b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045cc, text +0x00444c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0045cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004630, text +0x0044b0.
extern "C" __value_in_regs Words sequenceplayer_add_004630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004638, text +0x0044b8.
extern "C" __value_in_regs Words sequenceplayer_add_004638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004644, text +0x0044c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_004644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004670, text +0x0044f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_004670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 1556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00469c, text +0x00451c.
extern "C" __value_in_regs Words sequenceplayer_add_00469c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e4, text +0x004564.
extern "C" __value_in_regs Words sequenceplayer_ldr_018ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046fc, text +0x00457c.
extern "C" __value_in_regs Words sequenceplayer_add_004cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004724, text +0x0045a4.
extern "C" __value_in_regs Words sequenceplayer_add_004724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004738, text +0x0045b8.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_004738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved8 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004748, text +0x0045c8.
extern "C" __value_in_regs Words sequenceplayer_ldrbne_004748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved6 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004750, text +0x0045d0.
extern "C" __value_in_regs Words sequenceplayer_add_004750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00475c, text +0x0045dc.
extern "C" __value_in_regs Words sequenceplayer_ldr_004914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004770, text +0x0045f0.
extern "C" __value_in_regs Words sequenceplayer_strb_004770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1528u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004774, text +0x0045f4.
extern "C" __value_in_regs Words sequenceplayer_strbne_004774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1516u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004780, text +0x004600.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 237u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004788, text +0x004608.
extern "C" __value_in_regs Words sequenceplayer_ldrbne_004788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved6 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004798, text +0x004618.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 237u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a0, text +0x004620.
extern "C" __value_in_regs Words sequenceplayer_strbne_0047a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1517u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a8, text +0x004628.
extern "C" __value_in_regs Words sequenceplayer_sub_0047a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047ac, text +0x00462c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047b4, text +0x004634.
extern "C" __value_in_regs Words battlespot_movlt_01292c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004854, text +0x0046d4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00490c, text +0x00478c.
extern "C" __value_in_regs Words sequenceplayer_str_00490c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1520u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004910, text +0x004790.
extern "C" __value_in_regs Words sequenceplayer_strb_004910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1528u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00494c, text +0x0047cc.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004954, text +0x0047d4.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_004954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049c0, text +0x004840.
extern "C" __value_in_regs Words sequenceplayer_sub_018888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049cc, text +0x00484c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049e4, text +0x004864.
extern "C" __value_in_regs Words sequenceplayer_ldrb_014d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a74, text +0x0048f4.
extern "C" __value_in_regs Words sequenceplayer_sub_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac4, text +0x004944.
extern "C" __value_in_regs Words sequenceplayer_ldrne_004ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b64, text +0x0049e4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_004b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 145u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc8, text +0x004a48.
extern "C" __value_in_regs Words sequenceplayer_str_004c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1512u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words sequenceplayer_str_004c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1520u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd8, text +0x004a58.
extern "C" __value_in_regs Words sequenceplayer_str_004c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 1524u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bdc, text +0x004a5c.
extern "C" __value_in_regs Words sequenceplayer_strbeq_004bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1517u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs Words sequenceplayer_streq_004be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 1180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c04, text +0x004a84.
extern "C" __value_in_regs Words sequenceplayer_str_004c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1696u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs Words sequenceplayer_add_004c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c10, text +0x004a90.
extern "C" __value_in_regs Words sequenceplayer_add_004c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c24, text +0x004aa4.
extern "C" __value_in_regs Words sequenceplayer_strb_00d744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c34, text +0x004ab4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00c8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 928u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c3c, text +0x004abc.
extern "C" __value_in_regs Words sequenceplayer_ldrne_00c8dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c50, text +0x004ad0.
extern "C" __value_in_regs Words sequenceplayer_ldr_00c8f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c78, text +0x004af8.
extern "C" __value_in_regs Words sequenceplayer_str_00c918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 408u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c7c, text +0x004afc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00c91c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c98, text +0x004b18.
extern "C" __value_in_regs Words sequenceplayer_strbeq_004c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1516u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca4, text +0x004b24.
extern "C" __value_in_regs Words sequenceplayer_addcc_004ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg1 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cac, text +0x004b2c.
extern "C" __value_in_regs Words sequenceplayer_addcc_004cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb0, text +0x004b30.
extern "C" __value_in_regs Words sequenceplayer_addcc_004cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs Words sequenceplayer_add_004d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d18, text +0x004b98.
extern "C" __value_in_regs Words kawaigari_add_0101b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d30, text +0x004bb0.
extern "C" __value_in_regs Words sequenceplayer_add_004d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg0 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d34, text +0x004bb4.
extern "C" __value_in_regs Words sequenceplayer_str_004d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1556u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words sequenceplayer_add_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg0 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d6c, text +0x004bec.
extern "C" __value_in_regs Words box_rsb_017300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (arg1 << 4) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc8, text +0x004c48.
extern "C" __value_in_regs Words sequenceplayer_add_004dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words sequenceplayer_ldr_004e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df8, text +0x004c78.
extern "C" __value_in_regs Words sequenceplayer_str_004df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1476u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e2c, text +0x004cac.
extern "C" __value_in_regs Words box_sub_00b5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e50, text +0x004cd0.
extern "C" __value_in_regs Words gts_add_0027d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e58, text +0x004cd8.
extern "C" __value_in_regs Words sequenceplayer_ldr_004e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eec, text +0x004d6c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01777c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ef8, text +0x004d78.
extern "C" __value_in_regs Words box_add_01177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f00, text +0x004d80.
extern "C" __value_in_regs Words sequenceplayer_str_004f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 260u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f08, text +0x004d88.
extern "C" __value_in_regs Words sequenceplayer_str_004f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f7c, text +0x004dfc.
extern "C" __value_in_regs Words sequenceplayer_ldr_004fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005018, text +0x004e98.
extern "C" __value_in_regs Words sequenceplayer_add_005018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005028, text +0x004ea8.
extern "C" __value_in_regs Words sequenceplayer_strb_005028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 1769u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs Words sequenceplayer_str_00502c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1664u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005030, text +0x004eb0.
extern "C" __value_in_regs Words sequenceplayer_add_005030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg3 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005034, text +0x004eb4.
extern "C" __value_in_regs Words sequenceplayer_str_005034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 1680u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words sequenceplayer_str_005038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1672u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005050, text +0x004ed0.
extern "C" __value_in_regs Words sequenceplayer_str_005050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1688u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005058, text +0x004ed8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005070, text +0x004ef0.
extern "C" __value_in_regs Words sequenceplayer_strbeq_005070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 2u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005074, text +0x004ef4.
extern "C" __value_in_regs Words sequenceplayer_strbne_005074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005078, text +0x004ef8.
extern "C" __value_in_regs Words sequenceplayer_strb_005078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1768u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005084, text +0x004f04.
extern "C" __value_in_regs Words sequenceplayer_str_005084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1776u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00508c, text +0x004f0c.
extern "C" __value_in_regs Words sequenceplayer_str_00508c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a4, text +0x004f24.
extern "C" __value_in_regs Words sequenceplayer_strb_0050a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1004u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ec, text +0x004f6c.
extern "C" __value_in_regs Words sequenceplayer_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f4, text +0x004f74.
extern "C" __value_in_regs Words sequenceplayer_add_0050f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 940u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005184, text +0x005004.
extern "C" __value_in_regs Words sequenceplayer_ldr_005184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a4, text +0x005024.
extern "C" __value_in_regs Words sequenceplayer_ldr_0051a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d8, text +0x005058.
extern "C" __value_in_regs Words sequenceplayer_ldr_0051d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051f8, text +0x005078.
extern "C" __value_in_regs Words sequenceplayer_ldr_0051f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00522c, text +0x0050ac.
extern "C" __value_in_regs Words sequenceplayer_ldr_00522c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005250, text +0x0050d0.
extern "C" __value_in_regs Words sequenceplayer_add_005250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005254, text +0x0050d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_005254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00526c, text +0x0050ec.
extern "C" __value_in_regs Words sequenceplayer_ldr_00526c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 1556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005294, text +0x005114.
extern "C" __value_in_regs Words sequenceplayer_ldr_005294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 644u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052a8, text +0x005128.
extern "C" __value_in_regs Words sequenceplayer_ldr_0052a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052d0, text +0x005150.
extern "C" __value_in_regs Words sequenceplayer_ldr_0052d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052d4, text +0x005154.
extern "C" __value_in_regs Words sequenceplayer_add_005fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005308, text +0x005188.
extern "C" __value_in_regs Words gts_add_005e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005314, text +0x005194.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005398, text +0x005218.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00ecb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 1469u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00539c, text +0x00521c.
extern "C" __value_in_regs Words sequenceplayer_add_00f1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ac, text +0x00522c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053dc, text +0x00525c.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_0053dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005408, text +0x005288.
extern "C" __value_in_regs Words sequenceplayer_ldr_005408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words sequenceplayer_strle_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 1824u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00542c, text +0x0052ac.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00fccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005438, text +0x0052b8.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_005468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005440, text +0x0052c0.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_005470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005480, text +0x005300.
extern "C" __value_in_regs Words resort_ldr_005674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005488, text +0x005308.
extern "C" __value_in_regs Words sequenceplayer_add_005488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054c0, text +0x005340.
extern "C" __value_in_regs Words kawaigari_sub_01c740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054c4, text +0x005344.
extern "C" __value_in_regs Words resort_sub_0131b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054fc, text +0x00537c.
extern "C" __value_in_regs Words sequenceplayer_str_0054fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1192u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005544, text +0x0053c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_005544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005568, text +0x0053e8.
extern "C" __value_in_regs Words sequenceplayer_str_005568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 472u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005588, text +0x005408.
extern "C" __value_in_regs Words sequenceplayer_add_005588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00559c, text +0x00541c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00559c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c0, text +0x005440.
extern "C" __value_in_regs Words sequenceplayer_str_0055c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 536u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005610, text +0x005490.
extern "C" __value_in_regs Words sequenceplayer_ldr_005610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057e0, text +0x005660.
extern "C" __value_in_regs Words resort_ldr_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059e0, text +0x005860.
extern "C" __value_in_regs Words sequenceplayer_add_0059e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059e4, text +0x005864.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0059e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1470u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a00, text +0x005880.
extern "C" __value_in_regs Words sequenceplayer_strb_005a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1470u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a08, text +0x005888.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a14, text +0x005894.
extern "C" __value_in_regs Words sequenceplayer_ldrbne_005a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a28, text +0x0058a8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a30, text +0x0058b0.
extern "C" __value_in_regs Words sequenceplayer_strbeq_005a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1173u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a84, text +0x005904.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ab4, text +0x005934.
extern "C" __value_in_regs Words sequenceplayer_ldrne_005ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ae0, text +0x005960.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005aec, text +0x00596c.
extern "C" __value_in_regs Words sequenceplayer_ldr_005aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005af4, text +0x005974.
extern "C" __value_in_regs Words sequenceplayer_add_005af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b10, text +0x005990.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ec08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005be8, text +0x005a68.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c44, text +0x005ac4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d44, text +0x005bc4.
extern "C" __value_in_regs Words sequenceplayer_ldr_005d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 1792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d48, text +0x005bc8.
extern "C" __value_in_regs Words battlespot_add_013bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d74, text +0x005bf4.
extern "C" __value_in_regs Words sequenceplayer_str_005d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1792u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d8c, text +0x005c0c.
extern "C" __value_in_regs Words sequenceplayer_ldr_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005da4, text +0x005c24.
extern "C" __value_in_regs Words sequenceplayer_str_005da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1656u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005da8, text +0x005c28.
extern "C" __value_in_regs Words sequenceplayer_ldr_005da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dac, text +0x005c2c.
extern "C" __value_in_regs Words sequenceplayer_add_005dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 1648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dbc, text +0x005c3c.
extern "C" __value_in_regs Words gts_str_010a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005df4, text +0x005c74.
extern "C" __value_in_regs Words sequenceplayer_str_005df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1472u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005df8, text +0x005c78.
extern "C" __value_in_regs Words sequenceplayer_ldr_005df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e14, text +0x005c94.
extern "C" __value_in_regs Words sequenceplayer_str_006950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1484u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e48, text +0x005cc8.
extern "C" __value_in_regs Words sequenceplayer_ldrne_005e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ebc, text +0x005d3c.
extern "C" __value_in_regs Words sequenceplayer_ldr_005ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ec8, text +0x005d48.
extern "C" __value_in_regs Words sequenceplayer_ldr_005ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee0, text +0x005d60.
extern "C" __value_in_regs Words sequenceplayer_str_005ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1016u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f44, text +0x005dc4.
extern "C" __value_in_regs Words sequenceplayer_ldr_005f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f80, text +0x005e00.
extern "C" __value_in_regs Words sequenceplayer_str_005f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 896u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fb4, text +0x005e34.
extern "C" __value_in_regs Words sequenceplayer_add_005fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006008, text +0x005e88.
extern "C" __value_in_regs Words sequenceplayer_str_006008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 912u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a0, text +0x006120.
extern "C" __value_in_regs Words sequenceplayer_str_006ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062bc, text +0x00613c.
extern "C" __value_in_regs Words sequenceplayer_str_006aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00634c, text +0x0061cc.
extern "C" __value_in_regs Words sequenceplayer_str_006ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00636c, text +0x0061ec.
extern "C" __value_in_regs Words sequenceplayer_str_006ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006388, text +0x006208.
extern "C" __value_in_regs Words sequenceplayer_str_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00638c, text +0x00620c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00638c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006424, text +0x0062a4.
extern "C" __value_in_regs Words sequenceplayer_ldr_006424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006488, text +0x006308.
extern "C" __value_in_regs Words sequenceplayer_str_006824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 232u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00656c, text +0x0063ec.
extern "C" __value_in_regs Words sequenceplayer_str_00656c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c0, text +0x006440.
extern "C" __value_in_regs Words sequenceplayer_str_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065dc, text +0x00645c.
extern "C" __value_in_regs Words sequenceplayer_str_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006648, text +0x0064c8.
extern "C" __value_in_regs Words sequenceplayer_sub_006648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006650, text +0x0064d0.
extern "C" __value_in_regs Words sequenceplayer_add_006650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006678, text +0x0064f8.
extern "C" __value_in_regs Words sequenceplayer_add_006678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006680, text +0x006500.
extern "C" __value_in_regs Words sequenceplayer_sub_006680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006690, text +0x006510.
extern "C" __value_in_regs Words sequenceplayer_strb_006690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006694, text +0x006514.
extern "C" __value_in_regs Words sequenceplayer_strb_006694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006698, text +0x006518.
extern "C" __value_in_regs Words sequenceplayer_strb_006698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00669c, text +0x00651c.
extern "C" __value_in_regs Words sequenceplayer_strb_00669c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066a0, text +0x006520.
extern "C" __value_in_regs Words sequenceplayer_strb_0066a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 5u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b0, text +0x006530.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b4, text +0x006534.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 10u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b8, text +0x006538.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 11u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066bc, text +0x00653c.
extern "C" __value_in_regs Words sequenceplayer_add_0066bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066cc, text +0x00654c.
extern "C" __value_in_regs Words sequenceplayer_sub_0066cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e8, text +0x006568.
extern "C" __value_in_regs Words sequenceplayer_addne_0066e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066ec, text +0x00656c.
extern "C" __value_in_regs Words sequenceplayer_addne_0066ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f4, text +0x006574.
extern "C" __value_in_regs Words sequenceplayer_strb_0066f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 33u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f8, text +0x006578.
extern "C" __value_in_regs Words sequenceplayer_strb_0066f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 32u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066fc, text +0x00657c.
extern "C" __value_in_regs Words sequenceplayer_strb_0066fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1173u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006700, text +0x006580.
extern "C" __value_in_regs Words sequenceplayer_strb_006700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1470u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006728, text +0x0065a8.
extern "C" __value_in_regs Words sequenceplayer_str_006728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 260u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00672c, text +0x0065ac.
extern "C" __value_in_regs Words sequenceplayer_str_00672c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 284u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006734, text +0x0065b4.
extern "C" __value_in_regs Words sequenceplayer_strb_006734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 308u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00673c, text +0x0065bc.
extern "C" __value_in_regs Words sequenceplayer_str_00673c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 316u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006744, text +0x0065c4.
extern "C" __value_in_regs Words sequenceplayer_strb_006744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 340u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006758, text +0x0065d8.
extern "C" __value_in_regs Words sequenceplayer_str_006758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00676c, text +0x0065ec.
extern "C" __value_in_regs Words sequenceplayer_str_00676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1624u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006778, text +0x0065f8.
extern "C" __value_in_regs Words sequenceplayer_str_006778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1624u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006790, text +0x006610.
extern "C" __value_in_regs Words sequenceplayer_str_006790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 344u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006794, text +0x006614.
extern "C" __value_in_regs Words sequenceplayer_str_006794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 472u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00679c, text +0x00661c.
extern "C" __value_in_regs Words sequenceplayer_str_00679c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 600u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067b4, text +0x006634.
extern "C" __value_in_regs Words sequenceplayer_str_0067b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 408u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067b8, text +0x006638.
extern "C" __value_in_regs Words sequenceplayer_str_0067b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 536u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c0, text +0x006640.
extern "C" __value_in_regs Words sequenceplayer_str_0067c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 664u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067cc, text +0x00664c.
extern "C" __value_in_regs Words sequenceplayer_strb_0067cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 928u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e4, text +0x006664.
extern "C" __value_in_regs Words sequenceplayer_str_0067e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 912u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e8, text +0x006668.
extern "C" __value_in_regs Words sequenceplayer_str_0067e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1556u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067f0, text +0x006670.
extern "C" __value_in_regs Words sequenceplayer_str_0067f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1540u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067f8, text +0x006678.
extern "C" __value_in_regs Words sequenceplayer_str_0067f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1572u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067fc, text +0x00667c.
extern "C" __value_in_regs Words sequenceplayer_add_0067fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006800, text +0x006680.
extern "C" __value_in_regs Words sequenceplayer_str_006800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 896u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00681c, text +0x00669c.
extern "C" __value_in_regs Words sequenceplayer_strb_00681c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 252u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006834, text +0x0066b4.
extern "C" __value_in_regs Words sequenceplayer_add_006834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1008u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00683c, text +0x0066bc.
extern "C" __value_in_regs Words sequenceplayer_strb_00683c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1005u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006844, text +0x0066c4.
extern "C" __value_in_regs Words sequenceplayer_str_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1040u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006864, text +0x0066e4.
extern "C" __value_in_regs Words sequenceplayer_streq_006864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1040u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00687c, text +0x0066fc.
extern "C" __value_in_regs Words sequenceplayer_add_00687c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006880, text +0x006700.
extern "C" __value_in_regs Words sequenceplayer_add_006880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006884, text +0x006704.
extern "C" __value_in_regs Words sequenceplayer_strb_006884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1060u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006894, text +0x006714.
extern "C" __value_in_regs Words sequenceplayer_str_006894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1056u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00689c, text +0x00671c.
extern "C" __value_in_regs Words sequenceplayer_str_00689c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 132u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a0, text +0x006720.
extern "C" __value_in_regs Words sequenceplayer_strb_0068a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a4, text +0x006724.
extern "C" __value_in_regs Words sequenceplayer_str_0068a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1824u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a8, text +0x006728.
extern "C" __value_in_regs Words sequenceplayer_strb_0068a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1144u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068ac, text +0x00672c.
extern "C" __value_in_regs Words sequenceplayer_strb_0068ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b0, text +0x006730.
extern "C" __value_in_regs Words sequenceplayer_strb_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1169u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b4, text +0x006734.
extern "C" __value_in_regs Words sequenceplayer_strb_0068b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1145u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b8, text +0x006738.
extern "C" __value_in_regs Words sequenceplayer_strb_0068b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1170u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068bc, text +0x00673c.
extern "C" __value_in_regs Words sequenceplayer_strb_0068bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1171u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c4, text +0x006744.
extern "C" __value_in_regs Words sequenceplayer_str_0068c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1180u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c8, text +0x006748.
extern "C" __value_in_regs Words sequenceplayer_str_0068c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1176u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068cc, text +0x00674c.
extern "C" __value_in_regs Words sequenceplayer_strb_0068cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1536u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs Words sequenceplayer_strb_0068d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d4, text +0x006754.
extern "C" __value_in_regs Words sequenceplayer_str_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068dc, text +0x00675c.
extern "C" __value_in_regs Words sequenceplayer_str_0068dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1448u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e4, text +0x006764.
extern "C" __value_in_regs Words sequenceplayer_str_0068e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1452u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068f8, text +0x006778.
extern "C" __value_in_regs Words sequenceplayer_str_0068f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1192u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068fc, text +0x00677c.
extern "C" __value_in_regs Words gts_cmp_00f5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006904, text +0x006784.
extern "C" __value_in_regs Words sequenceplayer_str_006904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1192u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006914, text +0x006794.
extern "C" __value_in_regs Words sequenceplayer_add_006914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006920, text +0x0067a0.
extern "C" __value_in_regs Words sequenceplayer_add_006920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 1472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006924, text +0x0067a4.
extern "C" __value_in_regs Words sequenceplayer_strb_006924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1468u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs Words sequenceplayer_strb_006928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1469u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00692c, text +0x0067ac.
extern "C" __value_in_regs Words sequenceplayer_strb_00692c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1172u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006930, text +0x0067b0.
extern "C" __value_in_regs Words sequenceplayer_str_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1456u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006934, text +0x0067b4.
extern "C" __value_in_regs Words sequenceplayer_strb_006934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1460u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006938, text +0x0067b8.
extern "C" __value_in_regs Words sequenceplayer_str_006938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00693c, text +0x0067bc.
extern "C" __value_in_regs Words sequenceplayer_str_00693c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1464u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006948, text +0x0067c8.
extern "C" __value_in_regs Words sequenceplayer_strb_006948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1480u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00694c, text +0x0067cc.
extern "C" __value_in_regs Words sequenceplayer_str_00694c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1488u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006954, text +0x0067d4.
extern "C" __value_in_regs Words sequenceplayer_str_006954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1496u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006968, text +0x0067e8.
extern "C" __value_in_regs Words sequenceplayer_str_006968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 936u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00696c, text +0x0067ec.
extern "C" __value_in_regs Words sequenceplayer_str_00696c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1656u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006970, text +0x0067f0.
extern "C" __value_in_regs Words sequenceplayer_str_006970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1648u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006978, text +0x0067f8.
extern "C" __value_in_regs Words sequenceplayer_str_006978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1696u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00697c, text +0x0067fc.
extern "C" __value_in_regs Words kawaigari_mov_01b8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006980, text +0x006800.
extern "C" __value_in_regs Words sequenceplayer_str_006980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1688u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006984, text +0x006804.
extern "C" __value_in_regs Words sequenceplayer_mov_006984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006988, text +0x006808.
extern "C" __value_in_regs Words sequenceplayer_str_006988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1672u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00698c, text +0x00680c.
extern "C" __value_in_regs Words sequenceplayer_mov_00698c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 200u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006990, text +0x006810.
extern "C" __value_in_regs Words sequenceplayer_str_006990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1680u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006994, text +0x006814.
extern "C" __value_in_regs Words sequenceplayer_str_006994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 1664u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00699c, text +0x00681c.
extern "C" __value_in_regs Words sequenceplayer_strb_00699c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1769u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069a0, text +0x006820.
extern "C" __value_in_regs Words sequenceplayer_strb_0069a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1771u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069ac, text +0x00682c.
extern "C" __value_in_regs Words sequenceplayer_strb_0069ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1704u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b0, text +0x006830.
extern "C" __value_in_regs Words sequenceplayer_str_0069b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1660u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b4, text +0x006834.
extern "C" __value_in_regs Words sequenceplayer_str_0069b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1652u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b8, text +0x006838.
extern "C" __value_in_regs Words sequenceplayer_str_0069b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1692u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069bc, text +0x00683c.
extern "C" __value_in_regs Words sequenceplayer_str_0069bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1676u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c0, text +0x006840.
extern "C" __value_in_regs Words sequenceplayer_str_0069c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1684u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c4, text +0x006844.
extern "C" __value_in_regs Words sequenceplayer_str_0069c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1700u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c8, text +0x006848.
extern "C" __value_in_regs Words sequenceplayer_str_0069c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 1668u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069cc, text +0x00684c.
extern "C" __value_in_regs Words sequenceplayer_strb_0069cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1770u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069d0, text +0x006850.
extern "C" __value_in_regs Words sequenceplayer_strb_0069d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1772u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069dc, text +0x00685c.
extern "C" __value_in_regs Words sequenceplayer_strb_0069dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1736u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069e0, text +0x006860.
extern "C" __value_in_regs Words sequenceplayer_strb_0069e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1768u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f8, text +0x006878.
extern "C" __value_in_regs Words sequenceplayer_add_0069f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 484u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069fc, text +0x00687c.
extern "C" __value_in_regs Words sequenceplayer_str_0069fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1504u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a00, text +0x006880.
extern "C" __value_in_regs Words sequenceplayer_str_006a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1500u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a0c, text +0x00688c.
extern "C" __value_in_regs Words sequenceplayer_lsl_006a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 << 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a14, text +0x006894.
extern "C" __value_in_regs Words sequenceplayer_and_006a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a2c, text +0x0068ac.
extern "C" __value_in_regs Words sequenceplayer_bic_006a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words sequenceplayer_lsl_006a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a34, text +0x0068b4.
extern "C" __value_in_regs Words sequenceplayer_orr_006a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 | saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a38, text +0x0068b8.
extern "C" __value_in_regs Words sequenceplayer_and_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 & 65280u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a44, text +0x0068c4.
extern "C" __value_in_regs Words resort_bic_0161f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a50, text +0x0068d0.
extern "C" __value_in_regs Words sequenceplayer_lsl_006a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 << 16u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a54, text +0x0068d4.
extern "C" __value_in_regs Words sequenceplayer_and_006a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp & 16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a68, text +0x0068e8.
extern "C" __value_in_regs Words sequenceplayer_lsl_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a70, text +0x0068f0.
extern "C" __value_in_regs Words sequenceplayer_and_006a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 & 16711680u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a74, text +0x0068f4.
extern "C" __value_in_regs Words sequenceplayer_strb_006a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1516u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a7c, text +0x0068fc.
extern "C" __value_in_regs Words sequenceplayer_strb_006a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1517u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a80, text +0x006900.
extern "C" __value_in_regs Words sequenceplayer_bic_006a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a84, text +0x006904.
extern "C" __value_in_regs Words sequenceplayer_bic_006a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 & ~4278190080u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a88, text +0x006908.
extern "C" __value_in_regs Words sequenceplayer_str_006a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1520u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a94, text +0x006914.
extern "C" __value_in_regs Words sequenceplayer_lsl_006a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a98, text +0x006918.
extern "C" __value_in_regs Words sequenceplayer_str_006a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1524u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a9c, text +0x00691c.
extern "C" __value_in_regs Words sequenceplayer_orr_006a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa0, text +0x006920.
extern "C" __value_in_regs Words sequenceplayer_strb_006aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1528u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa4, text +0x006924.
extern "C" __value_in_regs Words sequenceplayer_bic_009204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa8, text +0x006928.
extern "C" __value_in_regs Words sequenceplayer_lsl_006aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aac, text +0x00692c.
extern "C" __value_in_regs Words sequenceplayer_str_006aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1532u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words sequenceplayer_str_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1612u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006abc, text +0x00693c.
extern "C" __value_in_regs Words sequenceplayer_str_006abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1616u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac0, text +0x006940.
extern "C" __value_in_regs Words sequenceplayer_str_006ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1620u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac4, text +0x006944.
extern "C" __value_in_regs Words sequenceplayer_str_006ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1016u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac8, text +0x006948.
extern "C" __value_in_regs Words sequenceplayer_str_006ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1020u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad0, text +0x006950.
extern "C" __value_in_regs Words sequenceplayer_str_006ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1028u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad4, text +0x006954.
extern "C" __value_in_regs Words sequenceplayer_str_006ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1032u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad8, text +0x006958.
extern "C" __value_in_regs Words sequenceplayer_str_006ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1036u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b00, text +0x006980.
extern "C" __value_in_regs Words sequenceplayer_str_006b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1044u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b20, text +0x0069a0.
extern "C" __value_in_regs Words sequenceplayer_sub_006b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 812u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b28, text +0x0069a8.
extern "C" __value_in_regs Words sequenceplayer_sub_006b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b54, text +0x0069d4.
extern "C" __value_in_regs Words sequenceplayer_sub_017544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c18, text +0x006a98.
extern "C" __value_in_regs Words sequenceplayer_ldr_0189dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c84, text +0x006b04.
extern "C" __value_in_regs Words gts_add_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words sequenceplayer_ldr_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca4, text +0x006b24.
extern "C" __value_in_regs Words sequenceplayer_sub_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf0, text +0x006b70.
extern "C" __value_in_regs Words sequenceplayer_sub_01910c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf4, text +0x006b74.
extern "C" __value_in_regs Words sequenceplayer_ldr_014c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs Words sequenceplayer_addgt_014cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved8 = saved7 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d20, text +0x006ba0.
extern "C" __value_in_regs Words sequenceplayer_ldr_014cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dc8, text +0x006c48.
extern "C" __value_in_regs Words sequenceplayer_ldrb_014d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e04, text +0x006c84.
extern "C" __value_in_regs Words sequenceplayer_ldr_017670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e18, text +0x006c98.
extern "C" __value_in_regs Words sequenceplayer_ldrb_007c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e28, text +0x006ca8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_014d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f1c, text +0x006d9c.
extern "C" __value_in_regs Words sequenceplayer_strb_006f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 79u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f34, text +0x006db4.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_006f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 79u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f6c, text +0x006dec.
extern "C" __value_in_regs Words sequenceplayer_ldrb_006f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 1184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe0, text +0x006e60.
extern "C" __value_in_regs Words sequenceplayer_ldr_018b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007008, text +0x006e88.
extern "C" __value_in_regs Words sequenceplayer_sub_007008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00718c, text +0x00700c.
extern "C" __value_in_regs Words kawaigari_ldr_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071f4, text +0x007074.
extern "C" __value_in_regs Words kawaigari_ldr_0186b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007218, text +0x007098.
extern "C" __value_in_regs Words box_ldr_01c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007224, text +0x0070a4.
extern "C" __value_in_regs Words sequenceplayer_ldr_007224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007228, text +0x0070a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_007228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 216u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007234, text +0x0070b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_007234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007244, text +0x0070c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_015f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007258, text +0x0070d8.
extern "C" __value_in_regs Words kawaigari_ldr_01a074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007268, text +0x0070e8.
extern "C" __value_in_regs Words resort_strb_008f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c4, text +0x007344.
extern "C" __value_in_regs Words resort_sub_018a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c8, text +0x007348.
extern "C" __value_in_regs Words sequenceplayer_sub_0074c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007530, text +0x0073b0.
extern "C" __value_in_regs Words sequenceplayer_str_007530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 976u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007534, text +0x0073b4.
extern "C" __value_in_regs Words sequenceplayer_strb_007534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 929u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007770, text +0x0075f0.
extern "C" __value_in_regs Words sequenceplayer_sub_017d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_019248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b4, text +0x007634.
extern "C" __value_in_regs Words sequenceplayer_ldr_017ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007820, text +0x0076a0.
extern "C" __value_in_regs Words battlespot_str_00ac34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00782c, text +0x0076ac.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007844, text +0x0076c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0183b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00784c, text +0x0076cc.
extern "C" __value_in_regs Words sequenceplayer_ldr_0152f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 212u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007860, text +0x0076e0.
extern "C" __value_in_regs Words sequenceplayer_ldr_015304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007884, text +0x007704.
extern "C" __value_in_regs Words sequenceplayer_str_01860c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2)) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00788c, text +0x00770c.
extern "C" __value_in_regs Words sequenceplayer_str_0192a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007894, text +0x007714.
extern "C" __value_in_regs Words sequenceplayer_str_0192a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2)) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007928, text +0x0077a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_007928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007938, text +0x0077b8.
extern "C" __value_in_regs Words sequenceplayer_sub_007938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00795c, text +0x0077dc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00795c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00797c, text +0x0077fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_017740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00799c, text +0x00781c.
extern "C" __value_in_regs Words sequenceplayer_mov_017760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b0, text +0x007830.
extern "C" __value_in_regs Words sequenceplayer_ldr_0079b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c4, text +0x007844.
extern "C" __value_in_regs Words sequenceplayer_ldr_0079c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved9 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079e8, text +0x007868.
extern "C" __value_in_regs Words sequenceplayer_ldr_0079e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a0c, text +0x00788c.
extern "C" __value_in_regs Words sequenceplayer_ldr_007a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a10, text +0x007890.
extern "C" __value_in_regs Words kawaigari_ldr_0105dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a18, text +0x007898.
extern "C" __value_in_regs Words sequenceplayer_ldr_0191c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a28, text +0x0078a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_007a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + 1504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a3c, text +0x0078bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_007a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a48, text +0x0078c8.
extern "C" __value_in_regs Words sequenceplayer_ldr_007af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a50, text +0x0078d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_007a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a78, text +0x0078f8.
extern "C" __value_in_regs Words box_cmp_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a7c, text +0x0078fc.
extern "C" __value_in_regs Words sequenceplayer_str_007a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af8, text +0x007978.
extern "C" __value_in_regs Words kawaigari_ldr_01472c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b04, text +0x007984.
extern "C" __value_in_regs Words sequenceplayer_ldr_007b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b08, text +0x007988.
extern "C" __value_in_regs Words sequenceplayer_ldr_007b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b44, text +0x0079c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_018c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bbc, text +0x007a3c.
extern "C" __value_in_regs Words sequenceplayer_movgt_014cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c74, text +0x007af4.
extern "C" __value_in_regs Words sequenceplayer_ldr_01765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved7 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d64, text +0x007be4.
extern "C" __value_in_regs Words box_ldr_022414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 776u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d74, text +0x007bf4.
extern "C" __value_in_regs Words box_sub_00c0c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e18, text +0x007c98.
extern "C" __value_in_regs Words sequenceplayer_ldrb_007e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 780u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e24, text +0x007ca4.
extern "C" __value_in_regs Words battlespot_ldr_00c7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007eac, text +0x007d2c.
extern "C" __value_in_regs Words sequenceplayer_sub_007eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ec0, text +0x007d40.
extern "C" __value_in_regs Words kawaigari_ldr_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f50, text +0x007dd0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_007f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f54, text +0x007dd4.
extern "C" __value_in_regs Words sequenceplayer_add_007f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008018, text +0x007e98.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008084, text +0x007f04.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008098, text +0x007f18.
extern "C" __value_in_regs Words resort_ldr_010dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008120, text +0x007fa0.
extern "C" __value_in_regs Words sequenceplayer_ldreq_008120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00816c, text +0x007fec.
extern "C" __value_in_regs Words kawaigari_ldrb_0186a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b0, text +0x008030.
extern "C" __value_in_regs Words kawaigari_ldr_01a048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b4, text +0x008034.
extern "C" __value_in_regs Words sequenceplayer_ldr_015ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c8, text +0x008048.
extern "C" __value_in_regs Words kawaigari_ldr_01a060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081ec, text +0x00806c.
extern "C" __value_in_regs Words kawaigari_strb_018710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f0, text +0x008070.
extern "C" __value_in_regs Words resort_ldr_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008200, text +0x008080.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008258, text +0x0080d8.
extern "C" __value_in_regs Words sequenceplayer_ldrne_008258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082e0, text +0x008160.
extern "C" __value_in_regs Words resort_ldrb_02218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008418, text +0x008298.
extern "C" __value_in_regs Words gts_ldrb_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00845c, text +0x0082dc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00845c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d0, text +0x008350.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00853c, text +0x0083bc.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008564, text +0x0083e4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008610, text +0x008490.
extern "C" __value_in_regs Words sequenceplayer_ldr_008980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008624, text +0x0084a4.
extern "C" __value_in_regs Words sequenceplayer_ldr_008734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008650, text +0x0084d0.
extern "C" __value_in_regs Words sequenceplayer_str_008650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 364u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008668, text +0x0084e8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008678, text +0x0084f8.
extern "C" __value_in_regs Words sequenceplayer_str_008678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 368u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008680, text +0x008500.
extern "C" __value_in_regs Words sequenceplayer_str_008680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 688u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008684, text +0x008504.
extern "C" __value_in_regs Words sequenceplayer_ldr_008684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008688, text +0x008508.
extern "C" __value_in_regs Words sequenceplayer_str_008688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 692u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00868c, text +0x00850c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00868c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008690, text +0x008510.
extern "C" __value_in_regs Words sequenceplayer_str_00e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 696u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008730, text +0x0085b0.
extern "C" __value_in_regs Words sequenceplayer_str_008730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008750, text +0x0085d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_008750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008758, text +0x0085d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 372u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008768, text +0x0085e8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008794, text +0x008614.
extern "C" __value_in_regs Words sequenceplayer_str_008794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 352u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087c0, text +0x008640.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087cc, text +0x00864c.
extern "C" __value_in_regs Words sequenceplayer_tst_0087cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved9 & 255u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008830, text +0x0086b0.
extern "C" __value_in_regs Words sequenceplayer_add_008830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008870, text +0x0086f0.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008880, text +0x008700.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008888, text +0x008708.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088e4, text +0x008764.
extern "C" __value_in_regs Words gts_ldr_00dfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088ec, text +0x00876c.
extern "C" __value_in_regs Words gts_ldr_00dffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088f4, text +0x008774.
extern "C" __value_in_regs Words box_ldr_016438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088fc, text +0x00877c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0088fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00891c, text +0x00879c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00891c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008924, text +0x0087a4.
extern "C" __value_in_regs Words sequenceplayer_ldr_008934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008928, text +0x0087a8.
extern "C" __value_in_regs Words sequenceplayer_str_008928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008930, text +0x0087b0.
extern "C" __value_in_regs Words sequenceplayer_str_008930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 120u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008938, text +0x0087b8.
extern "C" __value_in_regs Words sequenceplayer_strh_008938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 124u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00893c, text +0x0087bc.
extern "C" __value_in_regs Words sequenceplayer_strh_00893c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 126u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008990, text +0x008810.
extern "C" __value_in_regs Words sequenceplayer_ldr_008990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008994, text +0x008814.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a0, text +0x008820.
extern "C" __value_in_regs Words sequenceplayer_ldr_0089a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b0, text +0x008830.
extern "C" __value_in_regs Words sequenceplayer_mov_0089b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 97u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a1c, text +0x00889c.
extern "C" __value_in_regs Words sequenceplayer_add_008a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a34, text +0x0088b4.
extern "C" __value_in_regs Words sequenceplayer_add_008a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a4c, text +0x0088cc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a70, text +0x0088f0.
extern "C" __value_in_regs Words sequenceplayer_add_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ad0, text +0x008950.
extern "C" __value_in_regs Words sequenceplayer_strb_008ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 356u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b00, text +0x008980.
extern "C" __value_in_regs Words sequenceplayer_add_008b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b14, text +0x008994.
extern "C" __value_in_regs Words sequenceplayer_add_008b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b40, text +0x0089c0.
extern "C" __value_in_regs Words sequenceplayer_add_008b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b6c, text +0x0089ec.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b78, text +0x0089f8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d58, text +0x008bd8.
extern "C" __value_in_regs Words sequenceplayer_add_008de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d8c, text +0x008c0c.
extern "C" __value_in_regs Words resort_ldr_0109d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e1c, text +0x008c9c.
extern "C" __value_in_regs Words sequenceplayer_ldr_008e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e8c, text +0x008d0c.
extern "C" __value_in_regs Words sequenceplayer_add_008e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e90, text +0x008d10.
extern "C" __value_in_regs Words gts_add_008734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fa4, text +0x008e24.
extern "C" __value_in_regs Words sequenceplayer_add_008fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090b4, text +0x008f34.
extern "C" __value_in_regs Words sequenceplayer_str_0090b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 372u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090d0, text +0x008f50.
extern "C" __value_in_regs Words sequenceplayer_str_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 368u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090ec, text +0x008f6c.
extern "C" __value_in_regs Words sequenceplayer_str_0090ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 348u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009108, text +0x008f88.
extern "C" __value_in_regs Words sequenceplayer_str_009108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 364u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009150, text +0x008fd0.
extern "C" __value_in_regs Words sequenceplayer_bic_009150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009158, text +0x008fd8.
extern "C" __value_in_regs Words sequenceplayer_bic_009158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009160, text +0x008fe0.
extern "C" __value_in_regs Words sequenceplayer_orr_009160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009168, text +0x008fe8.
extern "C" __value_in_regs Words sequenceplayer_bic_009168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009170, text +0x008ff0.
extern "C" __value_in_regs Words sequenceplayer_orr_009170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 | arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009174, text +0x008ff4.
extern "C" __value_in_regs Words sequenceplayer_lsl_009174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 << 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009178, text +0x008ff8.
extern "C" __value_in_regs Words sequenceplayer_bic_009178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs Words sequenceplayer_and_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 65280u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009180, text +0x009000.
extern "C" __value_in_regs Words sequenceplayer_lsl_009180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009188, text +0x009008.
extern "C" __value_in_regs Words sequenceplayer_lsl_009188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00918c, text +0x00900c.
extern "C" __value_in_regs Words sequenceplayer_and_00918c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009190, text +0x009010.
extern "C" __value_in_regs Words sequenceplayer_and_009190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009194, text +0x009014.
extern "C" __value_in_regs Words sequenceplayer_orr_009194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 | arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009198, text +0x009018.
extern "C" __value_in_regs Words sequenceplayer_orr_009198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00919c, text +0x00901c.
extern "C" __value_in_regs Words gts_sub_0087b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a0, text +0x009020.
extern "C" __value_in_regs Words sequenceplayer_bic_0091a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp & ~16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a4, text +0x009024.
extern "C" __value_in_regs Words sequenceplayer_bic_0091a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 & ~16711680u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a8, text +0x009028.
extern "C" __value_in_regs Words sequenceplayer_strb_0091a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 384u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091ac, text +0x00902c.
extern "C" __value_in_regs Words sequenceplayer_strb_0091ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 385u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b0, text +0x009030.
extern "C" __value_in_regs Words sequenceplayer_strb_0091b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 386u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b4, text +0x009034.
extern "C" __value_in_regs Words sequenceplayer_strb_0091b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 387u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b8, text +0x009038.
extern "C" __value_in_regs Words sequenceplayer_bic_0091b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 & ~16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091bc, text +0x00903c.
extern "C" __value_in_regs Words sequenceplayer_strb_0091bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 388u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091c4, text +0x009044.
extern "C" __value_in_regs Words sequenceplayer_strb_0091c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 389u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091cc, text +0x00904c.
extern "C" __value_in_regs Words sequenceplayer_strb_0091cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 390u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091d4, text +0x009054.
extern "C" __value_in_regs Words sequenceplayer_strb_0091d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 391u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091d8, text +0x009058.
extern "C" __value_in_regs Words sequenceplayer_lsl_0091d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091e0, text +0x009060.
extern "C" __value_in_regs Words sequenceplayer_strb_0091e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 392u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091e4, text +0x009064.
extern "C" __value_in_regs Words sequenceplayer_lsl_0091e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091ec, text +0x00906c.
extern "C" __value_in_regs Words sequenceplayer_strb_0091ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 393u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091f4, text +0x009074.
extern "C" __value_in_regs Words sequenceplayer_strb_0091f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 394u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091f8, text +0x009078.
extern "C" __value_in_regs Words sequenceplayer_orr_0091f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091fc, text +0x00907c.
extern "C" __value_in_regs Words sequenceplayer_lsl_0091fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009200, text +0x009080.
extern "C" __value_in_regs Words sequenceplayer_strb_009200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 395u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009208, text +0x009088.
extern "C" __value_in_regs Words sequenceplayer_str_009208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 360u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00920c, text +0x00908c.
extern "C" __value_in_regs Words sequenceplayer_lsl_00920c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009210, text +0x009090.
extern "C" __value_in_regs Words sequenceplayer_orr_009210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 | (arg1 << 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009214, text +0x009094.
extern "C" __value_in_regs Words sequenceplayer_strb_009214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 356u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00921c, text +0x00909c.
extern "C" __value_in_regs Words sequenceplayer_bic_00921c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & ~4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009228, text +0x0090a8.
extern "C" __value_in_regs Words sequenceplayer_orr_009228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00922c, text +0x0090ac.
extern "C" __value_in_regs Words sequenceplayer_str_00922c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 388u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009230, text +0x0090b0.
extern "C" __value_in_regs Words sequenceplayer_str_009230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 392u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009458, text +0x0092d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_01856c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00947c, text +0x0092fc.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00948c, text +0x00930c.
extern "C" __value_in_regs Words sequenceplayer_mov_0185ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094b4, text +0x009334.
extern "C" __value_in_regs Words sequenceplayer_ldr_0185d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095ac, text +0x00942c.
extern "C" __value_in_regs Words sequenceplayer_sub_01753c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095c4, text +0x009444.
extern "C" __value_in_regs Words sequenceplayer_ldr_01615c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095e4, text +0x009464.
extern "C" __value_in_regs Words sequenceplayer_movgt_0175a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved10 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097bc, text +0x00963c.
extern "C" __value_in_regs Words sequenceplayer_str_0097bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1012u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098dc, text +0x00975c.
extern "C" __value_in_regs Words sequenceplayer_add_0098dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098ec, text +0x00976c.
extern "C" __value_in_regs Words sequenceplayer_add_0098ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009934, text +0x0097b4.
extern "C" __value_in_regs Words sequenceplayer_add_009934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00993c, text +0x0097bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_009944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009954, text +0x0097d4.
extern "C" __value_in_regs Words sequenceplayer_strb_010888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099b0, text +0x009830.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099c0, text +0x009840.
extern "C" __value_in_regs Words sequenceplayer_strb_0099c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 63u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099c8, text +0x009848.
extern "C" __value_in_regs Words sequenceplayer_sub_0099c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099cc, text +0x00984c.
extern "C" __value_in_regs Words sequenceplayer_strh_0099cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 61u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099dc, text +0x00985c.
extern "C" __value_in_regs Words sequenceplayer_str_0099dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 152u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099e0, text +0x009860.
extern "C" __value_in_regs Words sequenceplayer_strb_0099e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 156u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099e4, text +0x009864.
extern "C" __value_in_regs Words sequenceplayer_str_0099e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a18, text +0x009898.
extern "C" __value_in_regs Words sequenceplayer_add_016308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009aa0, text +0x009920.
extern "C" __value_in_regs Words sequenceplayer_ldr_017f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b60, text +0x0099e0.
extern "C" __value_in_regs Words box_strb_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bf4, text +0x009a74.
extern "C" __value_in_regs Words sequenceplayer_ldr_01ab18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c04, text +0x009a84.
extern "C" __value_in_regs Words sequenceplayer_mov_00afc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c48, text +0x009ac8.
extern "C" __value_in_regs Words sequenceplayer_str_00b00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 348u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c88, text +0x009b08.
extern "C" __value_in_regs Words sequenceplayer_str_01ab30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cd4, text +0x009b54.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cd8, text +0x009b58.
extern "C" __value_in_regs Words kawaigari_mov_01ba1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d28, text +0x009ba8.
extern "C" __value_in_regs Words box_mov_022728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d94, text +0x009c14.
extern "C" __value_in_regs Words sequenceplayer_mov_00b988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009da0, text +0x009c20.
extern "C" __value_in_regs Words box_ldrb_0273b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009db8, text +0x009c38.
extern "C" __value_in_regs Words sequenceplayer_mov_00b964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ddc, text +0x009c5c.
extern "C" __value_in_regs Words kawaigari_mov_01bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 122u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009de8, text +0x009c68.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00bb20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e24, text +0x009ca4.
extern "C" __value_in_regs Words kawaigari_mov_00e9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e48, text +0x009cc8.
extern "C" __value_in_regs Words sequenceplayer_mov_00ba3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e90, text +0x009d10.
extern "C" __value_in_regs Words sequenceplayer_mov_00ba84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ed8, text +0x009d58.
extern "C" __value_in_regs Words box_mov_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009efc, text +0x009d7c.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f44, text +0x009dc4.
extern "C" __value_in_regs Words gts_mov_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f8c, text +0x009e0c.
extern "C" __value_in_regs Words gts_mov_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fd4, text +0x009e54.
extern "C" __value_in_regs Words sequenceplayer_mov_009fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a01c, text +0x009e9c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a064, text +0x009ee4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0ac, text +0x009f2c.
extern "C" __value_in_regs Words box_mov_0212c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0f4, text +0x009f74.
extern "C" __value_in_regs Words sequenceplayer_mov_00a0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a184, text +0x00a004.
extern "C" __value_in_regs Words sequenceplayer_mov_00a184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1cc, text +0x00a04c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a214, text +0x00a094.
extern "C" __value_in_regs Words sequenceplayer_mov_00a214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a264, text +0x00a0e4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 161u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a27c, text +0x00a0fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00a27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a280, text +0x00a100.
extern "C" __value_in_regs Words sequenceplayer_mov_00b5c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2a4, text +0x00a124.
extern "C" __value_in_regs Words box_mov_0177b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2c8, text +0x00a148.
extern "C" __value_in_regs Words box_mov_0177a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 151u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2ec, text +0x00a16c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 153u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a310, text +0x00a190.
extern "C" __value_in_regs Words box_mov_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a334, text +0x00a1b4.
extern "C" __value_in_regs Words box_mov_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a358, text +0x00a1d8.
extern "C" __value_in_regs Words gts_mov_015f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 159u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a37c, text +0x00a1fc.
extern "C" __value_in_regs Words sequenceplayer_mov_00a37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 268u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3c4, text +0x00a244.
extern "C" __value_in_regs Words sequenceplayer_mov_00a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a40c, text +0x00a28c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a454, text +0x00a2d4.
extern "C" __value_in_regs Words kawaigari_mov_01cdfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a49c, text +0x00a31c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a49c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4e4, text +0x00a364.
extern "C" __value_in_regs Words box_mov_006408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a52c, text +0x00a3ac.
extern "C" __value_in_regs Words sequenceplayer_mov_00a52c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a574, text +0x00a3f4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5bc, text +0x00a43c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a604, text +0x00a484.
extern "C" __value_in_regs Words sequenceplayer_mov_00a604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a64c, text +0x00a4cc.
extern "C" __value_in_regs Words sequenceplayer_mov_00a64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a694, text +0x00a514.
extern "C" __value_in_regs Words box_mov_015d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6dc, text +0x00a55c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a724, text +0x00a5a4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a76c, text +0x00a5ec.
extern "C" __value_in_regs Words box_mov_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b4, text +0x00a634.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b62c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a800, text +0x00a680.
extern "C" __value_in_regs Words sequenceplayer_mov_00a800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a848, text +0x00a6c8.
extern "C" __value_in_regs Words sequenceplayer_mov_00a848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a890, text +0x00a710.
extern "C" __value_in_regs Words sequenceplayer_mov_00a890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8b4, text +0x00a734.
extern "C" __value_in_regs Words sequenceplayer_mov_00a8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8fc, text +0x00a77c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a8fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a944, text +0x00a7c4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a98c, text +0x00a80c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a98c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9d4, text +0x00a854.
extern "C" __value_in_regs Words sequenceplayer_mov_00a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa1c, text +0x00a89c.
extern "C" __value_in_regs Words sequenceplayer_mov_00aa1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa5c, text +0x00a8dc.
extern "C" __value_in_regs Words sequenceplayer_mov_00b84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 230u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa80, text +0x00a900.
extern "C" __value_in_regs Words sequenceplayer_mov_00b870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaa4, text +0x00a924.
extern "C" __value_in_regs Words sequenceplayer_mov_00b894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aac8, text +0x00a948.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab7c, text +0x00a9fc.
extern "C" __value_in_regs Words sequenceplayer_mov_00ab7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abc4, text +0x00aa44.
extern "C" __value_in_regs Words sequenceplayer_mov_00abc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac0c, text +0x00aa8c.
extern "C" __value_in_regs Words sequenceplayer_mov_00ac0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac54, text +0x00aad4.
extern "C" __value_in_regs Words sequenceplayer_mov_00ac54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad44, text +0x00abc4.
extern "C" __value_in_regs Words sequenceplayer_mov_00ad44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad9c, text +0x00ac1c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00adc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ada0, text +0x00ac20.
extern "C" __value_in_regs Words sequenceplayer_mov_00ada0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ade8, text +0x00ac68.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ade8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae10, text +0x00ac90.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ae10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae30, text +0x00acb0.
extern "C" __value_in_regs Words sequenceplayer_add_00af5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae9c, text +0x00ad1c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ae9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aec0, text +0x00ad40.
extern "C" __value_in_regs Words sequenceplayer_ldr_00aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 316u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aecc, text +0x00ad4c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00aecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aef0, text +0x00ad70.
extern "C" __value_in_regs Words sequenceplayer_add_00aef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aef4, text +0x00ad74.
extern "C" __value_in_regs Words sequenceplayer_ldr_00aef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0d0, text +0x00af50.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1a8, text +0x00b028.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1cc, text +0x00b04c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b214, text +0x00b094.
extern "C" __value_in_regs Words sequenceplayer_mov_00b214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b238, text +0x00b0b8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b25c, text +0x00b0dc.
extern "C" __value_in_regs Words sequenceplayer_mov_00b25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b280, text +0x00b100.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2a4, text +0x00b124.
extern "C" __value_in_regs Words sequenceplayer_mov_00b2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2ec, text +0x00b16c.
extern "C" __value_in_regs Words box_mov_0180b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 158u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b334, text +0x00b1b4.
extern "C" __value_in_regs Words box_mov_01a9c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 162u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b35c, text +0x00b1dc.
extern "C" __value_in_regs Words box_mov_021dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3a4, text +0x00b224.
extern "C" __value_in_regs Words sequenceplayer_mov_00b3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3c8, text +0x00b248.
extern "C" __value_in_regs Words battlespot_mov_0038b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b434, text +0x00b2b4.
extern "C" __value_in_regs Words sequenceplayer_mov_00b434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 174u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b458, text +0x00b2d8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b47c, text +0x00b2fc.
extern "C" __value_in_regs Words sequenceplayer_mov_00b47c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 178u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4c4, text +0x00b344.
extern "C" __value_in_regs Words box_mov_005adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4e8, text +0x00b368.
extern "C" __value_in_regs Words sequenceplayer_mov_00b4e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b50c, text +0x00b38c.
extern "C" __value_in_regs Words box_mov_005af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b530, text +0x00b3b0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b554, text +0x00b3d4.
extern "C" __value_in_regs Words box_mov_005d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b578, text +0x00b3f8.
extern "C" __value_in_regs Words box_mov_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b59c, text +0x00b41c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 194u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5e4, text +0x00b464.
extern "C" __value_in_regs Words sequenceplayer_mov_00b5e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b678, text +0x00b4f8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 210u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b69c, text +0x00b51c.
extern "C" __value_in_regs Words resort_mov_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6c0, text +0x00b540.
extern "C" __value_in_regs Words sequenceplayer_mov_00b6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6e4, text +0x00b564.
extern "C" __value_in_regs Words sequenceplayer_mov_00b6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b708, text +0x00b588.
extern "C" __value_in_regs Words sequenceplayer_mov_00b708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 202u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b774, text +0x00b5f4.
extern "C" __value_in_regs Words box_mov_0036e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b798, text +0x00b618.
extern "C" __value_in_regs Words box_mov_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7bc, text +0x00b63c.
extern "C" __value_in_regs Words kawaigari_mov_00d858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7e0, text +0x00b660.
extern "C" __value_in_regs Words box_mov_004b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b804, text +0x00b684.
extern "C" __value_in_regs Words sequenceplayer_mov_00b804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b828, text +0x00b6a8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8f8, text +0x00b778.
extern "C" __value_in_regs Words sequenceplayer_mov_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 118u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb60, text +0x00b9e0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00bb60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb74, text +0x00b9f4.
extern "C" __value_in_regs Words gts_ldr_01456c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb98, text +0x00ba18.
extern "C" __value_in_regs Words sequenceplayer_strb_00bb98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 332u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bbe0, text +0x00ba60.
extern "C" __value_in_regs Words gts_add_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bbe8, text +0x00ba68.
extern "C" __value_in_regs Words sequenceplayer_str_00bc4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be78, text +0x00bcf8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00be78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bec0, text +0x00bd40.
extern "C" __value_in_regs Words sequenceplayer_str_00bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bed8, text +0x00bd58.
extern "C" __value_in_regs Words sequenceplayer_strb_00bed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf34, text +0x00bdb4.
extern "C" __value_in_regs Words sequenceplayer_strb_00e1d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfb0, text +0x00be30.
extern "C" __value_in_regs Words gts_ldr_01187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c14c, text +0x00bfcc.
extern "C" __value_in_regs Words sequenceplayer_movne_0165f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c220, text +0x00c0a0.
extern "C" __value_in_regs Words sequenceplayer_sub_015eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c224, text +0x00c0a4.
extern "C" __value_in_regs Words sequenceplayer_sub_017d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c260, text +0x00c0e0.
extern "C" __value_in_regs Words sequenceplayer_ldr_015ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 216u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c31c, text +0x00c19c.
extern "C" __value_in_regs Words resort_ldr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3a4, text +0x00c224.
extern "C" __value_in_regs Words sequenceplayer_streq_016034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3bc, text +0x00c23c.
extern "C" __value_in_regs Words sequenceplayer_ldr_019220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c42c, text +0x00c2ac.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c638, text +0x00c4b8.
extern "C" __value_in_regs Words sequenceplayer_strbne_010fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6a0, text +0x00c520.
extern "C" __value_in_regs Words sequenceplayer_sub_011f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7e0, text +0x00c660.
extern "C" __value_in_regs Words sequenceplayer_strb_00c7e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1460u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c808, text +0x00c688.
extern "C" __value_in_regs Words sequenceplayer_ldr_00c808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c830, text +0x00c6b0.
extern "C" __value_in_regs Words kawaigari_addne_020ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c834, text +0x00c6b4.
extern "C" __value_in_regs Words sequenceplayer_strne_00c834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 600u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c844, text +0x00c6c4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_00c844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 888u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c858, text +0x00c6d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00c858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c880, text +0x00c700.
extern "C" __value_in_regs Words sequenceplayer_str_00c880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 344u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a0, text +0x00c720.
extern "C" __value_in_regs Words sequenceplayer_ldr_00c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8cc, text +0x00c74c.
extern "C" __value_in_regs Words sequenceplayer_strne_00c8cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 664u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c928, text +0x00c7a8.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 107u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c984, text +0x00c804.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 102u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c998, text +0x00c818.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9a0, text +0x00c820.
extern "C" __value_in_regs Words gts_cmp_014368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9a8, text +0x00c828.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 101u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9b4, text +0x00c834.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 103u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9bc, text +0x00c83c.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 104u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9c4, text +0x00c844.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 105u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9cc, text +0x00c84c.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 106u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9d8, text +0x00c858.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 205u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9e4, text +0x00c864.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 200u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9f0, text +0x00c870.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 108u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9f8, text +0x00c878.
extern "C" __value_in_regs Words sequenceplayer_cmp_00c9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 109u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca08, text +0x00c888.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 111u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca14, text +0x00c894.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 201u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca1c, text +0x00c89c.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 202u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca24, text +0x00c8a4.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 203u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca2c, text +0x00c8ac.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 204u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca4c, text +0x00c8cc.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 206u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca54, text +0x00c8d4.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 207u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca5c, text +0x00c8dc.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 208u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca64, text +0x00c8e4.
extern "C" __value_in_regs Words sequenceplayer_cmp_00ca64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 300u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00caa0, text +0x00c920.
extern "C" __value_in_regs Words sequenceplayer_ldr_00cab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb18, text +0x00c998.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_00cb18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb2c, text +0x00c9ac.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00cb2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1170u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbb0, text +0x00ca30.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ccfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbc4, text +0x00ca44.
extern "C" __value_in_regs Words sequenceplayer_ldr_00cc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbcc, text +0x00ca4c.
extern "C" __value_in_regs Words sequenceplayer_ldreq_00cc34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cea4, text +0x00cd24.
extern "C" __value_in_regs Words sequenceplayer_mov_00cea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cee0, text +0x00cd60.
extern "C" __value_in_regs Words sequenceplayer_mov_00cee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cee8, text +0x00cd68.
extern "C" __value_in_regs Words sequenceplayer_mov_00cee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf44, text +0x00cdc4.
extern "C" __value_in_regs Words sequenceplayer_movcs_00cf98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf48, text +0x00cdc8.
extern "C" __value_in_regs Words sequenceplayer_ldrcc_00cf48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf84, text +0x00ce04.
extern "C" __value_in_regs Words sequenceplayer_addne_00cf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf88, text +0x00ce08.
extern "C" __value_in_regs Words sequenceplayer_addeq_00cf88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf9c, text +0x00ce1c.
extern "C" __value_in_regs Words sequenceplayer_ldrcc_00cf9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1fc, text +0x00d07c.
extern "C" __value_in_regs Words sequenceplayer_movle_00ea60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d204, text +0x00d084.
extern "C" __value_in_regs Words sequenceplayer_and_00ea68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 & 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d20c, text +0x00d08c.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_00ea70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d218, text +0x00d098.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ea7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d228, text +0x00d0a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ea8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d248, text +0x00d0c8.
extern "C" __value_in_regs Words sequenceplayer_ldrlt_00eaac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        temp = *reinterpret_cast<unsigned *>(arg0 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d24c, text +0x00d0cc.
extern "C" __value_in_regs Words sequenceplayer_movlt_00eab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d254, text +0x00d0d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00eab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d264, text +0x00d0e4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00eac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved5 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d270, text +0x00d0f0.
extern "C" __value_in_regs Words sequenceplayer_add_00ead4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d274, text +0x00d0f4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ead8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = *reinterpret_cast<unsigned *>(temp + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d284, text +0x00d104.
extern "C" __value_in_regs Words sequenceplayer_ldr_00eae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2c0, text +0x00d140.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2d4, text +0x00d154.
extern "C" __value_in_regs Words sequenceplayer_strne_00eb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d418, text +0x00d298.
extern "C" __value_in_regs Words kawaigari_ldr_00d660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d434, text +0x00d2b4.
extern "C" __value_in_regs Words sequenceplayer_str_00d434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d450, text +0x00d2d0.
extern "C" __value_in_regs Words sequenceplayer_str_00d450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d46c, text +0x00d2ec.
extern "C" __value_in_regs Words sequenceplayer_str_00d46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 72u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d488, text +0x00d308.
extern "C" __value_in_regs Words sequenceplayer_str_00d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4f8, text +0x00d378.
extern "C" __value_in_regs Words sequenceplayer_str_00e030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4fc, text +0x00d37c.
extern "C" __value_in_regs Words sequenceplayer_strb_00d4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 60u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d69c, text +0x00d51c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00d69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 1168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6ac, text +0x00d52c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00d6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b8, text +0x00d538.
extern "C" __value_in_regs Words sequenceplayer_strbne_00d6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6fc, text +0x00d57c.
extern "C" __value_in_regs Words sequenceplayer_strb_00d6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1184u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d720, text +0x00d5a0.
extern "C" __value_in_regs Words kawaigari_add_01e094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d728, text +0x00d5a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d72c, text +0x00d5ac.
extern "C" __value_in_regs Words sequenceplayer_add_00d72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d750, text +0x00d5d0.
extern "C" __value_in_regs Words sequenceplayer_str_00d750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1776u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d758, text +0x00d5d8.
extern "C" __value_in_regs Words resort_str_021568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d764, text +0x00d5e4.
extern "C" __value_in_regs Words box_add_025494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d768, text +0x00d5e8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00d768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 308u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d794, text +0x00d614.
extern "C" __value_in_regs Words sequenceplayer_strb_00d794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 308u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7c0, text +0x00d640.
extern "C" __value_in_regs Words sequenceplayer_ldr_00d7c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da04, text +0x00d884.
extern "C" __value_in_regs Words sequenceplayer_str_00da04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da08, text +0x00d888.
extern "C" __value_in_regs Words sequenceplayer_add_00da08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da14, text +0x00d894.
extern "C" __value_in_regs Words sequenceplayer_str_00da14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da18, text +0x00d898.
extern "C" __value_in_regs Words sequenceplayer_strb_00da18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 332u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da1c, text +0x00d89c.
extern "C" __value_in_regs Words sequenceplayer_str_00da1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 340u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da20, text +0x00d8a0.
extern "C" __value_in_regs Words sequenceplayer_str_00da20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 348u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da88, text +0x00d908.
extern "C" __value_in_regs Words sequenceplayer_str_00e04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 56u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daa4, text +0x00d924.
extern "C" __value_in_regs Words sequenceplayer_str_00e068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dafc, text +0x00d97c.
extern "C" __value_in_regs Words sequenceplayer_str_00e0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 40u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db00, text +0x00d980.
extern "C" __value_in_regs Words sequenceplayer_strb_00e0c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 48u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e38c, text +0x00e20c.
extern "C" __value_in_regs Words resort_add_01b9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3f0, text +0x00e270.
extern "C" __value_in_regs Words kawaigari_addne_015c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e404, text +0x00e284.
extern "C" __value_in_regs Words kawaigari_str_015c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 680u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e40c, text +0x00e28c.
extern "C" __value_in_regs Words kawaigari_str_015c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 672u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e410, text +0x00e290.
extern "C" __value_in_regs Words kawaigari_strb_015c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 676u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e414, text +0x00e294.
extern "C" __value_in_regs Words kawaigari_str_015c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 684u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e418, text +0x00e298.
extern "C" __value_in_regs Words sequenceplayer_strb_00e418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 692u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e458, text +0x00e2d8.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e464, text +0x00e2e4.
extern "C" __value_in_regs Words sequenceplayer_strb_00e464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 177u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e498, text +0x00e318.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e49c, text +0x00e31c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e49c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4b8, text +0x00e338.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 940u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4c4, text +0x00e344.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 944u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4cc, text +0x00e34c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 948u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4d4, text +0x00e354.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 952u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4dc, text +0x00e35c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 956u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4e4, text +0x00e364.
extern "C" __value_in_regs Words sequenceplayer_ldr_00e4e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 960u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e544, text +0x00e3c4.
extern "C" __value_in_regs Words sequenceplayer_add_00e8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = base + 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e56c, text +0x00e3ec.
extern "C" __value_in_regs Words sequenceplayer_str_00e980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 40u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e570, text +0x00e3f0.
extern "C" __value_in_regs Words sequenceplayer_strb_00e984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 48u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e584, text +0x00e404.
extern "C" __value_in_regs Words sequenceplayer_str_00e98c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e588, text +0x00e408.
extern "C" __value_in_regs Words sequenceplayer_str_00e998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 56u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e58c, text +0x00e40c.
extern "C" __value_in_regs Words sequenceplayer_str_00e99c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 60u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e664, text +0x00e4e4.
extern "C" __value_in_regs Words sequenceplayer_strb_011608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9c4, text +0x00e844.
extern "C" __value_in_regs Words sequenceplayer_str_00e9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 940u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9cc, text +0x00e84c.
extern "C" __value_in_regs Words sequenceplayer_str_00e9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 944u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9d4, text +0x00e854.
extern "C" __value_in_regs Words sequenceplayer_str_00e9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 948u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9e0, text +0x00e860.
extern "C" __value_in_regs Words sequenceplayer_str_00e9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 952u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9e8, text +0x00e868.
extern "C" __value_in_regs Words sequenceplayer_str_00e9e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 956u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9f0, text +0x00e870.
extern "C" __value_in_regs Words sequenceplayer_str_00e9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 960u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea14, text +0x00e894.
extern "C" __value_in_regs Words sequenceplayer_add_00ea14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb50, text +0x00e9d0.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_00eb50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg2 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb6c, text +0x00e9ec.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00eb6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg0 + 237u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb74, text +0x00e9f4.
extern "C" __value_in_regs Words sequenceplayer_strbne_00eb74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb78, text +0x00e9f8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00eb78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb8c, text +0x00ea0c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00eb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 190u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb94, text +0x00ea14.
extern "C" __value_in_regs Words sequenceplayer_strbne_00eb94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1173u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec04, text +0x00ea84.
extern "C" __value_in_regs Words sequenceplayer_strb_00ec04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec1c, text +0x00ea9c.
extern "C" __value_in_regs Words sequenceplayer_str_00ec1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1456u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec20, text +0x00eaa0.
extern "C" __value_in_regs Words sequenceplayer_strb_00ec20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1460u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec24, text +0x00eaa4.
extern "C" __value_in_regs Words resort_str_006728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1464u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec98, text +0x00eb18.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 1004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec9c, text +0x00eb1c.
extern "C" __value_in_regs Words sequenceplayer_add_00ec9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecfc, text +0x00eb7c.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_00ecfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed10, text +0x00eb90.
extern "C" __value_in_regs Words box_ldr_017408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed14, text +0x00eb94.
extern "C" __value_in_regs Words sequenceplayer_ldr_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed58, text +0x00ebd8.
extern "C" __value_in_regs Words kawaigari_ldr_00f9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed78, text +0x00ebf8.
extern "C" __value_in_regs Words box_ldr_0142a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef04, text +0x00ed84.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ef04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 936u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef20, text +0x00eda0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00ef20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 161u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef3c, text +0x00edbc.
extern "C" __value_in_regs Words sequenceplayer_add_00ef3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f168, text +0x00efe8.
extern "C" __value_in_regs Words sequenceplayer_str_00f168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1532u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f170, text +0x00eff0.
extern "C" __value_in_regs Words box_sub_00902c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f184, text +0x00f004.
extern "C" __value_in_regs Words sequenceplayer_sub_00f184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1bc, text +0x00f03c.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_00f1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f214, text +0x00f094.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 1192u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f21c, text +0x00f09c.
extern "C" __value_in_regs Words sequenceplayer_strle_00f21c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(arg2 + 1192u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f22c, text +0x00f0ac.
extern "C" __value_in_regs Words sequenceplayer_str_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f234, text +0x00f0b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f284, text +0x00f104.
extern "C" __value_in_regs Words sequenceplayer_str_00f284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1696u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2a4, text +0x00f124.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2cc, text +0x00f14c.
extern "C" __value_in_regs Words resort_add_01bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2d0, text +0x00f150.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2d4, text +0x00f154.
extern "C" __value_in_regs Words sequenceplayer_add_00f2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2dc, text +0x00f15c.
extern "C" __value_in_regs Words sequenceplayer_ldrne_00f2dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2e8, text +0x00f168.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2ec, text +0x00f16c.
extern "C" __value_in_regs Words sequenceplayer_add_00f2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 1696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2fc, text +0x00f17c.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f304, text +0x00f184.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f308, text +0x00f188.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f324, text +0x00f1a4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f328, text +0x00f1a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1688u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f34c, text +0x00f1cc.
extern "C" __value_in_regs Words sequenceplayer_add_00f34c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f350, text +0x00f1d0.
extern "C" __value_in_regs Words sequenceplayer_add_00f350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f354, text +0x00f1d4.
extern "C" __value_in_regs Words sequenceplayer_add_00f354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f35c, text +0x00f1dc.
extern "C" __value_in_regs Words kawaigari_ldr_00ceb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f374, text +0x00f1f4.
extern "C" __value_in_regs Words sequenceplayer_add_00f374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f39c, text +0x00f21c.
extern "C" __value_in_regs Words sequenceplayer_add_00f39c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3a4, text +0x00f224.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved8 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3b0, text +0x00f230.
extern "C" __value_in_regs Words sequenceplayer_str_00f3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 4u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3b8, text +0x00f238.
extern "C" __value_in_regs Words sequenceplayer_str_00f3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3fc, text +0x00f27c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6f4, text +0x00f574.
extern "C" __value_in_regs Words sequenceplayer_add_00f6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6f8, text +0x00f578.
extern "C" __value_in_regs Words sequenceplayer_add_00f6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f718, text +0x00f598.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00f718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1771u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f734, text +0x00f5b4.
extern "C" __value_in_regs Words resort_add_01bf40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7a8, text +0x00f628.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7c4, text +0x00f644.
extern "C" __value_in_regs Words sequenceplayer_add_00f7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7c8, text +0x00f648.
extern "C" __value_in_regs Words sequenceplayer_add_00f7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7d0, text +0x00f650.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f7d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7d4, text +0x00f654.
extern "C" __value_in_regs Words sequenceplayer_add_00f7d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7dc, text +0x00f65c.
extern "C" __value_in_regs Words sequenceplayer_str_00f7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e0, text +0x00f660.
extern "C" __value_in_regs Words gts_ldr_01403c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e4, text +0x00f664.
extern "C" __value_in_regs Words sequenceplayer_add_00f7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 32u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e8, text +0x00f668.
extern "C" __value_in_regs Words sequenceplayer_add_00f7e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7ec, text +0x00f66c.
extern "C" __value_in_regs Words sequenceplayer_str_00f7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7f8, text +0x00f678.
extern "C" __value_in_regs Words sequenceplayer_str_00f7f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f838, text +0x00f6b8.
extern "C" __value_in_regs Words kawaigari_str_01974c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f840, text +0x00f6c0.
extern "C" __value_in_regs Words kawaigari_str_019754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f850, text +0x00f6d0.
extern "C" __value_in_regs Words sequenceplayer_str_00f850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f854, text +0x00f6d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f858, text +0x00f6d8.
extern "C" __value_in_regs Words sequenceplayer_str_00f858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f860, text +0x00f6e0.
extern "C" __value_in_regs Words sequenceplayer_str_00f860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f878, text +0x00f6f8.
extern "C" __value_in_regs Words sequenceplayer_add_00f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8bc, text +0x00f73c.
extern "C" __value_in_regs Words kawaigari_str_018dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8e8, text +0x00f768.
extern "C" __value_in_regs Words sequenceplayer_ldrne_00f8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9a4, text +0x00f824.
extern "C" __value_in_regs Words sequenceplayer_ldr_016fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9cc, text +0x00f84c.
extern "C" __value_in_regs Words battlespot_ldr_003e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 176u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9e4, text +0x00f864.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb7c, text +0x00f9fc.
extern "C" __value_in_regs Words resort_strb_01d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb84, text +0x00fa04.
extern "C" __value_in_regs Words sequenceplayer_str_00fb84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbbc, text +0x00fa3c.
extern "C" __value_in_regs Words sequenceplayer_ldrbne_00fbbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc08, text +0x00fa88.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00fc08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc10, text +0x00fa90.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_00fc10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc64, text +0x00fae4.
extern "C" __value_in_regs Words sequenceplayer_add_00fcc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 1152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fcdc, text +0x00fb5c.
extern "C" __value_in_regs Words sequenceplayer_strb_00fcdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd9c, text +0x00fc1c.
extern "C" __value_in_regs Words sequenceplayer_asr_00fd9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00feb0, text +0x00fd30.
extern "C" __value_in_regs Words sequenceplayer_ldr_00feb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff6c, text +0x00fdec.
extern "C" __value_in_regs Words sequenceplayer_str_00ff6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff80, text +0x00fe00.
extern "C" __value_in_regs Words sequenceplayer_str_00ff80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 68u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff88, text +0x00fe08.
extern "C" __value_in_regs Words sequenceplayer_str_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 76u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffd8, text +0x00fe58.
extern "C" __value_in_regs Words sequenceplayer_strb_010060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100dc, text +0x00ff5c.
extern "C" __value_in_regs Words resort_ldr_01dfd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100f8, text +0x00ff78.
extern "C" __value_in_regs Words sequenceplayer_and_0100f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010100, text +0x00ff80.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_010100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01010c, text +0x00ff8c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01010c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010118, text +0x00ff98.
extern "C" __value_in_regs Words sequenceplayer_ldr_010118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01011c, text +0x00ff9c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01011c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01013c, text +0x00ffbc.
extern "C" __value_in_regs Words sequenceplayer_ldrlt_0104d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010140, text +0x00ffc0.
extern "C" __value_in_regs Words sequenceplayer_movlt_010140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved8 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010148, text +0x00ffc8.
extern "C" __value_in_regs Words sequenceplayer_ldr_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010164, text +0x00ffe4.
extern "C" __value_in_regs Words sequenceplayer_add_010164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010168, text +0x00ffe8.
extern "C" __value_in_regs Words sequenceplayer_ldr_010168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg2 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010174, text +0x00fff4.
extern "C" __value_in_regs Words kawaigari_ldr_019688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010178, text +0x00fff8.
extern "C" __value_in_regs Words sequenceplayer_ldr_010178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved11 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01019c, text +0x01001c.
extern "C" __value_in_regs Words resort_ldr_020944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101e8, text +0x010068.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101ec, text +0x01006c.
extern "C" __value_in_regs Words sequenceplayer_ldr_019304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01032c, text +0x0101ac.
extern "C" __value_in_regs Words sequenceplayer_sub_0192f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01038c, text +0x01020c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01936c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103dc, text +0x01025c.
extern "C" __value_in_regs Words sequenceplayer_ldr_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010418, text +0x010298.
extern "C" __value_in_regs Words box_sub_01443c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010420, text +0x0102a0.
extern "C" __value_in_regs Words sequenceplayer_sub_010420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01049c, text +0x01031c.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_01049c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        temp = *reinterpret_cast<unsigned *>(arg1 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104a8, text +0x010328.
extern "C" __value_in_regs Words sequenceplayer_ldr_0104a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = *reinterpret_cast<unsigned *>(temp + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104b4, text +0x010334.
extern "C" __value_in_regs Words sequenceplayer_ldr_0104b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104b8, text +0x010338.
extern "C" __value_in_regs Words sequenceplayer_ldr_0104b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved10 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104bc, text +0x01033c.
extern "C" __value_in_regs Words sequenceplayer_cmp_0104bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved6)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104d8, text +0x010358.
extern "C" __value_in_regs Words sequenceplayer_movlt_0104d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104f0, text +0x010370.
extern "C" __value_in_regs Words sequenceplayer_ldr_0104f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + (arg0 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104f4, text +0x010374.
extern "C" __value_in_regs Words sequenceplayer_cmp_010514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == saved6)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104fc, text +0x01037c.
extern "C" __value_in_regs Words sequenceplayer_add_0104fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 + (arg0 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010500, text +0x010380.
extern "C" __value_in_regs Words sequenceplayer_ldr_010500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved11 = *reinterpret_cast<unsigned *>(arg2 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010510, text +0x010390.
extern "C" __value_in_regs Words sequenceplayer_ldr_010510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(saved11 + temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01052c, text +0x0103ac.
extern "C" __value_in_regs Words kawaigari_mov_013fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010578, text +0x0103f8.
extern "C" __value_in_regs Words sequenceplayer_ldr_010578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105c4, text +0x010444.
extern "C" __value_in_regs Words sequenceplayer_str_0105c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010790, text +0x010610.
extern "C" __value_in_regs Words sequenceplayer_ldr_0169e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010850, text +0x0106d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_01087c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01088c, text +0x01070c.
extern "C" __value_in_regs Words battlespot_ldr_0129a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b68, text +0x0109e8.
extern "C" __value_in_regs Words sequenceplayer_str_010b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 936u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b98, text +0x010a18.
extern "C" __value_in_regs Words sequenceplayer_sub_010b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c0c, text +0x010a8c.
extern "C" __value_in_regs Words sequenceplayer_sub_01889c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c5c, text +0x010adc.
extern "C" __value_in_regs Words sequenceplayer_ldr_01191c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c8c, text +0x010b0c.
extern "C" __value_in_regs Words sequenceplayer_ldr_016854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d2c, text +0x010bac.
extern "C" __value_in_regs Words box_ldr_0176b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dbc, text +0x010c3c.
extern "C" __value_in_regs Words kawaigari_ldr_00cd34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f28, text +0x010da8.
extern "C" __value_in_regs Words sequenceplayer_sub_010f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f8c, text +0x010e0c.
extern "C" __value_in_regs Words sequenceplayer_str_010f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1500u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112e4, text +0x011164.
extern "C" __value_in_regs Words sequenceplayer_add_0112e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112e8, text +0x011168.
extern "C" __value_in_regs Words sequenceplayer_ldrb_014f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01137c, text +0x0111fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_01137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 964u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011384, text +0x011204.
extern "C" __value_in_regs Words sequenceplayer_ldr_011384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01138c, text +0x01120c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113e0, text +0x011260.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0113e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011458, text +0x0112d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_011458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011514, text +0x011394.
extern "C" __value_in_regs Words kawaigari_str_007e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011524, text +0x0113a4.
extern "C" __value_in_regs Words sequenceplayer_str_011524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01152c, text +0x0113ac.
extern "C" __value_in_regs Words sequenceplayer_str_01152c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011530, text +0x0113b0.
extern "C" __value_in_regs Words sequenceplayer_str_011530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 76u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011638, text +0x0114b8.
extern "C" __value_in_regs Words sequenceplayer_ldr_011638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116d8, text +0x011558.
extern "C" __value_in_regs Words sequenceplayer_str_0116d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116e0, text +0x011560.
extern "C" __value_in_regs Words sequenceplayer_ldr_0116e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116e8, text +0x011568.
extern "C" __value_in_regs Words sequenceplayer_ldr_0116e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01177c, text +0x0115fc.
extern "C" __value_in_regs Words sequenceplayer_sub_01177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011794, text +0x011614.
extern "C" __value_in_regs Words sequenceplayer_ldr_017584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011948, text +0x0117c8.
extern "C" __value_in_regs Words resort_ldr_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011988, text +0x011808.
extern "C" __value_in_regs Words sequenceplayer_ldr_011988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01198c, text +0x01180c.
extern "C" __value_in_regs Words box_ldr_01400c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a74, text +0x0118f4.
extern "C" __value_in_regs Words sequenceplayer_ldr_011a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c94, text +0x011b14.
extern "C" __value_in_regs Words sequenceplayer_ldr_018008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d04, text +0x011b84.
extern "C" __value_in_regs Words resort_ldr_011da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d30, text +0x011bb0.
extern "C" __value_in_regs Words box_ldr_005c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d3c, text +0x011bbc.
extern "C" __value_in_regs Words box_ldr_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d94, text +0x011c14.
extern "C" __value_in_regs Words sequenceplayer_ldr_018108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dac, text +0x011c2c.
extern "C" __value_in_regs Words sequenceplayer_ldr_018120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01205c, text +0x011edc.
extern "C" __value_in_regs Words kawaigari_ldr_016380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012074, text +0x011ef4.
extern "C" __value_in_regs Words kawaigari_ldr_016388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01208c, text +0x011f0c.
extern "C" __value_in_regs Words sequenceplayer_ldr_014448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01209c, text +0x011f1c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 694u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120ac, text +0x011f2c.
extern "C" __value_in_regs Words box_add_022150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120b4, text +0x011f34.
extern "C" __value_in_regs Words kawaigari_str_01718c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120bc, text +0x011f3c.
extern "C" __value_in_regs Words sequenceplayer_ldr_014140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120c8, text +0x011f48.
extern "C" __value_in_regs Words sequenceplayer_strbne_014158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120cc, text +0x011f4c.
extern "C" __value_in_regs Words sequenceplayer_ldr_014150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120d8, text +0x011f58.
extern "C" __value_in_regs Words sequenceplayer_ldr_01415c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120e0, text +0x011f60.
extern "C" __value_in_regs Words sequenceplayer_strbne_014164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120f0, text +0x011f70.
extern "C" __value_in_regs Words sequenceplayer_add_0120f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120f4, text +0x011f74.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0120f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120fc, text +0x011f7c.
extern "C" __value_in_regs Words sequenceplayer_strb_0120fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 700u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012100, text +0x011f80.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 185u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012104, text +0x011f84.
extern "C" __value_in_regs Words sequenceplayer_strb_012104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 701u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012128, text +0x011fa8.
extern "C" __value_in_regs Words sequenceplayer_ldr_012128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01212c, text +0x011fac.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121a0, text +0x012020.
extern "C" __value_in_regs Words resort_str_01f6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 528u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121cc, text +0x01204c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0122c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01224c, text +0x0120cc.
extern "C" __value_in_regs Words sequenceplayer_ldrb_01224c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122a8, text +0x012128.
extern "C" __value_in_regs Words battlespot_str_001fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 484u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122d0, text +0x012150.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_0122d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122d8, text +0x012158.
extern "C" __value_in_regs Words sequenceplayer_ldreq_0122d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122dc, text +0x01215c.
extern "C" __value_in_regs Words sequenceplayer_streq_0122dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 536u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01230c, text +0x01218c.
extern "C" __value_in_regs Words resort_ldrb_0205fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01233c, text +0x0121bc.
extern "C" __value_in_regs Words resort_str_01f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 532u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012398, text +0x012218.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123cc, text +0x01224c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0123cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123fc, text +0x01227c.
extern "C" __value_in_regs Words battlespot_str_001fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 476u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012400, text +0x012280.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 179u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012428, text +0x0122a8.
extern "C" __value_in_regs Words battlespot_ldrb_014aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012438, text +0x0122b8.
extern "C" __value_in_regs Words kawaigari_mov_01f6b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012468, text +0x0122e8.
extern "C" __value_in_regs Words resort_str_01f69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012488, text +0x012308.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124bc, text +0x01233c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0124bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124e0, text +0x012360.
extern "C" __value_in_regs Words battlespot_str_002118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 560u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124e4, text +0x012364.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0124e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012570, text +0x0123f0.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012590, text +0x012410.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 187u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125b4, text +0x012434.
extern "C" __value_in_regs Words sequenceplayer_str_0125b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1040u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125d0, text +0x012450.
extern "C" __value_in_regs Words sequenceplayer_str_0125d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1044u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125f8, text +0x012478.
extern "C" __value_in_regs Words kawaigari_ldr_001320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01260c, text +0x01248c.
extern "C" __value_in_regs Words sequenceplayer_str_01260c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 620u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012620, text +0x0124a0.
extern "C" __value_in_regs Words sequenceplayer_strbne_01264c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01266c, text +0x0124ec.
extern "C" __value_in_regs Words sequenceplayer_ldr_012b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0126a4, text +0x012524.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01272c, text +0x0125ac.
extern "C" __value_in_regs Words kawaigari_ldr_0205d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012754, text +0x0125d4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012770, text +0x0125f0.
extern "C" __value_in_regs Words sequenceplayer_add_012848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01277c, text +0x0125fc.
extern "C" __value_in_regs Words sequenceplayer_add_012854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012790, text +0x012610.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 701u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127ac, text +0x01262c.
extern "C" __value_in_regs Words sequenceplayer_add_012884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 816u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127cc, text +0x01264c.
extern "C" __value_in_regs Words sequenceplayer_add_0128f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 928u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127d8, text +0x012658.
extern "C" __value_in_regs Words sequenceplayer_add_012900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 992u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127ec, text +0x01266c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_014370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127f0, text +0x012670.
extern "C" __value_in_regs Words kawaigari_add_00fc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127f8, text +0x012678.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_01437c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128d4, text +0x012754.
extern "C" __value_in_regs Words kawaigari_ldr_020694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01291c, text +0x01279c.
extern "C" __value_in_regs Words kawaigari_ldr_016370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012924, text +0x0127a4.
extern "C" __value_in_regs Words kawaigari_ldr_016378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 548u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01293c, text +0x0127bc.
extern "C" __value_in_regs Words sequenceplayer_addne_01293c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012948, text +0x0127c8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 698u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012950, text +0x0127d0.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012958, text +0x0127d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_01296c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1048u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012960, text +0x0127e0.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_012960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012974, text +0x0127f4.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_012974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012998, text +0x012818.
extern "C" __value_in_regs Words sequenceplayer_add_012998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 928u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129a4, text +0x012824.
extern "C" __value_in_regs Words sequenceplayer_add_0129a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 992u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129b0, text +0x012830.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129ec, text +0x01286c.
extern "C" __value_in_regs Words kawaigari_ldr_01fab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a10, text +0x012890.
extern "C" __value_in_regs Words kawaigari_add_010f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a14, text +0x012894.
extern "C" __value_in_regs Words sequenceplayer_ldr_013318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a3c, text +0x0128bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_012a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a5c, text +0x0128dc.
extern "C" __value_in_regs Words kawaigari_ldr_001918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a6c, text +0x0128ec.
extern "C" __value_in_regs Words sequenceplayer_ldr_012a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a7c, text +0x0128fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_012a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a8c, text +0x01290c.
extern "C" __value_in_regs Words sequenceplayer_ldr_012a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a9c, text +0x01291c.
extern "C" __value_in_regs Words sequenceplayer_ldr_012a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ac0, text +0x012940.
extern "C" __value_in_regs Words sequenceplayer_ldr_0133f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012af8, text +0x012978.
extern "C" __value_in_regs Words kawaigari_ldr_00d57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b9c, text +0x012a1c.
extern "C" __value_in_regs Words sequenceplayer_add_012b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bb8, text +0x012a38.
extern "C" __value_in_regs Words sequenceplayer_ldr_0135bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012be4, text +0x012a64.
extern "C" __value_in_regs Words sequenceplayer_str_012be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 624u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012da8, text +0x012c28.
extern "C" __value_in_regs Words kawaigari_ldr_01ff6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ddc, text +0x012c5c.
extern "C" __value_in_regs Words sequenceplayer_ldr_013610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1048u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012de4, text +0x012c64.
extern "C" __value_in_regs Words sequenceplayer_str_013618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1048u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e3c, text +0x012cbc.
extern "C" __value_in_regs Words sequenceplayer_ldr_012e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e8c, text +0x012d0c.
extern "C" __value_in_regs Words sequenceplayer_ldr_012f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eac, text +0x012d2c.
extern "C" __value_in_regs Words gts_add_0187d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed4, text +0x012d54.
extern "C" __value_in_regs Words kawaigari_mul_019a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012edc, text +0x012d5c.
extern "C" __value_in_regs Words kawaigari_eor_019a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ef0, text +0x012d70.
extern "C" __value_in_regs Words sequenceplayer_strb_012f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f8c, text +0x012e0c.
extern "C" __value_in_regs Words sequenceplayer_add_012f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fd0, text +0x012e50.
extern "C" __value_in_regs Words sequenceplayer_ldr_012fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fdc, text +0x012e5c.
extern "C" __value_in_regs Words sequenceplayer_ldr_012fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fe8, text +0x012e68.
extern "C" __value_in_regs Words sequenceplayer_str_01a8a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ffc, text +0x012e7c.
extern "C" __value_in_regs Words sequenceplayer_ldr_012ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01300c, text +0x012e8c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01300c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130a4, text +0x012f24.
extern "C" __value_in_regs Words sequenceplayer_str_013174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 308u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130ac, text +0x012f2c.
extern "C" __value_in_regs Words sequenceplayer_str_01317c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 312u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130b4, text +0x012f34.
extern "C" __value_in_regs Words sequenceplayer_str_013184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 316u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130bc, text +0x012f3c.
extern "C" __value_in_regs Words sequenceplayer_str_013124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 320u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130d4, text +0x012f54.
extern "C" __value_in_regs Words sequenceplayer_cmp_01313c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 1073741824u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013164, text +0x012fe4.
extern "C" __value_in_regs Words sequenceplayer_ldr_013164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01318c, text +0x01300c.
extern "C" __value_in_regs Words sequenceplayer_str_01318c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 320u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013190, text +0x013010.
extern "C" __value_in_regs Words sequenceplayer_ldr_013198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131a8, text +0x013028.
extern "C" __value_in_regs Words sequenceplayer_cmp_0131a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 1073741824u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131f0, text +0x013070.
extern "C" __value_in_regs Words resort_add_01f87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013214, text +0x013094.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01325c, text +0x0130dc.
extern "C" __value_in_regs Words kawaigari_add_01ffc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013278, text +0x0130f8.
extern "C" __value_in_regs Words box_add_019cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01327c, text +0x0130fc.
extern "C" __value_in_regs Words sequenceplayer_add_01327c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013284, text +0x013104.
extern "C" __value_in_regs Words sequenceplayer_add_013284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013294, text +0x013114.
extern "C" __value_in_regs Words sequenceplayer_add_013294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013298, text +0x013118.
extern "C" __value_in_regs Words resort_ldr_01aa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132f0, text +0x013170.
extern "C" __value_in_regs Words sequenceplayer_ldr_0132f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013300, text +0x013180.
extern "C" __value_in_regs Words sequenceplayer_ldr_013300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013340, text +0x0131c0.
extern "C" __value_in_regs Words sequenceplayer_ldr_013340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013350, text +0x0131d0.
extern "C" __value_in_regs Words sequenceplayer_ldr_013350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013360, text +0x0131e0.
extern "C" __value_in_regs Words sequenceplayer_ldr_013360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013370, text +0x0131f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_013370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013380, text +0x013200.
extern "C" __value_in_regs Words sequenceplayer_ldr_013380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013390, text +0x013210.
extern "C" __value_in_regs Words sequenceplayer_ldr_013390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133a0, text +0x013220.
extern "C" __value_in_regs Words sequenceplayer_ldr_0133a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133e0, text +0x013260.
extern "C" __value_in_regs Words sequenceplayer_ldr_0133e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133e8, text +0x013268.
extern "C" __value_in_regs Words kawaigari_str_0222b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133f0, text +0x013270.
extern "C" __value_in_regs Words kawaigari_ldr_0222a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013400, text +0x013280.
extern "C" __value_in_regs Words kawaigari_str_0221f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013678, text +0x0134f8.
extern "C" __value_in_regs Words resort_ldr_01b960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013688, text +0x013508.
extern "C" __value_in_regs Words resort_ldr_01b97c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013698, text +0x013518.
extern "C" __value_in_regs Words resort_ldr_01b998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137d0, text +0x013650.
extern "C" __value_in_regs Words kawaigari_add_020000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137d8, text +0x013658.
extern "C" __value_in_regs Words sequenceplayer_ldr_013d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137e0, text +0x013660.
extern "C" __value_in_regs Words sequenceplayer_str_0137e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137e4, text +0x013664.
extern "C" __value_in_regs Words sequenceplayer_ldr_013d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 548u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013828, text +0x0136a8.
extern "C" __value_in_regs Words sequenceplayer_add_01a9dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013834, text +0x0136b4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_01a9e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved5 + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013858, text +0x0136d8.
extern "C" __value_in_regs Words kawaigari_ldr_02216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013864, text +0x0136e4.
extern "C" __value_in_regs Words kawaigari_ldr_022180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013888, text +0x013708.
extern "C" __value_in_regs Words sequenceplayer_ldr_01aa3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138c0, text +0x013740.
extern "C" __value_in_regs Words sequenceplayer_ldr_01aa74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139d0, text +0x013850.
extern "C" __value_in_regs Words kawaigari_ldr_020224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a18, text +0x013898.
extern "C" __value_in_regs Words sequenceplayer_add_013a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a20, text +0x0138a0.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a34, text +0x0138b4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a58, text +0x0138d8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a60, text +0x0138e0.
extern "C" __value_in_regs Words kawaigari_ldrne_0203f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ab0, text +0x013930.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ac8, text +0x013948.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ae8, text +0x013968.
extern "C" __value_in_regs Words sequenceplayer_mov_013ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b64, text +0x0139e4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b84, text +0x013a04.
extern "C" __value_in_regs Words sequenceplayer_ldrne_013db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bbc, text +0x013a3c.
extern "C" __value_in_regs Words sequenceplayer_ldrbeq_013bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bc4, text +0x013a44.
extern "C" __value_in_regs Words kawaigari_ldrne_01f840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ca8, text +0x013b28.
extern "C" __value_in_regs Words kawaigari_ldrne_02042c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 488u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d88, text +0x013c08.
extern "C" __value_in_regs Words sequenceplayer_strne_013d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg1 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013da8, text +0x013c28.
extern "C" __value_in_regs Words sequenceplayer_addne_013da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dac, text +0x013c2c.
extern "C" __value_in_regs Words kawaigari_strne_02046c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dc0, text +0x013c40.
extern "C" __value_in_regs Words sequenceplayer_addne_013dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 816u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dd0, text +0x013c50.
extern "C" __value_in_regs Words kawaigari_addne_020478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dd4, text +0x013c54.
extern "C" __value_in_regs Words kawaigari_strne_02047c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dd8, text +0x013c58.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013e14, text +0x013c94.
extern "C" __value_in_regs Words battlespot_ldr_00cbd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ed0, text +0x013d50.
extern "C" __value_in_regs Words sequenceplayer_streq_014078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved7) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013eec, text +0x013d6c.
extern "C" __value_in_regs Words resort_str_010f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fc0, text +0x013e40.
extern "C" __value_in_regs Words resort_str_010ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014094, text +0x013f14.
extern "C" __value_in_regs Words sequenceplayer_str_014428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 684u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140a8, text +0x013f28.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0140a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 187u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140c4, text +0x013f44.
extern "C" __value_in_regs Words sequenceplayer_ldr_014464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140cc, text +0x013f4c.
extern "C" __value_in_regs Words sequenceplayer_add_0140cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014120, text +0x013fa0.
extern "C" __value_in_regs Words sequenceplayer_str_014120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1048u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014190, text +0x014010.
extern "C" __value_in_regs Words kawaigari_str_01f4c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 540u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141ac, text +0x01402c.
extern "C" __value_in_regs Words sequenceplayer_str_0141ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014254, text +0x0140d4.
extern "C" __value_in_regs Words sequenceplayer_str_014254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 476u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01428c, text +0x01410c.
extern "C" __value_in_regs Words sequenceplayer_str_01428c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 484u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142a8, text +0x014128.
extern "C" __value_in_regs Words sequenceplayer_str_0142a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 512u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142fc, text +0x01417c.
extern "C" __value_in_regs Words sequenceplayer_str_0142fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 528u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014334, text +0x0141b4.
extern "C" __value_in_regs Words sequenceplayer_str_014334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 552u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014350, text +0x0141d0.
extern "C" __value_in_regs Words sequenceplayer_str_014350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 556u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01436c, text +0x0141ec.
extern "C" __value_in_regs Words sequenceplayer_str_01436c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 532u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143b8, text +0x014238.
extern "C" __value_in_regs Words sequenceplayer_str_0143b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 544u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143d4, text +0x014254.
extern "C" __value_in_regs Words sequenceplayer_str_0143d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 548u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143d8, text +0x014258.
extern "C" __value_in_regs Words resort_ldr_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014410, text +0x014290.
extern "C" __value_in_regs Words sequenceplayer_ldr_014410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014444, text +0x0142c4.
extern "C" __value_in_regs Words sequenceplayer_str_014444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 560u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014460, text +0x0142e0.
extern "C" __value_in_regs Words sequenceplayer_str_014460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1044u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01447c, text +0x0142fc.
extern "C" __value_in_regs Words sequenceplayer_str_01447c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1040u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144b0, text +0x014330.
extern "C" __value_in_regs Words kawaigari_ldr_016a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144bc, text +0x01433c.
extern "C" __value_in_regs Words battlespot_ldr_00cd3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144e8, text +0x014368.
extern "C" __value_in_regs Words battlespot_ldr_00cd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01452c, text +0x0143ac.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014538, text +0x0143b8.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01457c, text +0x0143fc.
extern "C" __value_in_regs Words sequenceplayer_sub_01457c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 - 628u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145a4, text +0x014424.
extern "C" __value_in_regs Words sequenceplayer_strb_0145a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 7u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145a8, text +0x014428.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145ac, text +0x01442c.
extern "C" __value_in_regs Words sequenceplayer_strb_0145ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145b0, text +0x014430.
extern "C" __value_in_regs Words sequenceplayer_strb_0145b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 10u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145b4, text +0x014434.
extern "C" __value_in_regs Words sequenceplayer_strb_0145b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 11u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145cc, text +0x01444c.
extern "C" __value_in_regs Words sequenceplayer_add_0145cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145dc, text +0x01445c.
extern "C" __value_in_regs Words sequenceplayer_sub_0145dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 992u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145e0, text +0x014460.
extern "C" __value_in_regs Words sequenceplayer_str_0145e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 484u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145e4, text +0x014464.
extern "C" __value_in_regs Words sequenceplayer_str_0145e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 480u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145e8, text +0x014468.
extern "C" __value_in_regs Words sequenceplayer_str_0145e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 476u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145ec, text +0x01446c.
extern "C" __value_in_regs Words sequenceplayer_str_0145ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 496u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145f0, text +0x014470.
extern "C" __value_in_regs Words sequenceplayer_str_0145f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 492u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145f4, text +0x014474.
extern "C" __value_in_regs Words sequenceplayer_str_0145f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 488u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145f8, text +0x014478.
extern "C" __value_in_regs Words sequenceplayer_str_0145f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 500u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145fc, text +0x01447c.
extern "C" __value_in_regs Words sequenceplayer_str_0145fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 504u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01460c, text +0x01448c.
extern "C" __value_in_regs Words sequenceplayer_str_01460c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 528u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014618, text +0x014498.
extern "C" __value_in_regs Words sequenceplayer_str_014618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 556u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01461c, text +0x01449c.
extern "C" __value_in_regs Words sequenceplayer_str_01461c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 552u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014628, text +0x0144a8.
extern "C" __value_in_regs Words sequenceplayer_str_014628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 540u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01462c, text +0x0144ac.
extern "C" __value_in_regs Words sequenceplayer_str_01462c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 544u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014630, text +0x0144b0.
extern "C" __value_in_regs Words sequenceplayer_str_014630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 548u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014634, text +0x0144b4.
extern "C" __value_in_regs Words sequenceplayer_str_014634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 560u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014638, text +0x0144b8.
extern "C" __value_in_regs Words sequenceplayer_str_014638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 616u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01463c, text +0x0144bc.
extern "C" __value_in_regs Words sequenceplayer_str_01463c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 620u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014640, text +0x0144c0.
extern "C" __value_in_regs Words sequenceplayer_str_014640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 624u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014644, text +0x0144c4.
extern "C" __value_in_regs Words sequenceplayer_str_014644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 676u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014648, text +0x0144c8.
extern "C" __value_in_regs Words sequenceplayer_str_014648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 680u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01464c, text +0x0144cc.
extern "C" __value_in_regs Words sequenceplayer_str_01464c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 684u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014650, text +0x0144d0.
extern "C" __value_in_regs Words sequenceplayer_str_014650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1040u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014654, text +0x0144d4.
extern "C" __value_in_regs Words sequenceplayer_str_014654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1044u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014658, text +0x0144d8.
extern "C" __value_in_regs Words sequenceplayer_str_014658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1048u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01465c, text +0x0144dc.
extern "C" __value_in_regs Words sequenceplayer_strb_01465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 701u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014660, text +0x0144e0.
extern "C" __value_in_regs Words sequenceplayer_strb_014660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 700u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014688, text +0x014508.
extern "C" __value_in_regs Words sequenceplayer_sub_0146b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014724, text +0x0145a4.
extern "C" __value_in_regs Words sequenceplayer_add_014724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014738, text +0x0145b8.
extern "C" __value_in_regs Words sequenceplayer_sub_017a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014874, text +0x0146f4.
extern "C" __value_in_regs Words sequenceplayer_str_014874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149d8, text +0x014858.
extern "C" __value_in_regs Words sequenceplayer_ldr_016f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014bb8, text +0x014a38.
extern "C" __value_in_regs Words sequenceplayer_sub_014bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014be8, text +0x014a68.
extern "C" __value_in_regs Words sequenceplayer_ldr_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d64, text +0x014be4.
extern "C" __value_in_regs Words sequenceplayer_ldr_014d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ef4, text +0x014d74.
extern "C" __value_in_regs Words box_ldr_015c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f04, text +0x014d84.
extern "C" __value_in_regs Words sequenceplayer_add_014f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015178, text +0x014ff8.
extern "C" __value_in_regs Words sequenceplayer_strb_018278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 929u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015560, text +0x0153e0.
extern "C" __value_in_regs Words sequenceplayer_sub_019110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015588, text +0x015408.
extern "C" __value_in_regs Words sequenceplayer_ldr_017a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0155dc, text +0x01545c.
extern "C" __value_in_regs Words sequenceplayer_streq_0155dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 172u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015708, text +0x015588.
extern "C" __value_in_regs Words sequenceplayer_add_015708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01570c, text +0x01558c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01570c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015714, text +0x015594.
extern "C" __value_in_regs Words sequenceplayer_add_015714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01571c, text +0x01559c.
extern "C" __value_in_regs Words box_add_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015754, text +0x0155d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_015754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a54, text +0x0158d4.
extern "C" __value_in_regs Words resort_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a90, text +0x015910.
extern "C" __value_in_regs Words sequenceplayer_ldr_015cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b18, text +0x015998.
extern "C" __value_in_regs Words sequenceplayer_ldr_015d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c04, text +0x015a84.
extern "C" __value_in_regs Words sequenceplayer_add_015c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016780, text +0x016600.
extern "C" __value_in_regs Words sequenceplayer_sub_016780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01691c, text +0x01679c.
extern "C" __value_in_regs Words sequenceplayer_ldr_016a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b70, text +0x0169f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_016b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 940u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b80, text +0x016a00.
extern "C" __value_in_regs Words sequenceplayer_ldr_016b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 944u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b88, text +0x016a08.
extern "C" __value_in_regs Words sequenceplayer_ldr_016b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 948u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017124, text +0x016fa4.
extern "C" __value_in_regs Words sequenceplayer_movgt_017124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017128, text +0x016fa8.
extern "C" __value_in_regs Words box_mvngt_02409c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved10 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017130, text +0x016fb0.
extern "C" __value_in_regs Words sequenceplayer_ldr_017130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved8 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171ac, text +0x01702c.
extern "C" __value_in_regs Words sequenceplayer_strb_0171ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 692u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171b8, text +0x017038.
extern "C" __value_in_regs Words sequenceplayer_str_0171b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 696u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0173ec, text +0x01726c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0173ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0174ac, text +0x01732c.
extern "C" __value_in_regs Words resort_lsl_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017720, text +0x0175a0.
extern "C" __value_in_regs Words sequenceplayer_ldr_017720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017774, text +0x0175f4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0177d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01778c, text +0x01760c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01778c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177ac, text +0x01762c.
extern "C" __value_in_regs Words sequenceplayer_add_0177ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177b4, text +0x017634.
extern "C" __value_in_regs Words sequenceplayer_ldr_0177b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177b8, text +0x017638.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017824, text +0x0176a4.
extern "C" __value_in_regs Words gts_ldr_014e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017844, text +0x0176c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_017844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017848, text +0x0176c8.
extern "C" __value_in_regs Words sequenceplayer_ldr_017848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178bc, text +0x01773c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 952u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178cc, text +0x01774c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 956u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178d4, text +0x017754.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 960u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a54, text +0x0178d4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0191e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ab4, text +0x017934.
extern "C" __value_in_regs Words gts_add_010644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b20, text +0x0179a0.
extern "C" __value_in_regs Words sequenceplayer_moveq_019118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b28, text +0x0179a8.
extern "C" __value_in_regs Words sequenceplayer_mov_019120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 784u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b44, text +0x0179c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_017b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b48, text +0x0179c8.
extern "C" __value_in_regs Words sequenceplayer_ldr_018ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = *reinterpret_cast<unsigned *>(temp + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b4c, text +0x0179cc.
extern "C" __value_in_regs Words sequenceplayer_ldr_018ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 888u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b54, text +0x0179d4.
extern "C" __value_in_regs Words sequenceplayer_addne_019148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b64, text +0x0179e4.
extern "C" __value_in_regs Words sequenceplayer_str_019158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 776u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b68, text +0x0179e8.
extern "C" __value_in_regs Words sequenceplayer_strb_01915c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 780u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017bc4, text +0x017a44.
extern "C" __value_in_regs Words sequenceplayer_ldr_0191b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 256u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c20, text +0x017aa0.
extern "C" __value_in_regs Words sequenceplayer_strb_018fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 745u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c58, text +0x017ad8.
extern "C" __value_in_regs Words sequenceplayer_ldr_019250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d44, text +0x017bc4.
extern "C" __value_in_regs Words sequenceplayer_add_017d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d48, text +0x017bc8.
extern "C" __value_in_regs Words sequenceplayer_ldr_017d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d50, text +0x017bd0.
extern "C" __value_in_regs Words sequenceplayer_ldr_017d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d68, text +0x017be8.
extern "C" __value_in_regs Words sequenceplayer_str_017d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 776u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d6c, text +0x017bec.
extern "C" __value_in_regs Words sequenceplayer_strb_017d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 780u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017dfc, text +0x017c7c.
extern "C" __value_in_regs Words sequenceplayer_ldr_017dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e18, text +0x017c98.
extern "C" __value_in_regs Words sequenceplayer_sub_017e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e60, text +0x017ce0.
extern "C" __value_in_regs Words sequenceplayer_strb_017e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 780u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e84, text +0x017d04.
extern "C" __value_in_regs Words sequenceplayer_strb_017e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 745u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e9c, text +0x017d1c.
extern "C" __value_in_regs Words gts_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182f0, text +0x018170.
extern "C" __value_in_regs Words sequenceplayer_ldr_0190f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018334, text +0x0181b4.
extern "C" __value_in_regs Words sequenceplayer_ldr_019138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01833c, text +0x0181bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_019140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183b0, text +0x018230.
extern "C" __value_in_regs Words sequenceplayer_ldr_0183b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 256u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01840c, text +0x01828c.
extern "C" __value_in_regs Words sequenceplayer_strb_019210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 745u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01843c, text +0x0182bc.
extern "C" __value_in_regs Words kawaigari_strb_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 312u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018680, text +0x018500.
extern "C" __value_in_regs Words sequenceplayer_ldrne_018680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018760, text +0x0185e0.
extern "C" __value_in_regs Words sequenceplayer_sub_018b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018880, text +0x018700.
extern "C" __value_in_regs Words sequenceplayer_ldr_018880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018910, text +0x018790.
extern "C" __value_in_regs Words sequenceplayer_ldr_018910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ed8, text +0x018d58.
extern "C" __value_in_regs Words sequenceplayer_ldr_018ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 184u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fe4, text +0x018e64.
extern "C" __value_in_regs Words sequenceplayer_ldr_018fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fec, text +0x018e6c.
extern "C" __value_in_regs Words sequenceplayer_ldrgt_018fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = *reinterpret_cast<unsigned *>(arg2 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019044, text +0x018ec4.
extern "C" __value_in_regs Words sequenceplayer_str_019044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01933c, text +0x0191bc.
extern "C" __value_in_regs Words sequenceplayer_ldr_01933c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019344, text +0x0191c4.
extern "C" __value_in_regs Words sequenceplayer_ldr_019344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01941c, text +0x01929c.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_01941c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved6 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019430, text +0x0192b0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_019430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019450, text +0x0192d0.
extern "C" __value_in_regs Words sequenceplayer_cmp_019450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 42u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194ec, text +0x01936c.
extern "C" __value_in_regs Words sequenceplayer_mov_01a348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194fc, text +0x01937c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01a358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 200u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019618, text +0x019498.
extern "C" __value_in_regs Words box_cmp_009500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019630, text +0x0194b0.
extern "C" __value_in_regs Words sequenceplayer_cmp_01a38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196b8, text +0x019538.
extern "C" __value_in_regs Words sequenceplayer_cmp_0196b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 34u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196c4, text +0x019544.
extern "C" __value_in_regs Words box_cmp_00dae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 41u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196d4, text +0x019554.
extern "C" __value_in_regs Words kawaigari_cmp_009dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 106u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196e0, text +0x019560.
extern "C" __value_in_regs Words sequenceplayer_cmp_0196e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 67u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196ec, text +0x01956c.
extern "C" __value_in_regs Words sequenceplayer_cmp_0196ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 43u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196fc, text +0x01957c.
extern "C" __value_in_regs Words kawaigari_cmp_015bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 52u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019704, text +0x019584.
extern "C" __value_in_regs Words sequenceplayer_cmp_019704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 54u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01977c, text +0x0195fc.
extern "C" __value_in_regs Words sequenceplayer_cmp_01977c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 68u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019784, text +0x019604.
extern "C" __value_in_regs Words sequenceplayer_cmp_019784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 92u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01978c, text +0x01960c.
extern "C" __value_in_regs Words sequenceplayer_cmp_01978c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 93u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019790, text +0x019610.
extern "C" __value_in_regs Words sequenceplayer_ldreq_019790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197a0, text +0x019620.
extern "C" __value_in_regs Words box_ldr_016f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197bc, text +0x01963c.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 119u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197c8, text +0x019648.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 109u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197d0, text +0x019650.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 113u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197f0, text +0x019670.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 123u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197f8, text +0x019678.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019800, text +0x019680.
extern "C" __value_in_regs Words sequenceplayer_cmp_019800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 126u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019820, text +0x0196a0.
extern "C" __value_in_regs Words sequenceplayer_str_01a160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1488u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019824, text +0x0196a4.
extern "C" __value_in_regs Words sequenceplayer_strb_019824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1492u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e74, text +0x019cf4.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a01c, text +0x019e9c.
extern "C" __value_in_regs Words resort_mov_00a638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a164, text +0x019fe4.
extern "C" __value_in_regs Words sequenceplayer_strb_01a164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1492u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a198, text +0x01a018.
extern "C" __value_in_regs Words sequenceplayer_ldr_01a198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a1a0, text +0x01a020.
extern "C" __value_in_regs Words sequenceplayer_streq_01a1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 1496u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a1b0, text +0x01a030.
extern "C" __value_in_regs Words sequenceplayer_cmp_01a1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 92u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a1b8, text +0x01a038.
extern "C" __value_in_regs Words sequenceplayer_cmp_01a1b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 93u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a1d0, text +0x01a050.
extern "C" __value_in_regs Words sequenceplayer_ldr_01a1d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a200, text +0x01a080.
extern "C" __value_in_regs Words sequenceplayer_strb_01a220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 17u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3ac, text +0x01a22c.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a3ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 27u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3f4, text +0x01a274.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 26u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a400, text +0x01a280.
extern "C" __value_in_regs Words kawaigari_cmp_015be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 103u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a40c, text +0x01a28c.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a418, text +0x01a298.
extern "C" __value_in_regs Words resort_strbeq_016c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 29u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a424, text +0x01a2a4.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_01a424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a490, text +0x01a310.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a4a0, text +0x01a320.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a4a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 25u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a51c, text +0x01a39c.
extern "C" __value_in_regs Words sequenceplayer_strb_01a51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 26u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a520, text +0x01a3a0.
extern "C" __value_in_regs Words sequenceplayer_strb_01a520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 25u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a528, text +0x01a3a8.
extern "C" __value_in_regs Words sequenceplayer_strb_01a528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 27u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a5d8, text +0x01a458.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a5e0, text +0x01a460.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a5ec, text +0x01a46c.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a5fc, text +0x01a47c.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a608, text +0x01a488.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a614, text +0x01a494.
extern "C" __value_in_regs Words box_strb_026688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a618, text +0x01a498.
extern "C" __value_in_regs Words box_strb_02668c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a69c, text +0x01a51c.
extern "C" __value_in_regs Words sequenceplayer_ldreq_01a69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6a8, text +0x01a528.
extern "C" __value_in_regs Words sequenceplayer_ldreq_01a6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6ac, text +0x01a52c.
extern "C" __value_in_regs Words sequenceplayer_ldrne_01a6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6c0, text +0x01a540.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a828, text +0x01a6a8.
extern "C" __value_in_regs Words kawaigari_sub_022138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa98, text +0x01a918.
extern "C" __value_in_regs Words sequenceplayer_sub_01aafc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aaa4, text +0x01a924.
extern "C" __value_in_regs Words sequenceplayer_add_01ab08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aaa8, text +0x01a928.
extern "C" __value_in_regs Words sequenceplayer_str_01ab0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab6c, text +0x01a9ec.
extern "C" __value_in_regs Words sequenceplayer_strh_01ab6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c058, text +0x01bed8.
extern "C" __value_in_regs Words sequenceplayer_strb_01c17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c940, text +0x01c7c0.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c9b4, text +0x01c834.
extern "C" __value_in_regs Words gts_add_0060fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c9ec, text +0x01c86c.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
