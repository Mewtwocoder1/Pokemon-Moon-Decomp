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

// File 0x000ae4, text +0x000964.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb4, text +0x000a34.
extern "C" __value_in_regs Words resort_mov_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fbc, text +0x000e3c.
extern "C" __value_in_regs Words status_mov_00126c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words resort_ldr_009b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00100c, text +0x000e8c.
extern "C" __value_in_regs Words status_and_00100c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00103c, text +0x000ebc.
extern "C" __value_in_regs Words status_ldr_001050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + (arg3 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001044, text +0x000ec4.
extern "C" __value_in_regs Words status_str_001054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + (arg3 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00112c, text +0x000fac.
extern "C" __value_in_regs Words status_ldrb_00112c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words status_ldrbne_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ac, text +0x00102c.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words status_strb_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00121c, text +0x00109c.
extern "C" __value_in_regs Words status_strb_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words resort_strb_00a1e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f4, text +0x001174.
extern "C" __value_in_regs Words fieldmenu_add_006d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012fc, text +0x00117c.
extern "C" __value_in_regs Words gts_ldrb_011118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c8, text +0x001248.
extern "C" __value_in_regs Words status_ldrbeq_0013c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00142c, text +0x0012ac.
extern "C" __value_in_regs Words status_strb_00142c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001440, text +0x0012c0.
extern "C" __value_in_regs Words kawaigari_add_003ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001450, text +0x0012d0.
extern "C" __value_in_regs Words status_strb_001450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 14u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b4, text +0x001334.
extern "C" __value_in_regs Words status_mov_0014b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words resort_mov_01e2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words resort_mov_01e334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words mysterygift_mov_00d940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001540, text +0x0013c0.
extern "C" __value_in_regs Words status_mov_001540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001554, text +0x0013d4.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs Words battlespot_str_012da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a0, text +0x001420.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001810, text +0x001690.
extern "C" __value_in_regs Words status_add_001810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a4, text +0x001724.
extern "C" __value_in_regs Words status_strb_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words status_ldrsb_0018e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words status_ldrsb_001904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001acc, text +0x00194c.
extern "C" __value_in_regs Words status_ldrbne_001acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words status_ldrb_001af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb4, text +0x001a34.
extern "C" __value_in_regs Words status_add_004584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf8, text +0x001a78.
extern "C" __value_in_regs Words fieldmenu_ldrb_00b5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bfc, text +0x001a7c.
extern "C" __value_in_regs Words status_ldrb_001bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c0c, text +0x001a8c.
extern "C" __value_in_regs Words resort_ldr_015990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words status_strb_001db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 174u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca8, text +0x001b28.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cfc, text +0x001b7c.
extern "C" __value_in_regs Words fieldmenu_ldrb_00b5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d08, text +0x001b88.
extern "C" __value_in_regs Words status_ldr_001d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d48, text +0x001bc8.
extern "C" __value_in_regs Words status_strb_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d4c, text +0x001bcc.
extern "C" __value_in_regs Words status_strbeq_001d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 174u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words status_strbne_001d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 174u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dfc, text +0x001c7c.
extern "C" __value_in_regs Words status_ldrb_0074c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e0c, text +0x001c8c.
extern "C" __value_in_regs Words status_ldrbeq_00b110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e3c, text +0x001cbc.
extern "C" __value_in_regs Words fieldmenu_ldrb_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e50, text +0x001cd0.
extern "C" __value_in_regs Words status_ldrbeq_00b154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e70, text +0x001cf0.
extern "C" __value_in_regs Words status_ldr_00b174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words box_ldr_0037d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words bag_ldr_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00201c, text +0x001e9c.
extern "C" __value_in_regs Words status_strb_00b538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words status_ldrb_0020e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 179u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00210c, text +0x001f8c.
extern "C" __value_in_regs Words fieldmenu_add_0081a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words box_add_007dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002128, text +0x001fa8.
extern "C" __value_in_regs Words box_ldr_01a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words status_ldrb_0021b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 179u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words status_strb_0021bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 179u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words box_ldr_020214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002194, text +0x002014.
extern "C" __value_in_regs Words status_add_002194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002280, text +0x002100.
extern "C" __value_in_regs Words kawaigari_ldrb_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002290, text +0x002110.
extern "C" __value_in_regs Words status_moveq_00b494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words mysterygift_movne_00ad1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words status_strb_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e4, text +0x002464.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words status_str_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002768, text +0x0025e8.
extern "C" __value_in_regs Words kawaigari_str_01dd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027b8, text +0x002638.
extern "C" __value_in_regs Words status_ldrb_0027b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 175u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e4, text +0x002664.
extern "C" __value_in_regs Words battlespot_mov_002880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words status_ldrb_002838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 175u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002820, text +0x0026a0.
extern "C" __value_in_regs Words status_strb_002840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 175u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words resort_ldrb_02218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00289c, text +0x00271c.
extern "C" __value_in_regs Words status_cmn_00289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved4 + 164u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a4, text +0x002724.
extern "C" __value_in_regs Words status_str_0028a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028cc, text +0x00274c.
extern "C" __value_in_regs Words gts_ldrb_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f0, text +0x002770.
extern "C" __value_in_regs Words gts_strb_01ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00290c, text +0x00278c.
extern "C" __value_in_regs Words status_strbne_00290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 177u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002910, text +0x002790.
extern "C" __value_in_regs Words status_strbeq_002910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 177u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002918, text +0x002798.
extern "C" __value_in_regs Words status_ldrb_0029a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00298c, text +0x00280c.
extern "C" __value_in_regs Words status_strb_0029ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 178u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c8, text +0x002848.
extern "C" __value_in_regs Words box_ldrb_01aaa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029cc, text +0x00284c.
extern "C" __value_in_regs Words status_mov_0029cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a08, text +0x002888.
extern "C" __value_in_regs Words fieldmenu_strb_009720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words gts_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a54, text +0x0028d4.
extern "C" __value_in_regs Words mysterygift_strb_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words status_strb_002a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a8c, text +0x00290c.
extern "C" __value_in_regs Words status_strbne_002a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c50, text +0x002ad0.
extern "C" __value_in_regs Words bag_mov_012cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e54, text +0x002cd4.
extern "C" __value_in_regs Words status_add_002e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words status_strb_002e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e98, text +0x002d18.
extern "C" __value_in_regs Words status_strb_002e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 173u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e9c, text +0x002d1c.
extern "C" __value_in_regs Words status_strb_002e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 174u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea0, text +0x002d20.
extern "C" __value_in_regs Words status_strb_002ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 175u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea4, text +0x002d24.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea8, text +0x002d28.
extern "C" __value_in_regs Words resort_strb_01efac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 177u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eac, text +0x002d2c.
extern "C" __value_in_regs Words resort_strb_01efb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb0, text +0x002d30.
extern "C" __value_in_regs Words status_strb_002eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 179u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec0, text +0x002d40.
extern "C" __value_in_regs Words status_strb_002ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 181u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs Words status_str_002ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 184u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words status_strb_002ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed0, text +0x002d50.
extern "C" __value_in_regs Words status_strb_002ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 189u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa0, text +0x002e20.
extern "C" __value_in_regs Words gts_mov_014a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ffc, text +0x002e7c.
extern "C" __value_in_regs Words status_moveq_002ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003000, text +0x002e80.
extern "C" __value_in_regs Words status_movne_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 82u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003024, text +0x002ea4.
extern "C" __value_in_regs Words status_movls_003024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003030, text +0x002eb0.
extern "C" __value_in_regs Words status_movls_003030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 86u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00303c, text +0x002ebc.
extern "C" __value_in_regs Words status_movls_00303c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003040, text +0x002ec0.
extern "C" __value_in_regs Words status_movhi_003040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a8, text +0x002f28.
extern "C" __value_in_regs Words status_moveq_0030a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030b0, text +0x002f30.
extern "C" __value_in_regs Words status_sub_0030b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - 29952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030b8, text +0x002f38.
extern "C" __value_in_regs Words status_moveq_0030b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030bc, text +0x002f3c.
extern "C" __value_in_regs Words status_movne_0030bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003130, text +0x002fb0.
extern "C" __value_in_regs Words status_sub_003130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003140, text +0x002fc0.
extern "C" __value_in_regs Words status_movne_003140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003144, text +0x002fc4.
extern "C" __value_in_regs Words status_moveq_003144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00314c, text +0x002fcc.
extern "C" __value_in_regs Words bag_addeq_013fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003160, text +0x002fe0.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003180, text +0x003000.
extern "C" __value_in_regs Words status_lsr_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003184, text +0x003004.
extern "C" __value_in_regs Words status_sub_00aeb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003188, text +0x003008.
extern "C" __value_in_regs Words status_add_003188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c8, text +0x003048.
extern "C" __value_in_regs Words status_add_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words status_add_0031cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f0, text +0x003070.
extern "C" __value_in_regs Words joinfesta_ldrb_007d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved11 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003200, text +0x003080.
extern "C" __value_in_regs Words status_movcc_003200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved7 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words status_movcc_003204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words resort_add_00db60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words kawaigari_lsr_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003230, text +0x0030b0.
extern "C" __value_in_regs Words gts_add_01044c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003238, text +0x0030b8.
extern "C" __value_in_regs Words status_add_003238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c0, text +0x003140.
extern "C" __value_in_regs Words status_moveq_0032c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c4, text +0x003144.
extern "C" __value_in_regs Words status_movne_0032c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032d8, text +0x003158.
extern "C" __value_in_regs Words status_moveq_0032d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032dc, text +0x00315c.
extern "C" __value_in_regs Words status_movne_0032dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ec, text +0x00316c.
extern "C" __value_in_regs Words status_sub_0032ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 29952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f4, text +0x003174.
extern "C" __value_in_regs Words status_moveq_0032f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003304, text +0x003184.
extern "C" __value_in_regs Words status_movcc_003304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003308, text +0x003188.
extern "C" __value_in_regs Words status_movcs_003308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg2 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003310, text +0x003190.
extern "C" __value_in_regs Words status_sub_003310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - 29952u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003318, text +0x003198.
extern "C" __value_in_regs Words status_moveq_003318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003324, text +0x0031a4.
extern "C" __value_in_regs Words status_movne_003324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003328, text +0x0031a8.
extern "C" __value_in_regs Words box_moveq_001e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003450, text +0x0032d0.
extern "C" __value_in_regs Words status_mov_003450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 500u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034dc, text +0x00335c.
extern "C" __value_in_regs Words box_add_01797c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003514, text +0x003394.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003654, text +0x0034d4.
extern "C" __value_in_regs Words status_add_003654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words status_strb_003694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a0, text +0x003520.
extern "C" __value_in_regs Words resort_strb_014a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036bc, text +0x00353c.
extern "C" __value_in_regs Words status_strb_0036bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" __value_in_regs Words status_ldrb_0036d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036dc, text +0x00355c.
extern "C" __value_in_regs Words status_ldrsbne_0036dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<signed char *>(arg1 + 133u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e4, text +0x003564.
extern "C" __value_in_regs Words kawaigari_ldr_01a400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f0, text +0x003570.
extern "C" __value_in_regs Words status_ldr_0036f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 384u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f8, text +0x003578.
extern "C" __value_in_regs Words box_ldrb_012c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003700, text +0x003580.
extern "C" __value_in_regs Words resort_add_01369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00370c, text +0x00358c.
extern "C" __value_in_regs Words mysterygift_ldrsb_00e138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words status_orrlt_003800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = saved5 | 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003830, text +0x0036b0.
extern "C" __value_in_regs Words status_add_0068f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003840, text +0x0036c0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00387c, text +0x0036fc.
extern "C" __value_in_regs Words box_add_023678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg0 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038cc, text +0x00374c.
extern "C" __value_in_regs Words status_ldrbeq_0038cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00391c, text +0x00379c.
extern "C" __value_in_regs Words status_ldrb_00391c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003968, text +0x0037e8.
extern "C" __value_in_regs Words resort_ldr_00aa50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003984, text +0x003804.
extern "C" __value_in_regs Words status_str_00695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 392u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words status_strb_0039a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039cc, text +0x00384c.
extern "C" __value_in_regs Words status_strb_0039cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e4, text +0x003864.
extern "C" __value_in_regs Words status_strb_0039e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 389u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e8, text +0x003868.
extern "C" __value_in_regs Words mysterygift_strb_00c528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 388u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f0, text +0x003870.
extern "C" __value_in_regs Words battlespot_str_007b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a30, text +0x0038b0.
extern "C" __value_in_regs Words status_add_003bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa0, text +0x003920.
extern "C" __value_in_regs Words kawaigari_ldr_0164b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac0, text +0x003940.
extern "C" __value_in_regs Words battlespot_ldr_00adac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003adc, text +0x00395c.
extern "C" __value_in_regs Words battlespot_str_007b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b08, text +0x003988.
extern "C" __value_in_regs Words status_strne_003b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 424u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs Words status_strne_003b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 428u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b40, text +0x0039c0.
extern "C" __value_in_regs Words status_movne_003b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b4c, text +0x0039cc.
extern "C" __value_in_regs Words status_streq_003b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 428u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words status_strne_003b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 428u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words status_str_003c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words status_strh_003ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + saved5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb8, text +0x003b38.
extern "C" __value_in_regs Words status_strb_0065b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cc0, text +0x003b40.
extern "C" __value_in_regs Words sequenceplayer_ldr_00868c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d38, text +0x003bb8.
extern "C" __value_in_regs Words gts_add_010ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd0, text +0x003c50.
extern "C" __value_in_regs Words status_ldrb_003dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e18, text +0x003c98.
extern "C" __value_in_regs Words status_ldr_003e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec8, text +0x003d48.
extern "C" __value_in_regs Words mysterygift_add_00d728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ed0, text +0x003d50.
extern "C" __value_in_regs Words status_ldrb_003ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f00, text +0x003d80.
extern "C" __value_in_regs Words status_add_003f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f2c, text +0x003dac.
extern "C" __value_in_regs Words status_add_003f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = saved5 + (temp << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f38, text +0x003db8.
extern "C" __value_in_regs Words status_add_003f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f40, text +0x003dc0.
extern "C" __value_in_regs Words status_add_003f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f48, text +0x003dc8.
extern "C" __value_in_regs Words status_add_003f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f4c, text +0x003dcc.
extern "C" __value_in_regs Words status_ldr_003f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f58, text +0x003dd8.
extern "C" __value_in_regs Words box_add_01177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f68, text +0x003de8.
extern "C" __value_in_regs Words status_str_003f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f6c, text +0x003dec.
extern "C" __value_in_regs Words kawaigari_add_019df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f78, text +0x003df8.
extern "C" __value_in_regs Words status_ldr_003f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 384u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fcc, text +0x003e4c.
extern "C" __value_in_regs Words status_ldrb_003fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd0, text +0x003e50.
extern "C" __value_in_regs Words box_add_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd8, text +0x003e58.
extern "C" __value_in_regs Words status_ldrb_003fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words resort_ldr_00aa34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004014, text +0x003e94.
extern "C" __value_in_regs Words box_add_019fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004050, text +0x003ed0.
extern "C" __value_in_regs Words status_ldr_004050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 384u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d8, text +0x003f58.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040e0, text +0x003f60.
extern "C" __value_in_regs Words status_sub_0040e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040e8, text +0x003f68.
extern "C" __value_in_regs Words status_str_0040e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 380u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040ec, text +0x003f6c.
extern "C" __value_in_regs Words sequenceplayer_str_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 384u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f4, text +0x003f74.
extern "C" __value_in_regs Words status_strb_0040f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 388u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f8, text +0x003f78.
extern "C" __value_in_regs Words status_strb_0040f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 389u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040fc, text +0x003f7c.
extern "C" __value_in_regs Words mysterygift_str_00c298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 396u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004100, text +0x003f80.
extern "C" __value_in_regs Words sequenceplayer_str_009230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 392u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004104, text +0x003f84.
extern "C" __value_in_regs Words status_str_004104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 424u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004114, text +0x003f94.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004134, text +0x003fb4.
extern "C" __value_in_regs Words resort_ldrb_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004390, text +0x004210.
extern "C" __value_in_regs Words status_ldrb_004b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 231u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a8, text +0x004228.
extern "C" __value_in_regs Words status_ldrb_0043a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b8, text +0x004238.
extern "C" __value_in_regs Words resort_add_016150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004450, text +0x0042d0.
extern "C" __value_in_regs Words status_ldrb_004490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004654, text +0x0044d4.
extern "C" __value_in_regs Words resort_mov_01ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004668, text +0x0044e8.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00473c, text +0x0045bc.
extern "C" __value_in_regs Words box_ldr_021b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047b4, text +0x004634.
extern "C" __value_in_regs Words box_add_00e0d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d4, text +0x004654.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047dc, text +0x00465c.
extern "C" __value_in_regs Words bag_ldr_0136e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f4, text +0x004774.
extern "C" __value_in_regs Words battlespot_mov_000eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049a0, text +0x004820.
extern "C" __value_in_regs Words status_addne_0049a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049e0, text +0x004860.
extern "C" __value_in_regs Words resort_ldrb_0087d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a34, text +0x0048b4.
extern "C" __value_in_regs Words fieldmenu_ldrne_0061d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bcc, text +0x004a4c.
extern "C" __value_in_regs Words status_ldr_004bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd8, text +0x004a58.
extern "C" __value_in_regs Words resort_ldrb_0057f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c74, text +0x004af4.
extern "C" __value_in_regs Words status_add_004c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c78, text +0x004af8.
extern "C" __value_in_regs Words status_ldrsb_004c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d40, text +0x004bc0.
extern "C" __value_in_regs Words status_ldrb_004d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e68, text +0x004ce8.
extern "C" __value_in_regs Words bag_strb_00a690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eac, text +0x004d2c.
extern "C" __value_in_regs Words status_ldrsb_004eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 231u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f3c, text +0x004dbc.
extern "C" __value_in_regs Words box_mov_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fc4, text +0x004e44.
extern "C" __value_in_regs Words status_add_0088e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fc8, text +0x004e48.
extern "C" __value_in_regs Words kawaigari_ldr_009b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe0, text +0x004e60.
extern "C" __value_in_regs Words box_add_0064c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe4, text +0x004e64.
extern "C" __value_in_regs Words sequenceplayer_add_010164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005044, text +0x004ec4.
extern "C" __value_in_regs Words status_ldr_005044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00506c, text +0x004eec.
extern "C" __value_in_regs Words resort_sub_01f000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005078, text +0x004ef8.
extern "C" __value_in_regs Words box_moveq_003e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005084, text +0x004f04.
extern "C" __value_in_regs Words box_moveq_018c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005090, text +0x004f10.
extern "C" __value_in_regs Words status_movne_0089a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005164, text +0x004fe4.
extern "C" __value_in_regs Words status_sub_00ad24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d8, text +0x005058.
extern "C" __value_in_regs Words status_strbeq_0051d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 232u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005304, text +0x005184.
extern "C" __value_in_regs Words kawaigari_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005340, text +0x0051c0.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00537c, text +0x0051fc.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ac, text +0x00522c.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053c0, text +0x005240.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053e0, text +0x005260.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005548, text +0x0053c8.
extern "C" __value_in_regs Words status_ldrb_005548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005570, text +0x0053f0.
extern "C" __value_in_regs Words resort_strb_0099a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 228u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005738, text +0x0055b8.
extern "C" __value_in_regs Words status_movne_005738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00573c, text +0x0055bc.
extern "C" __value_in_regs Words status_ldrsbne_00573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<signed char *>(arg0 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057dc, text +0x00565c.
extern "C" __value_in_regs Words status_add_0057dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005924, text +0x0057a4.
extern "C" __value_in_regs Words resort_strb_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 230u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005934, text +0x0057b4.
extern "C" __value_in_regs Words resort_ldrb_007754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00593c, text +0x0057bc.
extern "C" __value_in_regs Words status_strbeq_00593c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 229u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005954, text +0x0057d4.
extern "C" __value_in_regs Words bag_ldrb_00a644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005964, text +0x0057e4.
extern "C" __value_in_regs Words status_ldreq_005964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005968, text +0x0057e8.
extern "C" __value_in_regs Words status_ldrne_005968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059d4, text +0x005854.
extern "C" __value_in_regs Words status_add_0059d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 184u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059ec, text +0x00586c.
extern "C" __value_in_regs Words status_add_0059ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f0, text +0x005870.
extern "C" __value_in_regs Words status_str_0059f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f8, text +0x005878.
extern "C" __value_in_regs Words box_str_00ad50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059fc, text +0x00587c.
extern "C" __value_in_regs Words status_add_0059fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a74, text +0x0058f4.
extern "C" __value_in_regs Words status_strb_005a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 228u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a78, text +0x0058f8.
extern "C" __value_in_regs Words resort_strb_02280c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 229u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a7c, text +0x0058fc.
extern "C" __value_in_regs Words status_strb_005a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 230u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a80, text +0x005900.
extern "C" __value_in_regs Words status_strb_005a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 231u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a84, text +0x005904.
extern "C" __value_in_regs Words status_strb_005a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 232u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ac4, text +0x005944.
extern "C" __value_in_regs Words status_mov_005ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005aec, text +0x00596c.
extern "C" __value_in_regs Words status_mov_005aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b14, text +0x005994.
extern "C" __value_in_regs Words gts_mov_010088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs Words gts_mov_014a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bd8, text +0x005a58.
extern "C" __value_in_regs Words status_mvn_005bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005be0, text +0x005a60.
extern "C" __value_in_regs Words status_mov_005be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bfc, text +0x005a7c.
extern "C" __value_in_regs Words status_mvn_005bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = ~119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words status_mov_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 120u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c1c, text +0x005a9c.
extern "C" __value_in_regs Words status_mov_005c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 100u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cc8, text +0x005b48.
extern "C" __value_in_regs Words status_str_005cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1140u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc0, text +0x005c40.
extern "C" __value_in_regs Words status_cmp_00977c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 37u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dcc, text +0x005c4c.
extern "C" __value_in_regs Words status_cmp_009acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ed8, text +0x005d58.
extern "C" __value_in_regs Words battlespot_ldrbne_00cc78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f14, text +0x005d94.
extern "C" __value_in_regs Words status_addhi_005f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f24, text +0x005da4.
extern "C" __value_in_regs Words status_ldrsb_005f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f5c, text +0x005ddc.
extern "C" __value_in_regs Words status_ldrb_005f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f64, text +0x005de4.
extern "C" __value_in_regs Words status_str_005f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f68, text +0x005de8.
extern "C" __value_in_regs Words status_strb_005f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved8) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f78, text +0x005df8.
extern "C" __value_in_regs Words status_strb_005f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 56u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f98, text +0x005e18.
extern "C" __value_in_regs Words status_ldrb_005f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 39u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fa4, text +0x005e24.
extern "C" __value_in_regs Words status_strb_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fbc, text +0x005e3c.
extern "C" __value_in_regs Words status_strb_005fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 39u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fdc, text +0x005e5c.
extern "C" __value_in_regs Words status_ldrb_005fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fe8, text +0x005e68.
extern "C" __value_in_regs Words status_ldrh_005fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fec, text +0x005e6c.
extern "C" __value_in_regs Words status_ldrb_005fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff0, text +0x005e70.
extern "C" __value_in_regs Words status_ldrsb_005ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved5 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff8, text +0x005e78.
extern "C" __value_in_regs Words status_subne_005ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg1 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00601c, text +0x005e9c.
extern "C" __value_in_regs Words status_strb_00601c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00603c, text +0x005ebc.
extern "C" __value_in_regs Words status_ldrb_00603c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006090, text +0x005f10.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006160, text +0x005fe0.
extern "C" __value_in_regs Words status_strb_006160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 9u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061a0, text +0x006020.
extern "C" __value_in_regs Words status_ldrb_0061a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061d0, text +0x006050.
extern "C" __value_in_regs Words resort_add_01ee10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061d8, text +0x006058.
extern "C" __value_in_regs Words status_strb_0061d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061f8, text +0x006078.
extern "C" __value_in_regs Words battlespot_strb_00d768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006220, text +0x0060a0.
extern "C" __value_in_regs Words status_ldrb_006220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00623c, text +0x0060bc.
extern "C" __value_in_regs Words status_add_00623c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006244, text +0x0060c4.
extern "C" __value_in_regs Words status_add_006244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006248, text +0x0060c8.
extern "C" __value_in_regs Words status_add_006248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a0, text +0x006120.
extern "C" __value_in_regs Words status_add_0062a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a8, text +0x006128.
extern "C" __value_in_regs Words status_strb_0062a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d0, text +0x006150.
extern "C" __value_in_regs Words status_add_0062d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d8, text +0x006158.
extern "C" __value_in_regs Words status_strb_0062d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00632c, text +0x0061ac.
extern "C" __value_in_regs Words status_add_00632c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006334, text +0x0061b4.
extern "C" __value_in_regs Words status_ldrb_006334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c4, text +0x006244.
extern "C" __value_in_regs Words status_ldrb_0063c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063f4, text +0x006274.
extern "C" __value_in_regs Words joinfesta_ldrb_00c588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006418, text +0x006298.
extern "C" __value_in_regs Words status_add_006418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00641c, text +0x00629c.
extern "C" __value_in_regs Words status_ldrsb_00641c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006540, text +0x0063c0.
extern "C" __value_in_regs Words status_ldrh_006540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 134u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006558, text +0x0063d8.
extern "C" __value_in_regs Words status_ldreq_006558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00655c, text +0x0063dc.
extern "C" __value_in_regs Words status_cmpeq_00655c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a4, text +0x006424.
extern "C" __value_in_regs Words status_strh_0065a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 134u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006644, text +0x0064c4.
extern "C" __value_in_regs Words status_add_007684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00665c, text +0x0064dc.
extern "C" __value_in_regs Words status_ldrb_00665c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006674, text +0x0064f4.
extern "C" __value_in_regs Words status_ldrb_006674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006770, text +0x0065f0.
extern "C" __value_in_regs Words mysterygift_ldr_008424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006784, text +0x006604.
extern "C" __value_in_regs Words status_add_006784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067b0, text +0x006630.
extern "C" __value_in_regs Words status_ldrb_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067bc, text +0x00663c.
extern "C" __value_in_regs Words status_strbne_0067bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c0, text +0x006640.
extern "C" __value_in_regs Words status_strne_0067c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 380u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006834, text +0x0066b4.
extern "C" __value_in_regs Words status_strb_006834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 388u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068ac, text +0x00672c.
extern "C" __value_in_regs Words status_strh_0068ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 134u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs Words status_strb_0068d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 53u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00699c, text +0x00681c.
extern "C" __value_in_regs Words status_add_00699c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069dc, text +0x00685c.
extern "C" __value_in_regs Words box_add_01a298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a2c, text +0x0068ac.
extern "C" __value_in_regs Words status_uxth_006a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words bag_uxth_010b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac0, text +0x006940.
extern "C" __value_in_regs Words box_uxth_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006af0, text +0x006970.
extern "C" __value_in_regs Words mysterygift_ldr_00f474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c1c, text +0x006a9c.
extern "C" __value_in_regs Words box_cmp_024c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c24, text +0x006aa4.
extern "C" __value_in_regs Words status_subcs_006c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = saved5 - 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c0, text +0x006f40.
extern "C" __value_in_regs Words status_ldrb_0070c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 231u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007270, text +0x0070f0.
extern "C" __value_in_regs Words status_ldreq_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ac, text +0x00712c.
extern "C" __value_in_regs Words status_and_0072ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072e8, text +0x007168.
extern "C" __value_in_regs Words battlespot_add_011738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007320, text +0x0071a0.
extern "C" __value_in_regs Words status_moveq_007320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words status_movne_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007390, text +0x007210.
extern "C" __value_in_regs Words status_strb_007390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007474, text +0x0072f4.
extern "C" __value_in_regs Words status_ldrbne_007474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg0 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007668, text +0x0074e8.
extern "C" __value_in_regs Words joinfesta_movcs_00cca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007768, text +0x0075e8.
extern "C" __value_in_regs Words status_add_007768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00776c, text +0x0075ec.
extern "C" __value_in_regs Words resort_ldrb_00f5f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007780, text +0x007600.
extern "C" __value_in_regs Words status_ldrne_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00778c, text +0x00760c.
extern "C" __value_in_regs Words battlespot_ldr_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007794, text +0x007614.
extern "C" __value_in_regs Words status_ldrne_007794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words gts_ldrb_0192d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c8, text +0x007648.
extern "C" __value_in_regs Words nbr_ldrb_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007834, text +0x0076b4.
extern "C" __value_in_regs Words status_ldreq_007834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00786c, text +0x0076ec.
extern "C" __value_in_regs Words status_ldrne_00786c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078c4, text +0x007744.
extern "C" __value_in_regs Words status_add_0078c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078d8, text +0x007758.
extern "C" __value_in_regs Words box_strb_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00792c, text +0x0077ac.
extern "C" __value_in_regs Words status_ldrb_00792c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007930, text +0x0077b0.
extern "C" __value_in_regs Words status_strb_007930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 231u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00795c, text +0x0077dc.
extern "C" __value_in_regs Words status_strne_00795c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007968, text +0x0077e8.
extern "C" __value_in_regs Words mysterygift_strb_0027e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 94u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b64, text +0x0079e4.
extern "C" __value_in_regs Words status_ldrne_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b8c, text +0x007a0c.
extern "C" __value_in_regs Words status_ldr_007b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c28, text +0x007aa8.
extern "C" __value_in_regs Words status_strb_007c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c30, text +0x007ab0.
extern "C" __value_in_regs Words gts_lsl_013ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c98, text +0x007b18.
extern "C" __value_in_regs Words status_ldr_007cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cf0, text +0x007b70.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dac, text +0x007c2c.
extern "C" __value_in_regs Words status_ldrbeq_007dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e5c, text +0x007cdc.
extern "C" __value_in_regs Words status_cmp_007e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 37u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e6c, text +0x007cec.
extern "C" __value_in_regs Words status_cmp_007e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e9c, text +0x007d1c.
extern "C" __value_in_regs Words kawaigari_cmp_011c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 50u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007eb0, text +0x007d30.
extern "C" __value_in_regs Words status_strb_007eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ec0, text +0x007d40.
extern "C" __value_in_regs Words status_ldrb_007ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ee0, text +0x007d60.
extern "C" __value_in_regs Words status_ldrsb_007ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved7 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ef0, text +0x007d70.
extern "C" __value_in_regs Words status_str_007ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 12u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f18, text +0x007d98.
extern "C" __value_in_regs Words status_strb_007f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 20u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f1c, text +0x007d9c.
extern "C" __value_in_regs Words status_strb_007f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 21u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00819c, text +0x00801c.
extern "C" __value_in_regs Words box_ldrb_00c038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008288, text +0x008108.
extern "C" __value_in_regs Words status_strb_008b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008528, text +0x0083a8.
extern "C" __value_in_regs Words gts_ldrb_00ed58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085b0, text +0x008430.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00873c, text +0x0085bc.
extern "C" __value_in_regs Words resort_ldr_01cb80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00879c, text +0x00861c.
extern "C" __value_in_regs Words status_sub_00ae68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087a0, text +0x008620.
extern "C" __value_in_regs Words joinfesta_and_009df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087d8, text +0x008658.
extern "C" __value_in_regs Words box_add_0217e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087e0, text +0x008660.
extern "C" __value_in_regs Words status_lsr_00aeac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008894, text +0x008714.
extern "C" __value_in_regs Words status_add_008894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a0, text +0x008720.
extern "C" __value_in_regs Words battlespot_add_001dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a4, text +0x008724.
extern "C" __value_in_regs Words status_ldr_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a8, text +0x008728.
extern "C" __value_in_regs Words status_ldr_0088a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088dc, text +0x00875c.
extern "C" __value_in_regs Words box_add_012904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008900, text +0x008780.
extern "C" __value_in_regs Words box_add_005940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008904, text +0x008784.
extern "C" __value_in_regs Words status_add_008904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b0c, text +0x00898c.
extern "C" __value_in_regs Words gts_add_006060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b98, text +0x008a18.
extern "C" __value_in_regs Words status_ldreq_008b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bac, text +0x008a2c.
extern "C" __value_in_regs Words status_ldr_008cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc8, text +0x008a48.
extern "C" __value_in_regs Words status_add_008bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 32u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd4, text +0x008a54.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be4, text +0x008a64.
extern "C" __value_in_regs Words kawaigari_add_0195d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be8, text +0x008a68.
extern "C" __value_in_regs Words battlespot_add_00c3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c30, text +0x008ab0.
extern "C" __value_in_regs Words status_add_008c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c9c, text +0x008b1c.
extern "C" __value_in_regs Words status_ldreq_008c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e34, text +0x008cb4.
extern "C" __value_in_regs Words kawaigari_subeq_016e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea0, text +0x008d20.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009018, text +0x008e98.
extern "C" __value_in_regs Words status_mov_009018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 16777216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009024, text +0x008ea4.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009060, text +0x008ee0.
extern "C" __value_in_regs Words status_ldrne_009060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009128, text +0x008fa8.
extern "C" __value_in_regs Words status_ldr_009128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b0, text +0x009030.
extern "C" __value_in_regs Words kawaigari_mov_013fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091e4, text +0x009064.
extern "C" __value_in_regs Words status_str_0091e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009214, text +0x009094.
extern "C" __value_in_regs Words status_add_009214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092a8, text +0x009128.
extern "C" __value_in_regs Words status_sub_0092a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c8, text +0x009148.
extern "C" __value_in_regs Words status_add_0092c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d4, text +0x009154.
extern "C" __value_in_regs Words status_ldr_0092d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092e0, text +0x009160.
extern "C" __value_in_regs Words status_add_0092e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009308, text +0x009188.
extern "C" __value_in_regs Words status_mov_009308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009344, text +0x0091c4.
extern "C" __value_in_regs Words status_mov_009344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093a0, text +0x009220.
extern "C" __value_in_regs Words resort_add_01f078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009410, text +0x009290.
extern "C" __value_in_regs Words joinfesta_strb_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009450, text +0x0092d0.
extern "C" __value_in_regs Words status_add_009450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094c8, text +0x009348.
extern "C" __value_in_regs Words battlespot_ldr_0129a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00956c, text +0x0093ec.
extern "C" __value_in_regs Words gts_add_010220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009578, text +0x0093f8.
extern "C" __value_in_regs Words status_ldr_009578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095a0, text +0x009420.
extern "C" __value_in_regs Words gts_movls_012d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095c0, text +0x009440.
extern "C" __value_in_regs Words status_str_0095c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009620, text +0x0094a0.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009648, text +0x0094c8.
extern "C" __value_in_regs Words status_add_009648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00964c, text +0x0094cc.
extern "C" __value_in_regs Words status_str_00964c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009650, text +0x0094d0.
extern "C" __value_in_regs Words box_str_01e7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009658, text +0x0094d8.
extern "C" __value_in_regs Words gts_add_010e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009668, text +0x0094e8.
extern "C" __value_in_regs Words battlespot_mov_00b59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009670, text +0x0094f0.
extern "C" __value_in_regs Words status_ldr_009750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009698, text +0x009518.
extern "C" __value_in_regs Words bag_cmp_0076d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096fc, text +0x00957c.
extern "C" __value_in_regs Words status_cmp_0096fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009778, text +0x0095f8.
extern "C" __value_in_regs Words status_ldr_009778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 936u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009788, text +0x009608.
extern "C" __value_in_regs Words box_cmp_016ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097a8, text +0x009628.
extern "C" __value_in_regs Words status_ldrb_0097a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097ac, text +0x00962c.
extern "C" __value_in_regs Words status_and_0097ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097b0, text +0x009630.
extern "C" __value_in_regs Words status_strb_0097b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097b8, text +0x009638.
extern "C" __value_in_regs Words status_ldr_0097cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097c0, text +0x009640.
extern "C" __value_in_regs Words status_movcs_0097c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097c4, text +0x009644.
extern "C" __value_in_regs Words status_movcc_0097c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097d4, text +0x009654.
extern "C" __value_in_regs Words status_movcs_0097d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097d8, text +0x009658.
extern "C" __value_in_regs Words status_movcc_0097d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00983c, text +0x0096bc.
extern "C" __value_in_regs Words status_add_00983c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009840, text +0x0096c0.
extern "C" __value_in_regs Words status_add_009840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098c0, text +0x009740.
extern "C" __value_in_regs Words status_ldr_009eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00992c, text +0x0097ac.
extern "C" __value_in_regs Words status_ldrne_00992c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00995c, text +0x0097dc.
extern "C" __value_in_regs Words status_ldrb_009e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099b0, text +0x009830.
extern "C" __value_in_regs Words status_ldr_0099b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a1c, text +0x00989c.
extern "C" __value_in_regs Words status_strb_009a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1149u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a34, text +0x0098b4.
extern "C" __value_in_regs Words status_strb_009a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a48, text +0x0098c8.
extern "C" __value_in_regs Words nbr_ldrb_004354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a54, text +0x0098d4.
extern "C" __value_in_regs Words status_ldrsb_009ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg0 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a90, text +0x009910.
extern "C" __value_in_regs Words status_str_009a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009aa8, text +0x009928.
extern "C" __value_in_regs Words status_str_009aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 928u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ac0, text +0x009940.
extern "C" __value_in_regs Words status_ldr_009ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b24, text +0x0099a4.
extern "C" __value_in_regs Words status_str_009b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 936u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b40, text +0x0099c0.
extern "C" __value_in_regs Words status_str_009b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1144u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b44, text +0x0099c4.
extern "C" __value_in_regs Words status_ldrb_009b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b50, text +0x0099d0.
extern "C" __value_in_regs Words status_ldr_009b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b70, text +0x0099f0.
extern "C" __value_in_regs Words status_str_009b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 920u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b9c, text +0x009a1c.
extern "C" __value_in_regs Words status_ldr_009b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 1144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bdc, text +0x009a5c.
extern "C" __value_in_regs Words status_ldr_009d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 932u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bec, text +0x009a6c.
extern "C" __value_in_regs Words status_ldr_009d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 924u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c34, text +0x009ab4.
extern "C" __value_in_regs Words status_ldr_009c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c7c, text +0x009afc.
extern "C" __value_in_regs Words status_add_009c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cac, text +0x009b2c.
extern "C" __value_in_regs Words status_ldr_009cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 936u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cd4, text +0x009b54.
extern "C" __value_in_regs Words status_ldr_009cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d30, text +0x009bb0.
extern "C" __value_in_regs Words status_ldr_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 932u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009db4, text +0x009c34.
extern "C" __value_in_regs Words status_str_009db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 924u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dbc, text +0x009c3c.
extern "C" __value_in_regs Words status_str_009dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 928u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc0, text +0x009c40.
extern "C" __value_in_regs Words status_str_009dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 1136u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc4, text +0x009c44.
extern "C" __value_in_regs Words status_str_009dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 1140u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dcc, text +0x009c4c.
extern "C" __value_in_regs Words status_strb_009dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 1148u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dd0, text +0x009c50.
extern "C" __value_in_regs Words status_strb_009dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 1149u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e10, text +0x009c90.
extern "C" __value_in_regs Words status_ldrsb_009e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg1 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e94, text +0x009d14.
extern "C" __value_in_regs Words status_ldrb_009e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f38, text +0x009db8.
extern "C" __value_in_regs Words battlespot_mov_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f64, text +0x009de4.
extern "C" __value_in_regs Words status_ldr_009f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fb0, text +0x009e30.
extern "C" __value_in_regs Words status_str_009fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fc0, text +0x009e40.
extern "C" __value_in_regs Words box_mov_01c224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fd0, text +0x009e50.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fd4, text +0x009e54.
extern "C" __value_in_regs Words box_orr_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fd8, text +0x009e58.
extern "C" __value_in_regs Words box_lsl_005680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fdc, text +0x009e5c.
extern "C" __value_in_regs Words box_bic_01d25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fe0, text +0x009e60.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fe4, text +0x009e64.
extern "C" __value_in_regs Words status_orr_009fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a11c, text +0x009f9c.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1e8, text +0x00a068.
extern "C" __value_in_regs Words status_strb_00a2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a210, text +0x00a090.
extern "C" __value_in_regs Words status_ldrb_00a210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a228, text +0x00a0a8.
extern "C" __value_in_regs Words status_add_00a228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a26c, text +0x00a0ec.
extern "C" __value_in_regs Words status_strb_00a26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 26u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a27c, text +0x00a0fc.
extern "C" __value_in_regs Words status_add_00a27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2a8, text +0x00a128.
extern "C" __value_in_regs Words status_strb_00a2a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 26u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a30c, text +0x00a18c.
extern "C" __value_in_regs Words status_ldr_00a30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a378, text +0x00a1f8.
extern "C" __value_in_regs Words status_ldrb_00a378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a444, text +0x00a2c4.
extern "C" __value_in_regs Words battlespot_ldrne_00e61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a484, text +0x00a304.
extern "C" __value_in_regs Words status_strne_00a484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved6 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4ec, text +0x00a36c.
extern "C" __value_in_regs Words status_add_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a594, text +0x00a414.
extern "C" __value_in_regs Words mysterygift_ldrb_0050f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a644, text +0x00a4c4.
extern "C" __value_in_regs Words resort_ldrb_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a92c, text +0x00a7ac.
extern "C" __value_in_regs Words status_ldrsb_00a92c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a934, text +0x00a7b4.
extern "C" __value_in_regs Words status_strb_00a934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a96c, text +0x00a7ec.
extern "C" __value_in_regs Words status_ldrb_00a96c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9c0, text +0x00a840.
extern "C" __value_in_regs Words battlespot_ldrb_014ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9c8, text +0x00a848.
extern "C" __value_in_regs Words gts_strb_019618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 38u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa80, text +0x00a900.
extern "C" __value_in_regs Words status_strb_00aa80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa84, text +0x00a904.
extern "C" __value_in_regs Words status_strb_00aa84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 27u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa8c, text +0x00a90c.
extern "C" __value_in_regs Words status_strb_00aa8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 29u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaa0, text +0x00a920.
extern "C" __value_in_regs Words joinfesta_strb_008ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 39u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aab8, text +0x00a938.
extern "C" __value_in_regs Words status_mov_00aab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac70, text +0x00aaf0.
extern "C" __value_in_regs Words status_ldr_00ac70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac84, text +0x00ab04.
extern "C" __value_in_regs Words status_addls_00ac84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac88, text +0x00ab08.
extern "C" __value_in_regs Words status_ldrls_00ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 936u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acd8, text +0x00ab58.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acdc, text +0x00ab5c.
extern "C" __value_in_regs Words box_ldrb_0114a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad98, text +0x00ac18.
extern "C" __value_in_regs Words status_strbeq_00ad98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 232u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af98, text +0x00ae18.
extern "C" __value_in_regs Words status_sub_00af98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afd4, text +0x00ae54.
extern "C" __value_in_regs Words gts_sub_016798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0c4, text +0x00af44.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b100, text +0x00af80.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b26c, text +0x00b0ec.
extern "C" __value_in_regs Words status_sub_00b26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6d8, text +0x00b558.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b708, text +0x00b588.
extern "C" __value_in_regs Words status_sub_00b744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b778, text +0x00b5f8.
extern "C" __value_in_regs Words status_add_00b778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1020u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b77c, text +0x00b5fc.
extern "C" __value_in_regs Words status_ldrsb_00b77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b788, text +0x00b608.
extern "C" __value_in_regs Words status_orr_00b788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | (arg1 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b78c, text +0x00b60c.
extern "C" __value_in_regs Words status_orr_00b78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | (arg1 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b794, text +0x00b614.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
