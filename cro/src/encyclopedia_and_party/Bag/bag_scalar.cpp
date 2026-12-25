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

// File 0x000da4, text +0x000c24.
extern "C" __value_in_regs Words bag_ldrb_000da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 458u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words bag_ldrsh_013d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg1 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words bag_orrne_00ad50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 | 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words box_ldr_00644c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words bag_add_000f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f5c, text +0x000ddc.
extern "C" __value_in_regs Words bag_add_003d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words kawaigari_ldr_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f9c, text +0x000e1c.
extern "C" __value_in_regs Words bag_ldr_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00101c, text +0x000e9c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001048, text +0x000ec8.
extern "C" __value_in_regs Words bag_ldrb_001048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 458u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00109c, text +0x000f1c.
extern "C" __value_in_regs Words bag_strbeq_00109c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 536u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a4, text +0x000f24.
extern "C" __value_in_regs Words bag_ldrb_0010a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010cc, text +0x000f4c.
extern "C" __value_in_regs Words bag_ldrsh_0010cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved5 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs Words bag_strb_001110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 536u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001144, text +0x000fc4.
extern "C" __value_in_regs Words battlespot_ldr_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001148, text +0x000fc8.
extern "C" __value_in_regs Words bag_ldr_001148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words resort_ldr_022064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words bag_ldrne_001174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words bag_moveq_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c4, text +0x001044.
extern "C" __value_in_regs Words kawaigari_ldr_0164dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d8, text +0x001058.
extern "C" __value_in_regs Words bag_strb_001294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 458u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words bag_ldrne_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001220, text +0x0010a0.
extern "C" __value_in_regs Words bag_strh_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 198u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words bag_ldrsh_001234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved5 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00125c, text +0x0010dc.
extern "C" __value_in_regs Words bag_ldrsh_00125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(saved5 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00131c, text +0x00119c.
extern "C" __value_in_regs Words bag_eor_00131c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 ^ (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs Words bag_add_001320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg2 + 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words bag_add_001330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words sequenceplayer_add_004630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001368, text +0x0011e8.
extern "C" __value_in_regs Words bag_ldr_001448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words sequenceplayer_mov_00a52c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00141c, text +0x00129c.
extern "C" __value_in_regs Words bag_str_00141c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014fc, text +0x00137c.
extern "C" __value_in_regs Words bag_str_0014fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 420u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001524, text +0x0013a4.
extern "C" __value_in_regs Words battlespot_add_00d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words bag_strb_001944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 448u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00156c, text +0x0013ec.
extern "C" __value_in_regs Words resort_add_01f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015bc, text +0x00143c.
extern "C" __value_in_regs Words bag_ldrh_0015bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c8, text +0x001448.
extern "C" __value_in_regs Words bag_add_0015c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d0, text +0x001450.
extern "C" __value_in_regs Words bag_add_0015d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words bag_moveq_00160c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs Words bag_movne_001610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 130u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001660, text +0x0014e0.
extern "C" __value_in_regs Words bag_add_00196c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d0, text +0x001550.
extern "C" __value_in_regs Words bag_ldr_0016d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001740, text +0x0015c0.
extern "C" __value_in_regs Words bag_ldr_00b288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words bag_ldrb_00175c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017bc, text +0x00163c.
extern "C" __value_in_regs Words bag_strh_0017bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 198u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words bag_strb_001904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 536u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words bag_ldrsh_00b464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved6 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words bag_strb_0018b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 457u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words bag_strbne_001850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 536u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001864, text +0x0016e4.
extern "C" __value_in_regs Words bag_ldrb_001864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 203u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001894, text +0x001714.
extern "C" __value_in_regs Words bag_ldrb_001894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 457u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a4, text +0x001724.
extern "C" __value_in_regs Words bag_strb_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 457u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018bc, text +0x00173c.
extern "C" __value_in_regs Words bag_strb_0018bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 458u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words bag_ldrsh_0018d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(saved6 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words bag_add_00ed7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001948, text +0x0017c8.
extern "C" __value_in_regs Words bag_uxth_001948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00197c, text +0x0017fc.
extern "C" __value_in_regs Words bag_mov_00197c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a8, text +0x001828.
extern "C" __value_in_regs Words bag_movne_0019a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ac, text +0x00182c.
extern "C" __value_in_regs Words bag_moveq_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words bag_mov_001a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a28, text +0x0018a8.
extern "C" __value_in_regs Words kawaigari_ldr_0164ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b18, text +0x001998.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b44, text +0x0019c4.
extern "C" __value_in_regs Words sequenceplayer_add_005fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b54, text +0x0019d4.
extern "C" __value_in_regs Words bag_ldr_001b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 148u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words bag_add_001bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words bag_add_001bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc8, text +0x001a48.
extern "C" __value_in_regs Words bag_add_001bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c1c, text +0x001a9c.
extern "C" __value_in_regs Words bag_ldrh_001c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c60, text +0x001ae0.
extern "C" __value_in_regs Words resort_ldr_020be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc8, text +0x001b48.
extern "C" __value_in_regs Words bag_add_001cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ccc, text +0x001b4c.
extern "C" __value_in_regs Words bag_add_001ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved8 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cec, text +0x001b6c.
extern "C" __value_in_regs Words bag_add_001cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d14, text +0x001b94.
extern "C" __value_in_regs Words gts_mov_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec8, text +0x001d48.
extern "C" __value_in_regs Words box_add_01e344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words box_add_01177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed4, text +0x001d54.
extern "C" __value_in_regs Words bag_ldr_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee4, text +0x001d64.
extern "C" __value_in_regs Words bag_str_001ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 472u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee8, text +0x001d68.
extern "C" __value_in_regs Words bag_add_001ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words bag_ldr_001ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words sequenceplayer_ldr_008750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f1c, text +0x001d9c.
extern "C" __value_in_regs Words bag_ldr_00b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f58, text +0x001dd8.
extern "C" __value_in_regs Words bag_ldr_00b3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f98, text +0x001e18.
extern "C" __value_in_regs Words bag_ldr_001fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002010, text +0x001e90.
extern "C" __value_in_regs Words joinfesta_ldr_008bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 136u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002030, text +0x001eb0.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words bag_ldr_002094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002150, text +0x001fd0.
extern "C" __value_in_regs Words bag_add_002150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00217c, text +0x001ffc.
extern "C" __value_in_regs Words bag_str_00217c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 444u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002184, text +0x002004.
extern "C" __value_in_regs Words bag_strb_002184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 456u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002188, text +0x002008.
extern "C" __value_in_regs Words bag_strb_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 457u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00218c, text +0x00200c.
extern "C" __value_in_regs Words bag_strb_00218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 458u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002190, text +0x002010.
extern "C" __value_in_regs Words bag_strb_002190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 459u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a0, text +0x002020.
extern "C" __value_in_regs Words bag_add_0021a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a8, text +0x002028.
extern "C" __value_in_regs Words bag_strb_0021a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 72u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words joinfesta_sub_00d9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs Words bag_sub_0021b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b8, text +0x002038.
extern "C" __value_in_regs Words bag_str_0021b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 448u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021bc, text +0x00203c.
extern "C" __value_in_regs Words bag_strh_0021bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 196u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00220c, text +0x00208c.
extern "C" __value_in_regs Words bag_str_002270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00222c, text +0x0020ac.
extern "C" __value_in_regs Words mysterygift_str_0093d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 396u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words bag_strb_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002304, text +0x002184.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002338, text +0x0021b8.
extern "C" __value_in_regs Words bag_ldrsh_013e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 154u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002374, text +0x0021f4.
extern "C" __value_in_regs Words bag_ldrh_013ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 154u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002384, text +0x002204.
extern "C" __value_in_regs Words bag_movlt_013eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a4, text +0x002224.
extern "C" __value_in_regs Words bag_ldrsh_013ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 154u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b0, text +0x002230.
extern "C" __value_in_regs Words box_movge_009868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f4, text +0x002274.
extern "C" __value_in_regs Words bag_sub_002428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00241c, text +0x00229c.
extern "C" __value_in_regs Words bag_str_00241c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002424, text +0x0022a4.
extern "C" __value_in_regs Words bag_str_002424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002488, text +0x002308.
extern "C" __value_in_regs Words bag_add_0083b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002490, text +0x002310.
extern "C" __value_in_regs Words bag_add_002490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002494, text +0x002314.
extern "C" __value_in_regs Words resort_add_00f1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d4, text +0x002354.
extern "C" __value_in_regs Words box_ldr_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words bag_strh_013f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words bag_strb_013f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d4, text +0x002454.
extern "C" __value_in_regs Words kawaigari_ldrb_00a5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f0, text +0x002470.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00265c, text +0x0024dc.
extern "C" __value_in_regs Words mysterygift_add_0031b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a0, text +0x002520.
extern "C" __value_in_regs Words bag_add_0026a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c8, text +0x002548.
extern "C" __value_in_regs Words bag_ldr_0026c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e8, text +0x002568.
extern "C" __value_in_regs Words mysterygift_mov_012a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002764, text +0x0025e4.
extern "C" __value_in_regs Words bag_mov_002764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f4, text +0x002674.
extern "C" __value_in_regs Words bag_ldr_0027f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002814, text +0x002694.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00285c, text +0x0026dc.
extern "C" __value_in_regs Words bag_ldr_00285c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 148u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a0, text +0x002720.
extern "C" __value_in_regs Words kawaigari_ldrb_016b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002904, text +0x002784.
extern "C" __value_in_regs Words bag_ldrh_002904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002968, text +0x0027e8.
extern "C" __value_in_regs Words bag_add_002968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = temp + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002988, text +0x002808.
extern "C" __value_in_regs Words bag_strh_002988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 152u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00298c, text +0x00280c.
extern "C" __value_in_regs Words bag_strh_00ac1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 154u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002994, text +0x002814.
extern "C" __value_in_regs Words sequenceplayer_strb_010888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a0, text +0x002820.
extern "C" __value_in_regs Words bag_strb_0029a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa0, text +0x002920.
extern "C" __value_in_regs Words bag_ldr_002b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa4, text +0x002924.
extern "C" __value_in_regs Words bag_ldr_002aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab0, text +0x002930.
extern "C" __value_in_regs Words bag_sub_0048d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab8, text +0x002938.
extern "C" __value_in_regs Words bag_movgt_002ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002abc, text +0x00293c.
extern "C" __value_in_regs Words bag_mvngt_002abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = ~3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac4, text +0x002944.
extern "C" __value_in_regs Words bag_ldr_004a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac8, text +0x002948.
extern "C" __value_in_regs Words bag_add_002ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad0, text +0x002950.
extern "C" __value_in_regs Words bag_add_002ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad8, text +0x002958.
extern "C" __value_in_regs Words bag_ldr_002ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002adc, text +0x00295c.
extern "C" __value_in_regs Words bag_ldr_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af0, text +0x002970.
extern "C" __value_in_regs Words bag_sub_002af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b08, text +0x002988.
extern "C" __value_in_regs Words bag_movle_00498c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg3 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words bag_and_002b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words bag_ldr_002b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(saved6 + temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b24, text +0x0029a4.
extern "C" __value_in_regs Words bag_ldr_002b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs Words bag_add_002b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b44, text +0x0029c4.
extern "C" __value_in_regs Words bag_add_002b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words bag_ldr_002b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b4c, text +0x0029cc.
extern "C" __value_in_regs Words bag_ldr_002b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b50, text +0x0029d0.
extern "C" __value_in_regs Words resort_add_017c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b54, text +0x0029d4.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b60, text +0x0029e0.
extern "C" __value_in_regs Words kawaigari_add_010590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b68, text +0x0029e8.
extern "C" __value_in_regs Words bag_ldr_002b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b70, text +0x0029f0.
extern "C" __value_in_regs Words bag_ldr_002b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b74, text +0x0029f4.
extern "C" __value_in_regs Words bag_ldr_002b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c28, text +0x002aa8.
extern "C" __value_in_regs Words kawaigari_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c9c, text +0x002b1c.
extern "C" __value_in_regs Words bag_ldrb_002c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 221u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d58, text +0x002bd8.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e10, text +0x002c90.
extern "C" __value_in_regs Words bag_ldr_002e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e24, text +0x002ca4.
extern "C" __value_in_regs Words bag_str_002e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 216u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ee8, text +0x002d68.
extern "C" __value_in_regs Words resort_str_01f0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eec, text +0x002d6c.
extern "C" __value_in_regs Words bag_str_002eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002efc, text +0x002d7c.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f40, text +0x002dc0.
extern "C" __value_in_regs Words bag_add_002f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 932u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f5c, text +0x002ddc.
extern "C" __value_in_regs Words box_ldr_01aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f64, text +0x002de4.
extern "C" __value_in_regs Words box_mov_01c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f6c, text +0x002dec.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f78, text +0x002df8.
extern "C" __value_in_regs Words gts_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f7c, text +0x002dfc.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f8c, text +0x002e0c.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f9c, text +0x002e1c.
extern "C" __value_in_regs Words gts_add_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc0, text +0x002e40.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc8, text +0x002e48.
extern "C" __value_in_regs Words box_add_00a89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd4, text +0x002e54.
extern "C" __value_in_regs Words bag_add_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd8, text +0x002e58.
extern "C" __value_in_regs Words bag_str_002fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fdc, text +0x002e5c.
extern "C" __value_in_regs Words bag_ldr_002fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words bag_ldr_002ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 208u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff8, text +0x002e78.
extern "C" __value_in_regs Words gts_add_006c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003004, text +0x002e84.
extern "C" __value_in_regs Words bag_str_003004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + saved6) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003008, text +0x002e88.
extern "C" __value_in_regs Words bag_add_003008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00300c, text +0x002e8c.
extern "C" __value_in_regs Words box_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003048, text +0x002ec8.
extern "C" __value_in_regs Words bag_ldrh_003904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00305c, text +0x002edc.
extern "C" __value_in_regs Words bag_ldrh_013180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003064, text +0x002ee4.
extern "C" __value_in_regs Words bag_ldr_003064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003088, text +0x002f08.
extern "C" __value_in_regs Words gts_add_002030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003090, text +0x002f10.
extern "C" __value_in_regs Words bag_subhi_003090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a8, text +0x002f28.
extern "C" __value_in_regs Words bag_add_0030a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030ac, text +0x002f2c.
extern "C" __value_in_regs Words bag_ldr_0030ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003104, text +0x002f84.
extern "C" __value_in_regs Words bag_add_003104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003120, text +0x002fa0.
extern "C" __value_in_regs Words bag_add_003120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003154, text +0x002fd4.
extern "C" __value_in_regs Words resort_ldr_007170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e4, text +0x003064.
extern "C" __value_in_regs Words bag_lsr_0039b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f4, text +0x003074.
extern "C" __value_in_regs Words bag_bic_0039c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003238, text +0x0030b8.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00323c, text +0x0030bc.
extern "C" __value_in_regs Words bag_add_00323c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003248, text +0x0030c8.
extern "C" __value_in_regs Words bag_add_003248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00327c, text +0x0030fc.
extern "C" __value_in_regs Words bag_ldr_012f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00328c, text +0x00310c.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032bc, text +0x00313c.
extern "C" __value_in_regs Words bag_str_0032bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c4, text +0x003144.
extern "C" __value_in_regs Words bag_str_0032c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 92u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00333c, text +0x0031bc.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003354, text +0x0031d4.
extern "C" __value_in_regs Words bag_mov_003354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003374, text +0x0031f4.
extern "C" __value_in_regs Words bag_str_003374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033cc, text +0x00324c.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033f4, text +0x003274.
extern "C" __value_in_regs Words box_mov_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003408, text +0x003288.
extern "C" __value_in_regs Words sequenceplayer_mov_00a848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003414, text +0x003294.
extern "C" __value_in_regs Words kawaigari_ldr_005048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034cc, text +0x00334c.
extern "C" __value_in_regs Words bag_ldr_0034cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003500, text +0x003380.
extern "C" __value_in_regs Words sequenceplayer_mov_00a944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035ac, text +0x00342c.
extern "C" __value_in_regs Words bag_ldrh_0070e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b0, text +0x003430.
extern "C" __value_in_regs Words bag_ldrh_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words kawaigari_rsb_00ff64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 120u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b8, text +0x003438.
extern "C" __value_in_regs Words kawaigari_sub_00ff68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035e4, text +0x003464.
extern "C" __value_in_regs Words bag_strh_0035e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 230u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035e8, text +0x003468.
extern "C" __value_in_regs Words bag_strh_0035e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 232u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003644, text +0x0034c4.
extern "C" __value_in_regs Words bag_ldr_003644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003700, text +0x003580.
extern "C" __value_in_regs Words box_cmp_0133ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words bag_strh_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 230u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00370c, text +0x00358c.
extern "C" __value_in_regs Words bag_strh_00370c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 232u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003710, text +0x003590.
extern "C" __value_in_regs Words bag_strhne_003710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 234u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00371c, text +0x00359c.
extern "C" __value_in_regs Words bag_strhne_00371c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(arg0 + 236u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b4, text +0x003634.
extern "C" __value_in_regs Words bag_strh_003868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 234u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b8, text +0x003638.
extern "C" __value_in_regs Words bag_strh_0037b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 236u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e8, text +0x003668.
extern "C" __value_in_regs Words bag_mov_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00380c, text +0x00368c.
extern "C" __value_in_regs Words bag_strh_00380c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 236u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003834, text +0x0036b4.
extern "C" __value_in_regs Words bag_mvnne_003834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words bag_strheq_00385c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 234u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words bag_strh_003870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e0, text +0x003760.
extern "C" __value_in_regs Words bag_ldr_0038e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words box_orr_01a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b78, text +0x0039f8.
extern "C" __value_in_regs Words bag_add_003b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs Words bag_str_003ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba8, text +0x003a28.
extern "C" __value_in_regs Words bag_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb0, text +0x003a30.
extern "C" __value_in_regs Words bag_str_003bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 48u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb8, text +0x003a38.
extern "C" __value_in_regs Words bag_str_003bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc0, text +0x003a40.
extern "C" __value_in_regs Words bag_str_003bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 56u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc8, text +0x003a48.
extern "C" __value_in_regs Words bag_str_003bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd0, text +0x003a50.
extern "C" __value_in_regs Words bag_str_003bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd8, text +0x003a58.
extern "C" __value_in_regs Words bag_str_003bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 88u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be0, text +0x003a60.
extern "C" __value_in_regs Words bag_str_003be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be8, text +0x003a68.
extern "C" __value_in_regs Words bag_str_003be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bf0, text +0x003a70.
extern "C" __value_in_regs Words bag_str_003bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bf8, text +0x003a78.
extern "C" __value_in_regs Words bag_str_003bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c00, text +0x003a80.
extern "C" __value_in_regs Words bag_str_003c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c08, text +0x003a88.
extern "C" __value_in_regs Words bag_str_003c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c10, text +0x003a90.
extern "C" __value_in_regs Words bag_str_003c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c18, text +0x003a98.
extern "C" __value_in_regs Words bag_str_003c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c20, text +0x003aa0.
extern "C" __value_in_regs Words bag_str_003c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c28, text +0x003aa8.
extern "C" __value_in_regs Words bag_str_003c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c30, text +0x003ab0.
extern "C" __value_in_regs Words bag_str_003c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words bag_str_003c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words bag_str_003c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c48, text +0x003ac8.
extern "C" __value_in_regs Words bag_str_003c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c50, text +0x003ad0.
extern "C" __value_in_regs Words bag_str_003c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 228u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c58, text +0x003ad8.
extern "C" __value_in_regs Words bag_str_003c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 232u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c60, text +0x003ae0.
extern "C" __value_in_regs Words bag_str_003c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 236u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c68, text +0x003ae8.
extern "C" __value_in_regs Words bag_str_003c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c70, text +0x003af0.
extern "C" __value_in_regs Words bag_str_003c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 264u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c78, text +0x003af8.
extern "C" __value_in_regs Words bag_str_003c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 268u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words bag_str_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 272u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c88, text +0x003b08.
extern "C" __value_in_regs Words bag_str_003c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 276u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c94, text +0x003b14.
extern "C" __value_in_regs Words resort_ldr_0105f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c9c, text +0x003b1c.
extern "C" __value_in_regs Words bag_ldrb_003c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca0, text +0x003b20.
extern "C" __value_in_regs Words bag_add_003db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words bag_moveq_003ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cac, text +0x003b2c.
extern "C" __value_in_regs Words bag_movne_003cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cd4, text +0x003b54.
extern "C" __value_in_regs Words bag_add_003cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cdc, text +0x003b5c.
extern "C" __value_in_regs Words bag_ldr_003cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ce4, text +0x003b64.
extern "C" __value_in_regs Words bag_lsl_003ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003da0, text +0x003c20.
extern "C" __value_in_regs Words bag_ldr_003da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dfc, text +0x003c7c.
extern "C" __value_in_regs Words bag_ldr_003dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e14, text +0x003c94.
extern "C" __value_in_regs Words bag_add_003e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved9 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e24, text +0x003ca4.
extern "C" __value_in_regs Words bag_add_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e2c, text +0x003cac.
extern "C" __value_in_regs Words bag_ldr_003e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e48, text +0x003cc8.
extern "C" __value_in_regs Words bag_strb_009d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004094, text +0x003f14.
extern "C" __value_in_regs Words kawaigari_add_00e9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004098, text +0x003f18.
extern "C" __value_in_regs Words bag_add_004098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b0, text +0x003f30.
extern "C" __value_in_regs Words resort_ldr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d4, text +0x003f54.
extern "C" __value_in_regs Words gts_ldr_0101e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040dc, text +0x003f5c.
extern "C" __value_in_regs Words bag_cmp_0040dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 7u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040e0, text +0x003f60.
extern "C" __value_in_regs Words bag_subcs_0040e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 >= arg3)
        arg0 = temp - 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040e8, text +0x003f68.
extern "C" __value_in_regs Words resort_movhi_015ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f8, text +0x003f78.
extern "C" __value_in_regs Words gts_str_015324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004104, text +0x003f84.
extern "C" __value_in_regs Words bag_subne_004104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        arg0 = temp - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004110, text +0x003f90.
extern "C" __value_in_regs Words bag_movls_004110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004130, text +0x003fb0.
extern "C" __value_in_regs Words bag_lsl_014128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004134, text +0x003fb4.
extern "C" __value_in_regs Words bag_lsr_01412c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004150, text +0x003fd0.
extern "C" __value_in_regs Words bag_ldr_004150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004158, text +0x003fd8.
extern "C" __value_in_regs Words bag_lsl_006b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00415c, text +0x003fdc.
extern "C" __value_in_regs Words resort_lsr_0104c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00416c, text +0x003fec.
extern "C" __value_in_regs Words bag_strcc_00416c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words bag_sub_004174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00419c, text +0x00401c.
extern "C" __value_in_regs Words bag_str_00419c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041c8, text +0x004048.
extern "C" __value_in_regs Words bag_ldr_013fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041cc, text +0x00404c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d4, text +0x004054.
extern "C" __value_in_regs Words bag_ldrbeq_013fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d8, text +0x004058.
extern "C" __value_in_regs Words bag_addeq_013fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041dc, text +0x00405c.
extern "C" __value_in_regs Words bag_movne_013fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs Words bag_cmp_004240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 47u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00424c, text +0x0040cc.
extern "C" __value_in_regs Words bag_cmp_00424c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a4, text +0x004124.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042d4, text +0x004154.
extern "C" __value_in_regs Words bag_strb_0042d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004328, text +0x0041a8.
extern "C" __value_in_regs Words bag_bic_01095c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~64512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00432c, text +0x0041ac.
extern "C" __value_in_regs Words bag_strh_00742c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00438c, text +0x00420c.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004478, text +0x0042f8.
extern "C" __value_in_regs Words bag_str_0044a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 224u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004528, text +0x0043a8.
extern "C" __value_in_regs Words bag_add_014050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved8 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004534, text +0x0043b4.
extern "C" __value_in_regs Words bag_ldr_014218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b4, text +0x004434.
extern "C" __value_in_regs Words bag_lsl_0140dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045bc, text +0x00443c.
extern "C" __value_in_regs Words bag_lsr_014450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004640, text +0x0044c0.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004650, text +0x0044d0.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004668, text +0x0044e8.
extern "C" __value_in_regs Words bag_ldrbeq_014190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 213u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004678, text +0x0044f8.
extern "C" __value_in_regs Words bag_ldrh_0141a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 214u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004684, text +0x004504.
extern "C" __value_in_regs Words bag_lsl_0141ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004688, text +0x004508.
extern "C" __value_in_regs Words bag_lsr_0143c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c0, text +0x004640.
extern "C" __value_in_regs Words box_ldr_01ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e8, text +0x004668.
extern "C" __value_in_regs Words bag_ldrb_014298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 213u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00485c, text +0x0046dc.
extern "C" __value_in_regs Words bag_ldrh_00485c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004860, text +0x0046e0.
extern "C" __value_in_regs Words bag_ldrh_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004874, text +0x0046f4.
extern "C" __value_in_regs Words bag_strheq_004874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 234u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004880, text +0x004700.
extern "C" __value_in_regs Words bag_strh_004880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 234u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004888, text +0x004708.
extern "C" __value_in_regs Words bag_strh_004888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004894, text +0x004714.
extern "C" __value_in_regs Words gts_ldr_01456c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words bag_lsl_0049d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 << 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048bc, text +0x00473c.
extern "C" __value_in_regs Words bag_add_0048bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c0, text +0x004740.
extern "C" __value_in_regs Words bag_ldrne_0048c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg0 + 180u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c4, text +0x004744.
extern "C" __value_in_regs Words bag_bic_0048c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 & ~3221225472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c8, text +0x004748.
extern "C" __value_in_regs Words bag_ldrne_0048c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        saved8 = *reinterpret_cast<unsigned *>(temp + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d8, text +0x004758.
extern "C" __value_in_regs Words bag_and_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e8, text +0x004768.
extern "C" __value_in_regs Words bag_add_0048e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ec, text +0x00476c.
extern "C" __value_in_regs Words bag_ldr_0049a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f0, text +0x004770.
extern "C" __value_in_regs Words bag_str_0049ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + (arg1 << 2)) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f8, text +0x004778.
extern "C" __value_in_regs Words bag_bic_004a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~805306368u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048fc, text +0x00477c.
extern "C" __value_in_regs Words bag_bic_004a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~267386880u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004900, text +0x004780.
extern "C" __value_in_regs Words bag_orr_0049bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp | saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004904, text +0x004784.
extern "C" __value_in_regs Words mysterygift_str_00a870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved5) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004910, text +0x004790.
extern "C" __value_in_regs Words bag_mvngt_004910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = ~7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004914, text +0x004794.
extern "C" __value_in_regs Words bag_mvngt_004914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = ~3221225472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004924, text +0x0047a4.
extern "C" __value_in_regs Words bag_add_004924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004928, text +0x0047a8.
extern "C" __value_in_regs Words bag_add_0049e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 + 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004930, text +0x0047b0.
extern "C" __value_in_regs Words bag_bic_0049ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 & ~3221225472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004934, text +0x0047b4.
extern "C" __value_in_regs Words bag_add_0049f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004938, text +0x0047b8.
extern "C" __value_in_regs Words bag_str_0049f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + (arg1 << 2)) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004940, text +0x0047c0.
extern "C" __value_in_regs Words bag_and_004940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved6 & (arg1 << 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words bag_bic_004a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & ~805306368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00494c, text +0x0047cc.
extern "C" __value_in_regs Words bag_bic_004a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & ~267386880u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004950, text +0x0047d0.
extern "C" __value_in_regs Words bag_orr_004a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004960, text +0x0047e0.
extern "C" __value_in_regs Words bag_ldr_004a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004964, text +0x0047e4.
extern "C" __value_in_regs Words bag_str_004a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + temp) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004974, text +0x0047f4.
extern "C" __value_in_regs Words bag_orr_004974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp | saved11;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004994, text +0x004814.
extern "C" __value_in_regs Words bag_sub_004994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049a4, text +0x004824.
extern "C" __value_in_regs Words box_add_01b2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049cc, text +0x00484c.
extern "C" __value_in_regs Words bag_movlt_0049cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049dc, text +0x00485c.
extern "C" __value_in_regs Words bag_add_0049dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049e4, text +0x004864.
extern "C" __value_in_regs Words bag_add_0049e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg3 + 2097152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049fc, text +0x00487c.
extern "C" __value_in_regs Words bag_bic_0049fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 & ~3221225472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a40, text +0x0048c0.
extern "C" __value_in_regs Words bag_lsl_004a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 << 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a44, text +0x0048c4.
extern "C" __value_in_regs Words bag_str_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (arg2 << 2)) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words bag_add_004a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a50, text +0x0048d0.
extern "C" __value_in_regs Words bag_bic_004a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~3221225472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a54, text +0x0048d4.
extern "C" __value_in_regs Words bag_bic_004a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~805306368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a58, text +0x0048d8.
extern "C" __value_in_regs Words bag_bic_004a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~267386880u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a9c, text +0x00491c.
extern "C" __value_in_regs Words bag_movne_00a6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aa0, text +0x004920.
extern "C" __value_in_regs Words bag_add_004aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b8c, text +0x004a0c.
extern "C" __value_in_regs Words box_mov_01a85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bec, text +0x004a6c.
extern "C" __value_in_regs Words gts_ldr_00dfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c28, text +0x004aa8.
extern "C" __value_in_regs Words box_cmp_02527c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c68, text +0x004ae8.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cac, text +0x004b2c.
extern "C" __value_in_regs Words resort_uxth_0222c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb8, text +0x004b38.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d40, text +0x004bc0.
extern "C" __value_in_regs Words battlespot_ldrbeq_00d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d48, text +0x004bc8.
extern "C" __value_in_regs Words box_movne_015a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words bag_eor_0131fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd8, text +0x004c58.
extern "C" __value_in_regs Words bag_strb_00e478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 250u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fac, text +0x004e2c.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fb8, text +0x004e38.
extern "C" __value_in_regs Words resort_cmp_019dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ff8, text +0x004e78.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00503c, text +0x004ebc.
extern "C" __value_in_regs Words bag_mov_00503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f8, text +0x004f78.
extern "C" __value_in_regs Words bag_str_0050f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005110, text +0x004f90.
extern "C" __value_in_regs Words bag_ldrb_005110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a4, text +0x005024.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051dc, text +0x00505c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 200u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005394, text +0x005214.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053c4, text +0x005244.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053c8, text +0x005248.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053cc, text +0x00524c.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d0, text +0x005250.
extern "C" __value_in_regs Words mysterygift_add_001650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d4, text +0x005254.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053dc, text +0x00525c.
extern "C" __value_in_regs Words resort_add_01d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053e0, text +0x005260.
extern "C" __value_in_regs Words bag_add_0053e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053e4, text +0x005264.
extern "C" __value_in_regs Words resort_str_007588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f0, text +0x005270.
extern "C" __value_in_regs Words bag_add_0053f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f4, text +0x005274.
extern "C" __value_in_regs Words bag_add_0053f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = temp + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005400, text +0x005280.
extern "C" __value_in_regs Words bag_add_005400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved9 = temp + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005404, text +0x005284.
extern "C" __value_in_regs Words bag_add_005404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = temp + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005410, text +0x005290.
extern "C" __value_in_regs Words kawaigari_strb_005964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005414, text +0x005294.
extern "C" __value_in_regs Words bag_strb_005414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 213u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words bag_strh_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 214u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005420, text +0x0052a0.
extern "C" __value_in_regs Words bag_strb_005420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005424, text +0x0052a4.
extern "C" __value_in_regs Words bag_strb_005424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 221u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005428, text +0x0052a8.
extern "C" __value_in_regs Words bag_strb_005428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 222u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00542c, text +0x0052ac.
extern "C" __value_in_regs Words bag_strb_00a3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 223u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005438, text +0x0052b8.
extern "C" __value_in_regs Words bag_strb_005438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs Words bag_strh_00543c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 230u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005440, text +0x0052c0.
extern "C" __value_in_regs Words bag_strh_005440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 232u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005444, text +0x0052c4.
extern "C" __value_in_regs Words bag_strh_005444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 234u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words bag_strh_005448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 236u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00545c, text +0x0052dc.
extern "C" __value_in_regs Words bag_str_00545c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005460, text +0x0052e0.
extern "C" __value_in_regs Words bag_str_005460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 260u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005530, text +0x0053b0.
extern "C" __value_in_regs Words bag_lsl_0143b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00555c, text +0x0053dc.
extern "C" __value_in_regs Words bag_ldr_01443c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 124u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005568, text +0x0053e8.
extern "C" __value_in_regs Words bag_lsl_014448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055d4, text +0x005454.
extern "C" __value_in_regs Words bag_bic_0055d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 & ~64512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005600, text +0x005480.
extern "C" __value_in_regs Words bag_strh_005600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005608, text +0x005488.
extern "C" __value_in_regs Words bag_strh_005608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 70u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005610, text +0x005490.
extern "C" __value_in_regs Words bag_strh_005610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs Words bag_strh_005618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005624, text +0x0054a4.
extern "C" __value_in_regs Words bag_strh_0065a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 66u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005628, text +0x0054a8.
extern "C" __value_in_regs Words resort_mov_00858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00562c, text +0x0054ac.
extern "C" __value_in_regs Words box_strb_013a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005630, text +0x0054b0.
extern "C" __value_in_regs Words bag_ldrsb_005630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<signed char *>(arg0 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005688, text +0x005508.
extern "C" __value_in_regs Words bag_movne_005688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = 7u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs Words bag_add_005690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005694, text +0x005514.
extern "C" __value_in_regs Words bag_ldrb_005694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005698, text +0x005518.
extern "C" __value_in_regs Words box_cmp_00a270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 8u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00569c, text +0x00551c.
extern "C" __value_in_regs Words bag_strbeq_00569c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 156u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a8, text +0x005528.
extern "C" __value_in_regs Words bag_strbeq_0056a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 156u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005734, text +0x0055b4.
extern "C" __value_in_regs Words bag_lsl_00f978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00573c, text +0x0055bc.
extern "C" __value_in_regs Words bag_lsr_00f97c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005794, text +0x005614.
extern "C" __value_in_regs Words bag_lsl_00f614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057a4, text +0x005624.
extern "C" __value_in_regs Words bag_strh_013a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005898, text +0x005718.
extern "C" __value_in_regs Words box_mov_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00589c, text +0x00571c.
extern "C" __value_in_regs Words resort_lsl_010260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a0, text +0x005720.
extern "C" __value_in_regs Words bag_cmp_0058a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == (arg1 >> 22))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058bc, text +0x00573c.
extern "C" __value_in_regs Words bag_strh_013b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058e8, text +0x005768.
extern "C" __value_in_regs Words box_ldr_014bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 112u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005908, text +0x005788.
extern "C" __value_in_regs Words bag_strh_011ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005974, text +0x0057f4.
extern "C" __value_in_regs Words resort_add_014bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005978, text +0x0057f8.
extern "C" __value_in_regs Words bag_ldrb_005978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00597c, text +0x0057fc.
extern "C" __value_in_regs Words bag_cmp_00597c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005abc, text +0x00593c.
extern "C" __value_in_regs Words bag_add_010108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ad4, text +0x005954.
extern "C" __value_in_regs Words bag_ldrh_00f998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 246u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c88, text +0x005b08.
extern "C" __value_in_regs Words resort_ldr_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb8, text +0x005b38.
extern "C" __value_in_regs Words bag_ldrsh_0109f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea0, text +0x005d20.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f8c, text +0x005e0c.
extern "C" __value_in_regs Words bag_strb_00e534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 251u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f94, text +0x005e14.
extern "C" __value_in_regs Words resort_add_022298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f9c, text +0x005e1c.
extern "C" __value_in_regs Words bag_mov_005f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fa0, text +0x005e20.
extern "C" __value_in_regs Words bag_ldrh_005fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fac, text +0x005e2c.
extern "C" __value_in_regs Words bag_strh_005fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + saved4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fb0, text +0x005e30.
extern "C" __value_in_regs Words bag_strh_011570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff4, text +0x005e74.
extern "C" __value_in_regs Words bag_ldrh_005ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00600c, text +0x005e8c.
extern "C" __value_in_regs Words bag_ldrb_00600c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 59u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00603c, text +0x005ebc.
extern "C" __value_in_regs Words bag_ldrb_00603c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00605c, text +0x005edc.
extern "C" __value_in_regs Words bag_strb_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 314u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006088, text +0x005f08.
extern "C" __value_in_regs Words bag_ldrh_006088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00608c, text +0x005f0c.
extern "C" __value_in_regs Words bag_lsl_00608c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00609c, text +0x005f1c.
extern "C" __value_in_regs Words bag_ldrsb_00609c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved5 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs Words bag_movle_0060a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg0 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060ac, text +0x005f2c.
extern "C" __value_in_regs Words bag_strbgt_0060ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(saved4 + 314u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c0, text +0x005f40.
extern "C" __value_in_regs Words bag_ldrb_0060c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c4, text +0x005f44.
extern "C" __value_in_regs Words bag_strh_0060c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d4, text +0x005f54.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061a8, text +0x006028.
extern "C" __value_in_regs Words joinfesta_str_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 360u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061dc, text +0x00605c.
extern "C" __value_in_regs Words bag_strbne_006268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 364u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00628c, text +0x00610c.
extern "C" __value_in_regs Words bag_ldrb_0063ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 250u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00630c, text +0x00618c.
extern "C" __value_in_regs Words bag_ldrh_00630c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006364, text +0x0061e4.
extern "C" __value_in_regs Words bag_lslne_006364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006368, text +0x0061e8.
extern "C" __value_in_regs Words bag_ldrsb_006368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00636c, text +0x0061ec.
extern "C" __value_in_regs Words bag_lsrne_00636c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006394, text +0x006214.
extern "C" __value_in_regs Words bag_ldrh_010f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063b4, text +0x006234.
extern "C" __value_in_regs Words bag_ldrb_00e7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e0, text +0x006360.
extern "C" __value_in_regs Words bag_ldrb_0064e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 357u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006580, text +0x006400.
extern "C" __value_in_regs Words bag_strh_006580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006588, text +0x006408.
extern "C" __value_in_regs Words bag_strh_006588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 70u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006590, text +0x006410.
extern "C" __value_in_regs Words bag_strh_013bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006598, text +0x006418.
extern "C" __value_in_regs Words bag_strh_006598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a8, text +0x006428.
extern "C" __value_in_regs Words box_strb_019d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ac, text +0x00642c.
extern "C" __value_in_regs Words bag_ldrsb_0065ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<signed char *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00667c, text +0x0064fc.
extern "C" __value_in_regs Words bag_sub_00667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006688, text +0x006508.
extern "C" __value_in_regs Words bag_ldr_0066fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066d0, text +0x006550.
extern "C" __value_in_regs Words bag_add_0066d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved8 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006810, text +0x006690.
extern "C" __value_in_regs Words bag_streq_006810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 120u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006818, text +0x006698.
extern "C" __value_in_regs Words bag_strne_006818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00684c, text +0x0066cc.
extern "C" __value_in_regs Words bag_strh_0116d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006874, text +0x0066f4.
extern "C" __value_in_regs Words bag_lslne_010fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00687c, text +0x0066fc.
extern "C" __value_in_regs Words bag_lsrne_010fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006880, text +0x006700.
extern "C" __value_in_regs Words bag_moveq_006880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs Words bag_strb_00698c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 348u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs Words joinfesta_mov_003b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006940, text +0x0067c0.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006974, text +0x0067f4.
extern "C" __value_in_regs Words bag_strh_00d298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00699c, text +0x00681c.
extern "C" __value_in_regs Words box_sub_0272d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a28, text +0x0068a8.
extern "C" __value_in_regs Words bag_strb_006d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a2c, text +0x0068ac.
extern "C" __value_in_regs Words resort_ldr_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words box_ldr_0096fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a6c, text +0x0068ec.
extern "C" __value_in_regs Words bag_add_006a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a74, text +0x0068f4.
extern "C" __value_in_regs Words bag_strb_006a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a78, text +0x0068f8.
extern "C" __value_in_regs Words resort_add_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad8, text +0x006958.
extern "C" __value_in_regs Words bag_str_006ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 316u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b3c, text +0x0069bc.
extern "C" __value_in_regs Words bag_ldr_006b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 316u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b40, text +0x0069c0.
extern "C" __value_in_regs Words bag_lsl_006b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b74, text +0x0069f4.
extern "C" __value_in_regs Words bag_ldr_006b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + 208u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b80, text +0x006a00.
extern "C" __value_in_regs Words bag_ldr_00d238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b84, text +0x006a04.
extern "C" __value_in_regs Words bag_add_006b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b8c, text +0x006a0c.
extern "C" __value_in_regs Words sequenceplayer_ldr_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ba8, text +0x006a28.
extern "C" __value_in_regs Words bag_lsl_006ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 << 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bac, text +0x006a2c.
extern "C" __value_in_regs Words bag_add_006bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 1048576u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb0, text +0x006a30.
extern "C" __value_in_regs Words bag_bic_006bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~3221225472u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb8, text +0x006a38.
extern "C" __value_in_regs Words bag_bic_006bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~805306368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bbc, text +0x006a3c.
extern "C" __value_in_regs Words bag_bic_006bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~267386880u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bf4, text +0x006a74.
extern "C" __value_in_regs Words bag_mov_0122d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c00, text +0x006a80.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c10, text +0x006a90.
extern "C" __value_in_regs Words resort_str_008a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d00, text +0x006b80.
extern "C" __value_in_regs Words bag_cmp_006d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 216u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d88, text +0x006c08.
extern "C" __value_in_regs Words bag_strb_00ed88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d8c, text +0x006c0c.
extern "C" __value_in_regs Words bag_sub_006d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dcc, text +0x006c4c.
extern "C" __value_in_regs Words bag_add_006dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd4, text +0x006c54.
extern "C" __value_in_regs Words bag_add_006dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd8, text +0x006c58.
extern "C" __value_in_regs Words bag_strb_00ed98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dfc, text +0x006c7c.
extern "C" __value_in_regs Words bag_sub_006dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e1c, text +0x006c9c.
extern "C" __value_in_regs Words bag_add_006e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e30, text +0x006cb0.
extern "C" __value_in_regs Words bag_ldr_009e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 152u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e48, text +0x006cc8.
extern "C" __value_in_regs Words bag_add_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e4c, text +0x006ccc.
extern "C" __value_in_regs Words gts_add_00b840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e58, text +0x006cd8.
extern "C" __value_in_regs Words bag_add_006e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e5c, text +0x006cdc.
extern "C" __value_in_regs Words box_add_002d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e64, text +0x006ce4.
extern "C" __value_in_regs Words bag_strh_006e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 110u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f38, text +0x006db8.
extern "C" __value_in_regs Words bag_ldr_006f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f78, text +0x006df8.
extern "C" __value_in_regs Words bag_moveq_006f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f7c, text +0x006dfc.
extern "C" __value_in_regs Words bag_movne_006f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f9c, text +0x006e1c.
extern "C" __value_in_regs Words bag_add_006f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe0, text +0x006e60.
extern "C" __value_in_regs Words sequenceplayer_ldr_015754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007038, text +0x006eb8.
extern "C" __value_in_regs Words bag_add_007038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c0, text +0x006f40.
extern "C" __value_in_regs Words bag_ldrh_0070c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c4, text +0x006f44.
extern "C" __value_in_regs Words bag_ldrh_0070c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007118, text +0x006f98.
extern "C" __value_in_regs Words bag_strh_007118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 230u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00711c, text +0x006f9c.
extern "C" __value_in_regs Words bag_strh_00711c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 232u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00726c, text +0x0070ec.
extern "C" __value_in_regs Words bag_subne_011454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007394, text +0x007214.
extern "C" __value_in_regs Words bag_strbne_007394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 221u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073b4, text +0x007234.
extern "C" __value_in_regs Words bag_strb_0073b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 213u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b8, text +0x007338.
extern "C" __value_in_regs Words bag_add_0074b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076d4, text +0x007554.
extern "C" __value_in_regs Words bag_cmp_0076d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d8, text +0x007658.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007804, text +0x007684.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007830, text +0x0076b0.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078c8, text +0x007748.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e4, text +0x007764.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007910, text +0x007790.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00794c, text +0x0077cc.
extern "C" __value_in_regs Words bag_ldr_00794c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 4294967248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007994, text +0x007814.
extern "C" __value_in_regs Words bag_ldr_007994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 4294967224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b8, text +0x007838.
extern "C" __value_in_regs Words bag_mov_0079b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 74u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a1c, text +0x00789c.
extern "C" __value_in_regs Words gts_mov_01606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007adc, text +0x00795c.
extern "C" __value_in_regs Words bag_sub_007adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c08, text +0x007a88.
extern "C" __value_in_regs Words bag_strh_007c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 198u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c0c, text +0x007a8c.
extern "C" __value_in_regs Words bag_strb_007c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 458u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c18, text +0x007a98.
extern "C" __value_in_regs Words bag_ldrh_007c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(saved6 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c28, text +0x007aa8.
extern "C" __value_in_regs Words bag_strh_00b3d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 198u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c4c, text +0x007acc.
extern "C" __value_in_regs Words bag_ldrsh_00b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c50, text +0x007ad0.
extern "C" __value_in_regs Words bag_sxth_00b3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c58, text +0x007ad8.
extern "C" __value_in_regs Words bag_ldrbeq_007c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 458u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c94, text +0x007b14.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c9c, text +0x007b1c.
extern "C" __value_in_regs Words bag_strh_007c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(saved6 + 198u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ca0, text +0x007b20.
extern "C" __value_in_regs Words bag_strb_007ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 458u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d38, text +0x007bb8.
extern "C" __value_in_regs Words bag_add_007d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d3c, text +0x007bbc.
extern "C" __value_in_regs Words bag_add_007d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d44, text +0x007bc4.
extern "C" __value_in_regs Words bag_ldr_007d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d7c, text +0x007bfc.
extern "C" __value_in_regs Words bag_sub_007d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de8, text +0x007c68.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e04, text +0x007c84.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ebc, text +0x007d3c.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f68, text +0x007de8.
extern "C" __value_in_regs Words bag_mov_007f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f6c, text +0x007dec.
extern "C" __value_in_regs Words bag_ldrh_007f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg0 + arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f70, text +0x007df0.
extern "C" __value_in_regs Words bag_and_007f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & (arg2 << 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f7c, text +0x007dfc.
extern "C" __value_in_regs Words bag_strh_007f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f84, text +0x007e04.
extern "C" __value_in_regs Words bag_and_007f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 & 61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f94, text +0x007e14.
extern "C" __value_in_regs Words bag_bic_007f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00801c, text +0x007e9c.
extern "C" __value_in_regs Words bag_mov_0084b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080cc, text +0x007f4c.
extern "C" __value_in_regs Words bag_mov_0080cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00817c, text +0x007ffc.
extern "C" __value_in_regs Words bag_mov_00817c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 53u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f8, text +0x008078.
extern "C" __value_in_regs Words bag_mov_008534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008308, text +0x008188.
extern "C" __value_in_regs Words bag_mov_0085a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083bc, text +0x00823c.
extern "C" __value_in_regs Words bag_add_0083bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008418, text +0x008298.
extern "C" __value_in_regs Words sequenceplayer_mov_00a800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008438, text +0x0082b8.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008448, text +0x0082c8.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008470, text +0x0082f0.
extern "C" __value_in_regs Words bag_strh_008470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084ac, text +0x00832c.
extern "C" __value_in_regs Words bag_strb_0084ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00864c, text +0x0084cc.
extern "C" __value_in_regs Words bag_ldr_00864c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008698, text +0x008518.
extern "C" __value_in_regs Words bag_ldrh_011e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d8, text +0x008558.
extern "C" __value_in_regs Words bag_lslne_0115d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e0, text +0x008560.
extern "C" __value_in_regs Words bag_lsrne_0115d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e4, text +0x008564.
extern "C" __value_in_regs Words sequenceplayer_moveq_019118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086f4, text +0x008574.
extern "C" __value_in_regs Words bag_and_00fef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087ec, text +0x00866c.
extern "C" __value_in_regs Words bag_strb_0106a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 284u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008800, text +0x008680.
extern "C" __value_in_regs Words bag_strb_01365c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008808, text +0x008688.
extern "C" __value_in_regs Words bag_strb_0117d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 157u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008834, text +0x0086b4.
extern "C" __value_in_regs Words bag_ldrb_0117f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 251u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088f4, text +0x008774.
extern "C" __value_in_regs Words resort_lslne_010268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088fc, text +0x00877c.
extern "C" __value_in_regs Words resort_lsrne_010270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg3 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008900, text +0x008780.
extern "C" __value_in_regs Words bag_moveq_008900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a44, text +0x0088c4.
extern "C" __value_in_regs Words bag_sub_008a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a70, text +0x0088f0.
extern "C" __value_in_regs Words bag_mov_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aac, text +0x00892c.
extern "C" __value_in_regs Words bag_mov_008aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 114u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ae8, text +0x008968.
extern "C" __value_in_regs Words bag_mov_008ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 115u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b50, text +0x0089d0.
extern "C" __value_in_regs Words bag_mov_008b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b9c, text +0x008a1c.
extern "C" __value_in_regs Words sequenceplayer_mov_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 118u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd8, text +0x008a58.
extern "C" __value_in_regs Words bag_mov_008bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c58, text +0x008ad8.
extern "C" __value_in_regs Words bag_strb_008c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 74u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c60, text +0x008ae0.
extern "C" __value_in_regs Words bag_strh_008c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c68, text +0x008ae8.
extern "C" __value_in_regs Words bag_strh_008c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 70u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c70, text +0x008af0.
extern "C" __value_in_regs Words bag_strh_008c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c78, text +0x008af8.
extern "C" __value_in_regs Words bag_strh_008c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 72u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c8c, text +0x008b0c.
extern "C" __value_in_regs Words bag_strheq_008c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(arg0 + 66u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ca0, text +0x008b20.
extern "C" __value_in_regs Words bag_strh_008ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 66u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce8, text +0x008b68.
extern "C" __value_in_regs Words bag_ldrb_008ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 223u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d00, text +0x008b80.
extern "C" __value_in_regs Words bag_ldrb_008d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 222u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d0c, text +0x008b8c.
extern "C" __value_in_regs Words bag_strbeq_008d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 223u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d18, text +0x008b98.
extern "C" __value_in_regs Words battlespot_cmpeq_016884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d28, text +0x008ba8.
extern "C" __value_in_regs Words bag_strb_008d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 223u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d50, text +0x008bd0.
extern "C" __value_in_regs Words bag_add_008d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d78, text +0x008bf8.
extern "C" __value_in_regs Words bag_strh_008d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d7c, text +0x008bfc.
extern "C" __value_in_regs Words bag_strh_008d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 6u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008db0, text +0x008c30.
extern "C" __value_in_regs Words bag_strh_008db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 16u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008db4, text +0x008c34.
extern "C" __value_in_regs Words bag_strh_008db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 18u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ddc, text +0x008c5c.
extern "C" __value_in_regs Words bag_strh_008ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 18u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008df0, text +0x008c70.
extern "C" __value_in_regs Words bag_sub_008df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e3c, text +0x008cbc.
extern "C" __value_in_regs Words bag_ldr_008e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 4294967144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f3c, text +0x008dbc.
extern "C" __value_in_regs Words resort_lsl_0104c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fc0, text +0x008e40.
extern "C" __value_in_regs Words box_uxth_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00909c, text +0x008f1c.
extern "C" __value_in_regs Words box_sub_027458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs Words bag_strb_013b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 252u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009180, text +0x009000.
extern "C" __value_in_regs Words box_and_01c680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091c8, text +0x009048.
extern "C" __value_in_regs Words box_mov_00fbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009220, text +0x0090a0.
extern "C" __value_in_regs Words bag_lsl_009220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009224, text +0x0090a4.
extern "C" __value_in_regs Words bag_lsr_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009228, text +0x0090a8.
extern "C" __value_in_regs Words bag_sub_009228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00928c, text +0x00910c.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009300, text +0x009180.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093ec, text +0x00926c.
extern "C" __value_in_regs Words bag_ldr_0136e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009480, text +0x009300.
extern "C" __value_in_regs Words box_ldr_015f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00948c, text +0x00930c.
extern "C" __value_in_regs Words bag_ldr_01309c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00958c, text +0x00940c.
extern "C" __value_in_regs Words bag_add_00958c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009614, text +0x009494.
extern "C" __value_in_regs Words bag_add_009614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009618, text +0x009498.
extern "C" __value_in_regs Words bag_ldr_00ce9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009620, text +0x0094a0.
extern "C" __value_in_regs Words bag_strh_00ced4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009624, text +0x0094a4.
extern "C" __value_in_regs Words resort_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00964c, text +0x0094cc.
extern "C" __value_in_regs Words bag_ldrh_00cecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved7 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096ac, text +0x00952c.
extern "C" __value_in_regs Words sequenceplayer_ldr_0185d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096b4, text +0x009534.
extern "C" __value_in_regs Words bag_ldrhi_0096b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096bc, text +0x00953c.
extern "C" __value_in_regs Words bag_ldrhi_0096bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096f8, text +0x009578.
extern "C" __value_in_regs Words bag_sub_0096f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009738, text +0x0095b8.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009774, text +0x0095f4.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00985c, text +0x0096dc.
extern "C" __value_in_regs Words box_mov_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099d4, text +0x009854.
extern "C" __value_in_regs Words mysterygift_mov_00e6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a30, text +0x0098b0.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a54, text +0x0098d4.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ae8, text +0x009968.
extern "C" __value_in_regs Words gts_mov_018718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b40, text +0x0099c0.
extern "C" __value_in_regs Words gts_mov_0100c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bac, text +0x009a2c.
extern "C" __value_in_regs Words gts_mov_01868c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bf4, text +0x009a74.
extern "C" __value_in_regs Words gts_mov_018e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c8c, text +0x009b0c.
extern "C" __value_in_regs Words resort_ldrb_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cd4, text +0x009b54.
extern "C" __value_in_regs Words bag_strb_009cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 228u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d94, text +0x009c14.
extern "C" __value_in_regs Words bag_strb_009d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 228u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc8, text +0x009c48.
extern "C" __value_in_regs Words bag_ldrb_009dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dcc, text +0x009c4c.
extern "C" __value_in_regs Words bag_ldr_009dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dd8, text +0x009c58.
extern "C" __value_in_regs Words bag_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a044, text +0x009ec4.
extern "C" __value_in_regs Words resort_add_01cdbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a048, text +0x009ec8.
extern "C" __value_in_regs Words bag_ldrh_00a048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a058, text +0x009ed8.
extern "C" __value_in_regs Words bag_strh_00a058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0fc, text +0x009f7c.
extern "C" __value_in_regs Words bag_lsr_00a0fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1f4, text +0x00a074.
extern "C" __value_in_regs Words bag_ldr_00a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a204, text +0x00a084.
extern "C" __value_in_regs Words bag_ldreq_00a204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a210, text +0x00a090.
extern "C" __value_in_regs Words resort_add_01d368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a218, text +0x00a098.
extern "C" __value_in_regs Words bag_ldrh_00a218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned short *>(temp + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a228, text +0x00a0a8.
extern "C" __value_in_regs Words bag_strhne_00a228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(temp + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a29c, text +0x00a11c.
extern "C" __value_in_regs Words bag_cmp_00a29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 51u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2c4, text +0x00a144.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3a4, text +0x00a224.
extern "C" __value_in_regs Words bag_strb_00a3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 222u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a454, text +0x00a2d4.
extern "C" __value_in_regs Words resort_ldrb_0182bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a458, text +0x00a2d8.
extern "C" __value_in_regs Words bag_ldr_00a458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a468, text +0x00a2e8.
extern "C" __value_in_regs Words bag_rsbne_00a468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a46c, text +0x00a2ec.
extern "C" __value_in_regs Words bag_addne_00a46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        arg1 = temp + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a474, text +0x00a2f4.
extern "C" __value_in_regs Words bag_addeq_00a474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg1 = temp + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a47c, text +0x00a2fc.
extern "C" __value_in_regs Words bag_add_00a47c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4d4, text +0x00a354.
extern "C" __value_in_regs Words bag_eor_00a4d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a540, text +0x00a3c0.
extern "C" __value_in_regs Words bag_eor_00a540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5e4, text +0x00a464.
extern "C" __value_in_regs Words bag_ldrb_00a644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a62c, text +0x00a4ac.
extern "C" __value_in_regs Words bag_strb_00a62c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a630, text +0x00a4b0.
extern "C" __value_in_regs Words bag_strb_00a630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 221u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a690, text +0x00a510.
extern "C" __value_in_regs Words bag_strb_00a690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6d4, text +0x00a554.
extern "C" __value_in_regs Words bag_add_00a6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a86c, text +0x00a6ec.
extern "C" __value_in_regs Words bag_cmp_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a874, text +0x00a6f4.
extern "C" __value_in_regs Words bag_cmp_00a874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a87c, text +0x00a6fc.
extern "C" __value_in_regs Words bag_cmp_00a87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 49u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a94c, text +0x00a7cc.
extern "C" __value_in_regs Words bag_mov_00a94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 121u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9b8, text +0x00a838.
extern "C" __value_in_regs Words kawaigari_mov_01bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 122u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa90, text +0x00a910.
extern "C" __value_in_regs Words sequenceplayer_mov_00b964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac70, text +0x00aaf0.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad90, text +0x00ac10.
extern "C" __value_in_regs Words bag_ldr_00ad90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 136u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adac, text +0x00ac2c.
extern "C" __value_in_regs Words sequenceplayer_ldr_01933c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adc0, text +0x00ac40.
extern "C" __value_in_regs Words sequenceplayer_mov_00a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adcc, text +0x00ac4c.
extern "C" __value_in_regs Words bag_ldr_00ae4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adf8, text +0x00ac78.
extern "C" __value_in_regs Words kawaigari_add_0101b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae2c, text +0x00acac.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aebc, text +0x00ad3c.
extern "C" __value_in_regs Words bag_add_00aebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aec0, text +0x00ad40.
extern "C" __value_in_regs Words box_add_022a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aed0, text +0x00ad50.
extern "C" __value_in_regs Words bag_strbne_00aed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved7 + 448u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af48, text +0x00adc8.
extern "C" __value_in_regs Words bag_strb_00af48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 448u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af5c, text +0x00addc.
extern "C" __value_in_regs Words bag_movne_00af5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af60, text +0x00ade0.
extern "C" __value_in_regs Words bag_moveq_00af60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afd4, text +0x00ae54.
extern "C" __value_in_regs Words bag_strb_00afd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 448u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aff8, text +0x00ae78.
extern "C" __value_in_regs Words resort_eor_020cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b024, text +0x00aea4.
extern "C" __value_in_regs Words bag_add_00b024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b02c, text +0x00aeac.
extern "C" __value_in_regs Words bag_ldrh_00b0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b03c, text +0x00aebc.
extern "C" __value_in_regs Words bag_ldrh_00bbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b050, text +0x00aed0.
extern "C" __value_in_regs Words bag_ldrh_00b0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b064, text +0x00aee4.
extern "C" __value_in_regs Words bag_ldrh_0112e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b078, text +0x00aef8.
extern "C" __value_in_regs Words bag_ldrh_00b118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b08c, text +0x00af0c.
extern "C" __value_in_regs Words bag_ldrh_00b210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0a4, text +0x00af24.
extern "C" __value_in_regs Words bag_add_00b0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0ac, text +0x00af2c.
extern "C" __value_in_regs Words bag_ldrb_00b0ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b158, text +0x00afd8.
extern "C" __value_in_regs Words bag_ldrb_00b224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b198, text +0x00b018.
extern "C" __value_in_regs Words bag_ldrb_00b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1a8, text +0x00b028.
extern "C" __value_in_regs Words sequenceplayer_add_005250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b230, text +0x00b0b0.
extern "C" __value_in_regs Words bag_ldr_00b230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b240, text +0x00b0c0.
extern "C" __value_in_regs Words bag_ldr_00b240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b264, text +0x00b0e4.
extern "C" __value_in_regs Words bag_ldr_00b264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b308, text +0x00b188.
extern "C" __value_in_regs Words bag_add_00b308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b310, text +0x00b190.
extern "C" __value_in_regs Words bag_ldr_00b310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b410, text +0x00b290.
extern "C" __value_in_regs Words bag_ldrb_00b410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 458u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b560, text +0x00b3e0.
extern "C" __value_in_regs Words bag_ldrsh_00b560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<short *>(saved4 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b570, text +0x00b3f0.
extern "C" __value_in_regs Words bag_strh_00b570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 198u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b584, text +0x00b404.
extern "C" __value_in_regs Words bag_sxth_00b584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b598, text +0x00b418.
extern "C" __value_in_regs Words bag_strh_00b598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 198u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5a4, text +0x00b424.
extern "C" __value_in_regs Words bag_strh_00b5a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 198u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5a8, text +0x00b428.
extern "C" __value_in_regs Words bag_ldrsh_00b5d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 198u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b724, text +0x00b5a4.
extern "C" __value_in_regs Words bag_cmp_00bbb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 644u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b758, text +0x00b5d8.
extern "C" __value_in_regs Words bag_strb_00b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7bc, text +0x00b63c.
extern "C" __value_in_regs Words bag_ldrb_00b7bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 298u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7e4, text +0x00b664.
extern "C" __value_in_regs Words bag_strb_00b7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7ec, text +0x00b66c.
extern "C" __value_in_regs Words bag_strb_00b7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 299u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b818, text +0x00b698.
extern "C" __value_in_regs Words box_ldrh_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b820, text +0x00b6a0.
extern "C" __value_in_regs Words bag_sub_00b820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b828, text +0x00b6a8.
extern "C" __value_in_regs Words box_subne_027460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg1 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b850, text +0x00b6d0.
extern "C" __value_in_regs Words box_ldrh_025b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b890, text +0x00b710.
extern "C" __value_in_regs Words bag_ldrsb_00bc20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8c8, text +0x00b748.
extern "C" __value_in_regs Words bag_sub_011470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8f0, text +0x00b770.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b994, text +0x00b814.
extern "C" __value_in_regs Words bag_cmp_00b994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 628u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba80, text +0x00b900.
extern "C" __value_in_regs Words bag_lslne_011f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba88, text +0x00b908.
extern "C" __value_in_regs Words bag_lsrne_011f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bad8, text +0x00b958.
extern "C" __value_in_regs Words resort_and_007e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00badc, text +0x00b95c.
extern "C" __value_in_regs Words bag_lslne_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bae4, text +0x00b964.
extern "C" __value_in_regs Words bag_lsrne_010568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = saved7 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcd0, text +0x00bb50.
extern "C" __value_in_regs Words bag_sub_011484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcec, text +0x00bb6c.
extern "C" __value_in_regs Words bag_cmp_00bcec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 856u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcf0, text +0x00bb70.
extern "C" __value_in_regs Words bag_moveq_00bcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be28, text +0x00bca8.
extern "C" __value_in_regs Words bag_mvnne_00be28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = ~32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be78, text +0x00bcf8.
extern "C" __value_in_regs Words bag_strb_013a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 315u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be90, text +0x00bd10.
extern "C" __value_in_regs Words bag_strh_00be90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfc0, text +0x00be40.
extern "C" __value_in_regs Words bag_uxth_010b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c050, text +0x00bed0.
extern "C" __value_in_regs Words kawaigari_str_0194e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 120u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c054, text +0x00bed4.
extern "C" __value_in_regs Words bag_strh_00c054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0e0, text +0x00bf60.
extern "C" __value_in_regs Words bag_sub_00c0e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c118, text +0x00bf98.
extern "C" __value_in_regs Words bag_cmp_00c118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c120, text +0x00bfa0.
extern "C" __value_in_regs Words bag_strbeq_00c120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 285u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c124, text +0x00bfa4.
extern "C" __value_in_regs Words bag_strbne_00c124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 285u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c150, text +0x00bfd0.
extern "C" __value_in_regs Words bag_strb_0109d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c278, text +0x00c0f8.
extern "C" __value_in_regs Words bag_mov_00c278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c318, text +0x00c198.
extern "C" __value_in_regs Words bag_add_00c318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c320, text +0x00c1a0.
extern "C" __value_in_regs Words bag_ldrb_00c364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved10 + 4294967278u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c48c, text +0x00c30c.
extern "C" __value_in_regs Words bag_str_00c48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 356u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c548, text +0x00c3c8.
extern "C" __value_in_regs Words box_ldreq_00afc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c554, text +0x00c3d4.
extern "C" __value_in_regs Words bag_ldr_0101b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c67c, text +0x00c4fc.
extern "C" __value_in_regs Words bag_movne_00c67c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c84c, text +0x00c6cc.
extern "C" __value_in_regs Words bag_add_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c850, text +0x00c6d0.
extern "C" __value_in_regs Words bag_ldrh_00c850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c85c, text +0x00c6dc.
extern "C" __value_in_regs Words bag_ldrh_00c85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c874, text +0x00c6f4.
extern "C" __value_in_regs Words bag_ldr_00c88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c880, text +0x00c700.
extern "C" __value_in_regs Words bag_ldrh_00c880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c884, text +0x00c704.
extern "C" __value_in_regs Words bag_strh_00c884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c888, text +0x00c708.
extern "C" __value_in_regs Words bag_strh_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 104u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a4, text +0x00c724.
extern "C" __value_in_regs Words bag_ldrh_00c8a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a8, text +0x00c728.
extern "C" __value_in_regs Words gts_ldrh_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8bc, text +0x00c73c.
extern "C" __value_in_regs Words bag_ldr_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8d0, text +0x00c750.
extern "C" __value_in_regs Words bag_ldr_00c918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 92u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8f4, text +0x00c774.
extern "C" __value_in_regs Words bag_strh_00c8f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 96u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8f8, text +0x00c778.
extern "C" __value_in_regs Words bag_strh_00c8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c954, text +0x00c7d4.
extern "C" __value_in_regs Words bag_ldrh_010a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca6c, text +0x00c8ec.
extern "C" __value_in_regs Words bag_strh_01204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca9c, text +0x00c91c.
extern "C" __value_in_regs Words bag_mul_00ca9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cab8, text +0x00c938.
extern "C" __value_in_regs Words bag_lslne_011708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cac0, text +0x00c940.
extern "C" __value_in_regs Words bag_lsrne_011710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb4c, text +0x00c9cc.
extern "C" __value_in_regs Words bag_mul_00cb4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb78, text +0x00c9f8.
extern "C" __value_in_regs Words bag_moveq_00cb78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb7c, text +0x00c9fc.
extern "C" __value_in_regs Words bag_movne_00cb7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc2c, text +0x00caac.
extern "C" __value_in_regs Words bag_ldr_00cc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc68, text +0x00cae8.
extern "C" __value_in_regs Words bag_ldr_0101d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 60u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc7c, text +0x00cafc.
extern "C" __value_in_regs Words bag_str_00cc7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc94, text +0x00cb14.
extern "C" __value_in_regs Words battlespot_strb_00b6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccb8, text +0x00cb38.
extern "C" __value_in_regs Words resort_add_010a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccdc, text +0x00cb5c.
extern "C" __value_in_regs Words bag_ldrh_00ce58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccf0, text +0x00cb70.
extern "C" __value_in_regs Words bag_movhi_00ccf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd04, text +0x00cb84.
extern "C" __value_in_regs Words bag_add_00cd04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd0c, text +0x00cb8c.
extern "C" __value_in_regs Words bag_ldrh_00cd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg2 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd28, text +0x00cba8.
extern "C" __value_in_regs Words gts_ldrh_010938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd34, text +0x00cbb4.
extern "C" __value_in_regs Words bag_ldrh_00cd34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg3 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd50, text +0x00cbd0.
extern "C" __value_in_regs Words bag_add_00cd50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + (saved5 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd58, text +0x00cbd8.
extern "C" __value_in_regs Words bag_ldr_00cd58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = *reinterpret_cast<unsigned *>(arg3 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd64, text +0x00cbe4.
extern "C" __value_in_regs Words bag_ldrh_00cd64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg3 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd6c, text +0x00cbec.
extern "C" __value_in_regs Words bag_addhi_00cd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = saved8 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd74, text +0x00cbf4.
extern "C" __value_in_regs Words box_ldr_020214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd7c, text +0x00cbfc.
extern "C" __value_in_regs Words bag_ldr_00cd90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + arg3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd80, text +0x00cc00.
extern "C" __value_in_regs Words resort_add_00c260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (arg2 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd84, text +0x00cc04.
extern "C" __value_in_regs Words bag_str_00cd98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + (arg2 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cda4, text +0x00cc24.
extern "C" __value_in_regs Words bag_ldrh_00cda4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp + saved6);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdb8, text +0x00cc38.
extern "C" __value_in_regs Words bag_strh_00cdb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 236u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdd8, text +0x00cc58.
extern "C" __value_in_regs Words box_add_0131cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cde0, text +0x00cc60.
extern "C" __value_in_regs Words bag_str_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cde8, text +0x00cc68.
extern "C" __value_in_regs Words bag_strh_00cde8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 236u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdf4, text +0x00cc74.
extern "C" __value_in_regs Words bag_ldrh_00cdf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce08, text +0x00cc88.
extern "C" __value_in_regs Words bag_mov_012a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 3552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce28, text +0x00cca8.
extern "C" __value_in_regs Words bag_str_00ce28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce94, text +0x00cd14.
extern "C" __value_in_regs Words bag_add_00ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce98, text +0x00cd18.
extern "C" __value_in_regs Words bag_add_00ce98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cea0, text +0x00cd20.
extern "C" __value_in_regs Words bag_strh_00cea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 236u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf10, text +0x00cd90.
extern "C" __value_in_regs Words bag_ldrb_00cf10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf38, text +0x00cdb8.
extern "C" __value_in_regs Words bag_strb_00cf38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 324u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf3c, text +0x00cdbc.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf48, text +0x00cdc8.
extern "C" __value_in_regs Words bag_ldrh_012ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfb4, text +0x00ce34.
extern "C" __value_in_regs Words bag_strbne_00cfb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 324u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfbc, text +0x00ce3c.
extern "C" __value_in_regs Words bag_strh_00d0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfc0, text +0x00ce40.
extern "C" __value_in_regs Words bag_strh_00d0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 78u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfd4, text +0x00ce54.
extern "C" __value_in_regs Words bag_strhne_00cfd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d008, text +0x00ce88.
extern "C" __value_in_regs Words bag_ldrh_00d008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d020, text +0x00cea0.
extern "C" __value_in_regs Words bag_ldrh_00d020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 78u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d030, text +0x00ceb0.
extern "C" __value_in_regs Words bag_strh_00d030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 78u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0a8, text +0x00cf28.
extern "C" __value_in_regs Words bag_strh_00d0a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 76u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0ac, text +0x00cf2c.
extern "C" __value_in_regs Words bag_str_00d0b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 328u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1b0, text +0x00d030.
extern "C" __value_in_regs Words bag_lsl_00d1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1f0, text +0x00d070.
extern "C" __value_in_regs Words bag_bic_00d1f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~64512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1f4, text +0x00d074.
extern "C" __value_in_regs Words bag_strh_00d1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d200, text +0x00d080.
extern "C" __value_in_regs Words box_ldr_009928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d208, text +0x00d088.
extern "C" __value_in_regs Words bag_movhi_00d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d210, text +0x00d090.
extern "C" __value_in_regs Words bag_ldr_00d210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d218, text +0x00d098.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d21c, text +0x00d09c.
extern "C" __value_in_regs Words bag_add_00d21c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d220, text +0x00d0a0.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d224, text +0x00d0a4.
extern "C" __value_in_regs Words bag_add_00d224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d22c, text +0x00d0ac.
extern "C" __value_in_regs Words bag_bic_00d240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~64512u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d230, text +0x00d0b0.
extern "C" __value_in_regs Words bag_strh_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg3) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d244, text +0x00d0c4.
extern "C" __value_in_regs Words bag_strh_00d244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg3 + saved6) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d250, text +0x00d0d0.
extern "C" __value_in_regs Words bag_ldr_00d250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2a0, text +0x00d120.
extern "C" __value_in_regs Words bag_ldrb_012420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3cc, text +0x00d24c.
extern "C" __value_in_regs Words bag_strb_00d3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 401u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d410, text +0x00d290.
extern "C" __value_in_regs Words battlespot_ldrb_00ddb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4e8, text +0x00d368.
extern "C" __value_in_regs Words bag_ldrb_00d4e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 315u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d504, text +0x00d384.
extern "C" __value_in_regs Words bag_ldrb_014394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d518, text +0x00d398.
extern "C" __value_in_regs Words bag_strbne_0143fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 364u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5e8, text +0x00d468.
extern "C" __value_in_regs Words bag_ldr_00d5e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d604, text +0x00d484.
extern "C" __value_in_regs Words bag_ldr_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d834, text +0x00d6b4.
extern "C" __value_in_regs Words bag_sub_00eb34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d83c, text +0x00d6bc.
extern "C" __value_in_regs Words bag_subne_00d844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved5 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d85c, text +0x00d6dc.
extern "C" __value_in_regs Words bag_cmp_00ebb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 628u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d86c, text +0x00d6ec.
extern "C" __value_in_regs Words bag_sub_00ebb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d948, text +0x00d7c8.
extern "C" __value_in_regs Words box_str_014b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9a0, text +0x00d820.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9d0, text +0x00d850.
extern "C" __value_in_regs Words bag_strne_00d9d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da50, text +0x00d8d0.
extern "C" __value_in_regs Words bag_sub_00da50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da5c, text +0x00d8dc.
extern "C" __value_in_regs Words joinfesta_sub_001de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da64, text +0x00d8e4.
extern "C" __value_in_regs Words bag_subne_00da64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved5 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da70, text +0x00d8f0.
extern "C" __value_in_regs Words bag_sub_00da70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db84, text +0x00da04.
extern "C" __value_in_regs Words battlespot_ldrb_00d124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbf0, text +0x00da70.
extern "C" __value_in_regs Words bag_ldrh_01242c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd8c, text +0x00dc0c.
extern "C" __value_in_regs Words box_orr_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dda4, text +0x00dc24.
extern "C" __value_in_regs Words bag_ldrb_00dda4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddd8, text +0x00dc58.
extern "C" __value_in_regs Words bag_strb_013be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 384u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de88, text +0x00dd08.
extern "C" __value_in_regs Words resort_ldr_002170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dffc, text +0x00de7c.
extern "C" __value_in_regs Words bag_strb_00e0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 315u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e120, text +0x00dfa0.
extern "C" __value_in_regs Words resort_ldr_0109d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e258, text +0x00e0d8.
extern "C" __value_in_regs Words bag_strhne_00e258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e284, text +0x00e104.
extern "C" __value_in_regs Words bag_add_00e284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e2dc, text +0x00e15c.
extern "C" __value_in_regs Words bag_ldrh_00e56c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e300, text +0x00e180.
extern "C" __value_in_regs Words bag_ldrh_00e300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e364, text +0x00e1e4.
extern "C" __value_in_regs Words bag_strbne_00e364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 364u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e370, text +0x00e1f0.
extern "C" __value_in_regs Words resort_ldr_00aa34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e374, text +0x00e1f4.
extern "C" __value_in_regs Words bag_ldrsb_00e374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e378, text +0x00e1f8.
extern "C" __value_in_regs Words bag_ldrsb_00e378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3a8, text +0x00e228.
extern "C" __value_in_regs Words mysterygift_add_015a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5a0, text +0x00e420.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5b0, text +0x00e430.
extern "C" __value_in_regs Words resort_mov_006264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e684, text +0x00e504.
extern "C" __value_in_regs Words bag_cmp_00e684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 94u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e75c, text +0x00e5dc.
extern "C" __value_in_regs Words bag_ldrb_00e75c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 285u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7c8, text +0x00e648.
extern "C" __value_in_regs Words bag_ldrh_00e7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e840, text +0x00e6c0.
extern "C" __value_in_regs Words bag_ldreq_00e840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8b0, text +0x00e730.
extern "C" __value_in_regs Words bag_ldrh_00e8b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg0 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8cc, text +0x00e74c.
extern "C" __value_in_regs Words bag_add_00e8cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 844u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8d0, text +0x00e750.
extern "C" __value_in_regs Words bag_ldrh_00e974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e92c, text +0x00e7ac.
extern "C" __value_in_regs Words bag_strh_00e92c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e99c, text +0x00e81c.
extern "C" __value_in_regs Words bag_mov_0116a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 131u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9dc, text +0x00e85c.
extern "C" __value_in_regs Words bag_strheq_00e9dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9fc, text +0x00e87c.
extern "C" __value_in_regs Words bag_ldrh_00e9fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea30, text +0x00e8b0.
extern "C" __value_in_regs Words bag_ldrh_00ea30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea40, text +0x00e8c0.
extern "C" __value_in_regs Words bag_ldrh_00ea40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb40, text +0x00e9c0.
extern "C" __value_in_regs Words bag_cmp_00eb40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 492u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb80, text +0x00ea00.
extern "C" __value_in_regs Words bag_sub_00ebec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb8c, text +0x00ea0c.
extern "C" __value_in_regs Words bag_sub_00eb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb94, text +0x00ea14.
extern "C" __value_in_regs Words bag_subne_00eb9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ebf8, text +0x00ea78.
extern "C" __value_in_regs Words bag_cmp_00ebf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec08, text +0x00ea88.
extern "C" __value_in_regs Words bag_sub_00ec08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec40, text +0x00eac0.
extern "C" __value_in_regs Words bag_cmp_00ec40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 856u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecc8, text +0x00eb48.
extern "C" __value_in_regs Words bag_sub_00ecc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecd4, text +0x00eb54.
extern "C" __value_in_regs Words bag_sub_00ece4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecec, text +0x00eb6c.
extern "C" __value_in_regs Words bag_subne_00ecec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved6 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed04, text +0x00eb84.
extern "C" __value_in_regs Words bag_strb_00ed04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed34, text +0x00ebb4.
extern "C" __value_in_regs Words bag_strbne_00ed34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed8c, text +0x00ec0c.
extern "C" __value_in_regs Words bag_add_00ed8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edc4, text +0x00ec44.
extern "C" __value_in_regs Words bag_ldr_00edc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee8c, text +0x00ed0c.
extern "C" __value_in_regs Words box_ldrh_00b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eea8, text +0x00ed28.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef20, text +0x00eda0.
extern "C" __value_in_regs Words bag_moveq_00ef20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f018, text +0x00ee98.
extern "C" __value_in_regs Words bag_strb_00f018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 251u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f220, text +0x00f0a0.
extern "C" __value_in_regs Words bag_strb_00f220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 364u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f304, text +0x00f184.
extern "C" __value_in_regs Words bag_strb_00f304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 284u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f490, text +0x00f310.
extern "C" __value_in_regs Words bag_ldrb_0107c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f49c, text +0x00f31c.
extern "C" __value_in_regs Words bag_strbeq_00fcc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 392u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4c0, text +0x00f340.
extern "C" __value_in_regs Words bag_strb_00fcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 392u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f654, text +0x00f4d4.
extern "C" __value_in_regs Words bag_ldrb_00f654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 157u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f780, text +0x00f600.
extern "C" __value_in_regs Words bag_lsl_00f780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f788, text +0x00f608.
extern "C" __value_in_regs Words bag_lsr_00f788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7f0, text +0x00f670.
extern "C" __value_in_regs Words bag_uxth_00f7f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7f8, text +0x00f678.
extern "C" __value_in_regs Words resort_ldr_015990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f814, text +0x00f694.
extern "C" __value_in_regs Words bag_sublt_0100e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f824, text +0x00f6a4.
extern "C" __value_in_regs Words bag_suble_01002c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f870, text +0x00f6f0.
extern "C" __value_in_regs Words bag_sub_01006c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8e4, text +0x00f764.
extern "C" __value_in_regs Words bag_lsl_0100d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8e8, text +0x00f768.
extern "C" __value_in_regs Words bag_add_0100d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 >> 22);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8fc, text +0x00f77c.
extern "C" __value_in_regs Words bag_ldr_0100e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f904, text +0x00f784.
extern "C" __value_in_regs Words bag_suble_0100f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved5 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa98, text +0x00f918.
extern "C" __value_in_regs Words bag_and_00fa98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbb0, text +0x00fa30.
extern "C" __value_in_regs Words bag_strb_00fbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 284u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc80, text +0x00fb00.
extern "C" __value_in_regs Words mysterygift_ldr_00acf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd60, text +0x00fbe0.
extern "C" __value_in_regs Words kawaigari_ldr_01648c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe24, text +0x00fca4.
extern "C" __value_in_regs Words bag_lslne_00fe24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe2c, text +0x00fcac.
extern "C" __value_in_regs Words bag_lsrne_00fe2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = saved8 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe30, text +0x00fcb0.
extern "C" __value_in_regs Words bag_moveq_00fe30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00feec, text +0x00fd6c.
extern "C" __value_in_regs Words bag_ldr_00feec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01001c, text +0x00fe9c.
extern "C" __value_in_regs Words bag_subgt_01001c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101a4, text +0x010024.
extern "C" __value_in_regs Words bag_strb_013b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 284u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102dc, text +0x01015c.
extern "C" __value_in_regs Words bag_ldr_0102dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved11 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102ec, text +0x01016c.
extern "C" __value_in_regs Words bag_ldreq_0102ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010360, text +0x0101e0.
extern "C" __value_in_regs Words bag_ldr_010534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010484, text +0x010304.
extern "C" __value_in_regs Words bag_ldr_010484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104a4, text +0x010324.
extern "C" __value_in_regs Words bag_ldr_0104fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010784, text +0x010604.
extern "C" __value_in_regs Words bag_strb_010980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 315u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107e4, text +0x010664.
extern "C" __value_in_regs Words bag_strbeq_0107e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 392u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010818, text +0x010698.
extern "C" __value_in_regs Words bag_strb_010818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 392u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010870, text +0x0106f0.
extern "C" __value_in_regs Words bag_ldrb_010870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01087c, text +0x0106fc.
extern "C" __value_in_regs Words bag_strb_01087c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 384u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010960, text +0x0107e0.
extern "C" __value_in_regs Words bag_strh_010960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a68, text +0x0108e8.
extern "C" __value_in_regs Words bag_strheq_010a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 118u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b10, text +0x010990.
extern "C" __value_in_regs Words bag_strb_010b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 289u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b1c, text +0x01099c.
extern "C" __value_in_regs Words box_ldrb_018104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 289u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b58, text +0x0109d8.
extern "C" __value_in_regs Words bag_ldrsb_010c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6 + 33u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b6c, text +0x0109ec.
extern "C" __value_in_regs Words bag_ldrsb_010b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved6 + 33u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bb4, text +0x010a34.
extern "C" __value_in_regs Words battlespot_mov_015250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bf8, text +0x010a78.
extern "C" __value_in_regs Words bag_strbne_010bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 364u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d0c, text +0x010b8c.
extern "C" __value_in_regs Words bag_ldrh_010da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d20, text +0x010ba0.
extern "C" __value_in_regs Words bag_moveq_010d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d54, text +0x010bd4.
extern "C" __value_in_regs Words bag_ldrh_010d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e10, text +0x010c90.
extern "C" __value_in_regs Words bag_ldrb_010e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 299u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e3c, text +0x010cbc.
extern "C" __value_in_regs Words bag_ldrh_010e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e48, text +0x010cc8.
extern "C" __value_in_regs Words bag_ldrh_010e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e80, text +0x010d00.
extern "C" __value_in_regs Words bag_moveq_010fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f58, text +0x010dd8.
extern "C" __value_in_regs Words bag_strb_010f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 348u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01102c, text +0x010eac.
extern "C" __value_in_regs Words bag_ldr_01102c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011034, text +0x010eb4.
extern "C" __value_in_regs Words bag_ldrh_011034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011038, text +0x010eb8.
extern "C" __value_in_regs Words bag_ldrh_011038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011050, text +0x010ed0.
extern "C" __value_in_regs Words bag_ldr_011328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 388u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01109c, text +0x010f1c.
extern "C" __value_in_regs Words bag_cmp_011450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 628u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110c4, text +0x010f44.
extern "C" __value_in_regs Words bag_mov_0110c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011158, text +0x010fd8.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111a0, text +0x011020.
extern "C" __value_in_regs Words mysterygift_add_003274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011244, text +0x0110c4.
extern "C" __value_in_regs Words bag_mov_011244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112ac, text +0x01112c.
extern "C" __value_in_regs Words gts_ldr_00dffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112d4, text +0x011154.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112f4, text +0x011174.
extern "C" __value_in_regs Words bag_ldrh_0112f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011308, text +0x011188.
extern "C" __value_in_regs Words bag_ldr_011308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01130c, text +0x01118c.
extern "C" __value_in_regs Words joinfesta_ldrh_004ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011310, text +0x011190.
extern "C" __value_in_regs Words bag_ldrh_011310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(saved5 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113bc, text +0x01123c.
extern "C" __value_in_regs Words bag_add_0113bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01146c, text +0x0112ec.
extern "C" __value_in_regs Words bag_ldrh_01146c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011478, text +0x0112f8.
extern "C" __value_in_regs Words bag_subne_011478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg1 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114ec, text +0x01136c.
extern "C" __value_in_regs Words bag_ldrb_0114ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011714, text +0x011594.
extern "C" __value_in_regs Words bag_moveq_011714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117e8, text +0x011668.
extern "C" __value_in_regs Words bag_strb_0117e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 251u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011830, text +0x0116b0.
extern "C" __value_in_regs Words bag_ldrb_011830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01183c, text +0x0116bc.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118ac, text +0x01172c.
extern "C" __value_in_regs Words bag_strbne_0118ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 364u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118e8, text +0x011768.
extern "C" __value_in_regs Words battlespot_ldrh_014334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011938, text +0x0117b8.
extern "C" __value_in_regs Words bag_ldrh_011938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011998, text +0x011818.
extern "C" __value_in_regs Words resort_str_009644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a14, text +0x011894.
extern "C" __value_in_regs Words bag_ldrh_011e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a1c, text +0x01189c.
extern "C" __value_in_regs Words bag_strh_013b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c68, text +0x011ae8.
extern "C" __value_in_regs Words battlespot_str_007b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cec, text +0x011b6c.
extern "C" __value_in_regs Words resort_str_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d64, text +0x011be4.
extern "C" __value_in_regs Words bag_ldr_011d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dac, text +0x011c2c.
extern "C" __value_in_regs Words bag_str_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 180u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dbc, text +0x011c3c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011e80, text +0x011d00.
extern "C" __value_in_regs Words bag_strne_011e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011edc, text +0x011d5c.
extern "C" __value_in_regs Words bag_strh_011edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f20, text +0x011da0.
extern "C" __value_in_regs Words bag_ldr_011f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + (arg2 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f6c, text +0x011dec.
extern "C" __value_in_regs Words bag_ldr_011f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ff4, text +0x011e74.
extern "C" __value_in_regs Words bag_movne_011ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01209c, text +0x011f1c.
extern "C" __value_in_regs Words bag_ldrh_012f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012190, text +0x012010.
extern "C" __value_in_regs Words bag_str_012190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012198, text +0x012018.
extern "C" __value_in_regs Words bag_add_012198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 13312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01219c, text +0x01201c.
extern "C" __value_in_regs Words bag_add_01219c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121b0, text +0x012030.
extern "C" __value_in_regs Words bag_addeq_0121b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg2 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121b4, text +0x012034.
extern "C" __value_in_regs Words bag_addeq_0121b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg2 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121bc, text +0x01203c.
extern "C" __value_in_regs Words bag_addne_0121bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121c0, text +0x012040.
extern "C" __value_in_regs Words bag_str_0121c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121c8, text +0x012048.
extern "C" __value_in_regs Words bag_add_0121c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121d0, text +0x012050.
extern "C" __value_in_regs Words bag_str_0121d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 72u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121e0, text +0x012060.
extern "C" __value_in_regs Words bag_str_0121e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012200, text +0x012080.
extern "C" __value_in_regs Words resort_str_00a470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012248, text +0x0120c8.
extern "C" __value_in_regs Words gts_str_00e608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01225c, text +0x0120dc.
extern "C" __value_in_regs Words bag_strh_012f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122fc, text +0x01217c.
extern "C" __value_in_regs Words bag_strh_013004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 118u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012310, text +0x012190.
extern "C" __value_in_regs Words bag_strhne_012be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 118u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012370, text +0x0121f0.
extern "C" __value_in_regs Words bag_strh_012ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 118u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123a8, text +0x012228.
extern "C" __value_in_regs Words bag_movne_0123a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 131u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123ac, text +0x01222c.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123f4, text +0x012274.
extern "C" __value_in_regs Words bag_ldr_012c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012474, text +0x0122f4.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124e8, text +0x012368.
extern "C" __value_in_regs Words bag_mov_012580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012538, text +0x0123b8.
extern "C" __value_in_regs Words sequenceplayer_add_00f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012550, text +0x0123d0.
extern "C" __value_in_regs Words gts_add_0172bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012638, text +0x0124b8.
extern "C" __value_in_regs Words box_add_013888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0126f0, text +0x012570.
extern "C" __value_in_regs Words joinfesta_mov_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012740, text +0x0125c0.
extern "C" __value_in_regs Words bag_add_012740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012758, text +0x0125d8.
extern "C" __value_in_regs Words bag_add_012758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127cc, text +0x01264c.
extern "C" __value_in_regs Words bag_add_0127cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127e8, text +0x012668.
extern "C" __value_in_regs Words bag_add_0127e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012844, text +0x0126c4.
extern "C" __value_in_regs Words bag_add_012844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01284c, text +0x0126cc.
extern "C" __value_in_regs Words bag_ldrh_01284c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012850, text +0x0126d0.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01298c, text +0x01280c.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012aa4, text +0x012924.
extern "C" __value_in_regs Words bag_str_012aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 300u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ac4, text +0x012944.
extern "C" __value_in_regs Words bag_str_012ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 304u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ae4, text +0x012964.
extern "C" __value_in_regs Words bag_str_012ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 308u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b28, text +0x0129a8.
extern "C" __value_in_regs Words bag_ldr_012b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 308u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b74, text +0x0129f4.
extern "C" __value_in_regs Words bag_streq_012b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 388u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bb0, text +0x012a30.
extern "C" __value_in_regs Words bag_add_012f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bc4, text +0x012a44.
extern "C" __value_in_regs Words bag_ldrh_012bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bc8, text +0x012a48.
extern "C" __value_in_regs Words bag_str_012bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 388u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bd4, text +0x012a54.
extern "C" __value_in_regs Words bag_ldr_012bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c3c, text +0x012abc.
extern "C" __value_in_regs Words bag_ldr_012fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c90, text +0x012b10.
extern "C" __value_in_regs Words sequenceplayer_ldr_008684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cd4, text +0x012b54.
extern "C" __value_in_regs Words bag_mov_012cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d00, text +0x012b80.
extern "C" __value_in_regs Words box_str_023d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 128u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d18, text +0x012b98.
extern "C" __value_in_regs Words bag_ldr_012d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d40, text +0x012bc0.
extern "C" __value_in_regs Words resort_ldr_008470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d78, text +0x012bf8.
extern "C" __value_in_regs Words bag_ldreq_012d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d84, text +0x012c04.
extern "C" __value_in_regs Words bag_ldr_012d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ddc, text +0x012c5c.
extern "C" __value_in_regs Words kawaigari_ldr_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e34, text +0x012cb4.
extern "C" __value_in_regs Words bag_add_012e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e88, text +0x012d08.
extern "C" __value_in_regs Words bag_add_012e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e90, text +0x012d10.
extern "C" __value_in_regs Words battlespot_add_00bf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e9c, text +0x012d1c.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eb4, text +0x012d34.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ebc, text +0x012d3c.
extern "C" __value_in_regs Words bag_ldr_012ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 144u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed4, text +0x012d54.
extern "C" __value_in_regs Words bag_ldr_013030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed8, text +0x012d58.
extern "C" __value_in_regs Words bag_ldr_012ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012edc, text +0x012d5c.
extern "C" __value_in_regs Words gts_add_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eec, text +0x012d6c.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f0c, text +0x012d8c.
extern "C" __value_in_regs Words bag_ldr_012f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f24, text +0x012da4.
extern "C" __value_in_regs Words bag_addne_012f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fe4, text +0x012e64.
extern "C" __value_in_regs Words kawaigari_ldr_00cf38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ff8, text +0x012e78.
extern "C" __value_in_regs Words bag_str_012ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013024, text +0x012ea4.
extern "C" __value_in_regs Words bag_addne_013024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01302c, text +0x012eac.
extern "C" __value_in_regs Words bag_str_01302c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 444u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013034, text +0x012eb4.
extern "C" __value_in_regs Words bag_ldr_013034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013044, text +0x012ec4.
extern "C" __value_in_regs Words bag_strh_013044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 118u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01308c, text +0x012f0c.
extern "C" __value_in_regs Words bag_ldr_01308c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130a4, text +0x012f24.
extern "C" __value_in_regs Words mysterygift_ldr_00bc80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01310c, text +0x012f8c.
extern "C" __value_in_regs Words bag_ldrh_01310c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013210, text +0x013090.
extern "C" __value_in_regs Words bag_strb_013210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 250u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013250, text +0x0130d0.
extern "C" __value_in_regs Words bag_strh_013250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 116u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132a4, text +0x013124.
extern "C" __value_in_regs Words bag_cmp_0132a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013320, text +0x0131a0.
extern "C" __value_in_regs Words bag_ldrb_0134d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 250u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01358c, text +0x01340c.
extern "C" __value_in_regs Words bag_strb_013bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 392u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01359c, text +0x01341c.
extern "C" __value_in_regs Words box_sub_005628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0135fc, text +0x01347c.
extern "C" __value_in_regs Words bag_moveq_0135fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013600, text +0x013480.
extern "C" __value_in_regs Words bag_movne_013600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013604, text +0x013484.
extern "C" __value_in_regs Words bag_strb_013604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013610, text +0x013490.
extern "C" __value_in_regs Words bag_strb_013610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 157u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013618, text +0x013498.
extern "C" __value_in_regs Words bag_strb_013618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 158u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013628, text +0x0134a8.
extern "C" __value_in_regs Words bag_strb_013628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136c4, text +0x013544.
extern "C" __value_in_regs Words kawaigari_ldr_018328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136f8, text +0x013578.
extern "C" __value_in_regs Words bag_lsl_0136f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 << 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01371c, text +0x01359c.
extern "C" __value_in_regs Words bag_ldr_01371c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013720, text +0x0135a0.
extern "C" __value_in_regs Words bag_add_013720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg0 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013734, text +0x0135b4.
extern "C" __value_in_regs Words bag_str_013734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01374c, text +0x0135cc.
extern "C" __value_in_regs Words bag_sub_01374c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved8 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013758, text +0x0135d8.
extern "C" __value_in_regs Words bag_ldr_013758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013760, text +0x0135e0.
extern "C" __value_in_regs Words bag_ldr_013760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01378c, text +0x01360c.
extern "C" __value_in_regs Words bag_ldr_01380c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137a0, text +0x013620.
extern "C" __value_in_regs Words resort_cmp_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 7u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137ac, text +0x01362c.
extern "C" __value_in_regs Words kawaigari_ldr_018ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137c0, text +0x013640.
extern "C" __value_in_regs Words box_str_024aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137c8, text +0x013648.
extern "C" __value_in_regs Words box_str_025aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013800, text +0x013680.
extern "C" __value_in_regs Words bag_movgt_013800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013828, text +0x0136a8.
extern "C" __value_in_regs Words bag_ldr_013828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 60u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013830, text +0x0136b0.
extern "C" __value_in_regs Words bag_add_013830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01383c, text +0x0136bc.
extern "C" __value_in_regs Words box_add_0168a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01385c, text +0x0136dc.
extern "C" __value_in_regs Words bag_ldrh_01385c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 246u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013900, text +0x013780.
extern "C" __value_in_regs Words bag_add_013900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013904, text +0x013784.
extern "C" __value_in_regs Words bag_add_013904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139b0, text +0x013830.
extern "C" __value_in_regs Words bag_lsl_0139b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139f0, text +0x013870.
extern "C" __value_in_regs Words bag_strb_0139f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 364u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a10, text +0x013890.
extern "C" __value_in_regs Words bag_mvn_013a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = ~32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a18, text +0x013898.
extern "C" __value_in_regs Words bag_and_013a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & (arg0 >> 22);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a64, text +0x0138e4.
extern "C" __value_in_regs Words bag_moveq_013a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ab0, text +0x013930.
extern "C" __value_in_regs Words battlespot_add_0122bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b48, text +0x0139c8.
extern "C" __value_in_regs Words bag_strb_013b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 250u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b4c, text +0x0139cc.
extern "C" __value_in_regs Words bag_strb_013b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 251u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b60, text +0x0139e0.
extern "C" __value_in_regs Words bag_strb_013b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 285u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b64, text +0x0139e4.
extern "C" __value_in_regs Words joinfesta_strh_0099d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 30u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b6c, text +0x0139ec.
extern "C" __value_in_regs Words box_strb_00a450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 288u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b70, text +0x0139f0.
extern "C" __value_in_regs Words box_strb_0182d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 289u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b78, text +0x0139f8.
extern "C" __value_in_regs Words bag_strh_013b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b7c, text +0x0139fc.
extern "C" __value_in_regs Words bag_strb_013b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b80, text +0x013a00.
extern "C" __value_in_regs Words bag_strb_013b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 299u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b94, text +0x013a14.
extern "C" __value_in_regs Words bag_strh_013b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b98, text +0x013a18.
extern "C" __value_in_regs Words bag_strb_013b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 314u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b9c, text +0x013a1c.
extern "C" __value_in_regs Words bag_strb_013b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 315u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ba8, text +0x013a28.
extern "C" __value_in_regs Words bag_strb_013ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 324u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bb4, text +0x013a34.
extern "C" __value_in_regs Words bag_strh_013bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 78u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bd0, text +0x013a50.
extern "C" __value_in_regs Words bag_strb_013bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 356u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bd4, text +0x013a54.
extern "C" __value_in_regs Words bag_strb_013bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 357u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bdc, text +0x013a5c.
extern "C" __value_in_regs Words bag_strb_013bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 364u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013be0, text +0x013a60.
extern "C" __value_in_regs Words bag_strh_013be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bfc, text +0x013a7c.
extern "C" __value_in_regs Words bag_strb_013bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 401u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c08, text +0x013a88.
extern "C" __value_in_regs Words bag_str_013c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 404u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c24, text +0x013aa4.
extern "C" __value_in_regs Words bag_add_013c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c60, text +0x013ae0.
extern "C" __value_in_regs Words bag_mov_013c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c64, text +0x013ae4.
extern "C" __value_in_regs Words bag_add_013c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c70, text +0x013af0.
extern "C" __value_in_regs Words box_ldrsb_00a4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg0 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cd4, text +0x013b54.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cd8, text +0x013b58.
extern "C" __value_in_regs Words bag_ldrb_013cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 330u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f68, text +0x013de8.
extern "C" __value_in_regs Words bag_ldrb_013f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f84, text +0x013e04.
extern "C" __value_in_regs Words bag_sub_013f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014014, text +0x013e94.
extern "C" __value_in_regs Words bag_sub_014268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014024, text +0x013ea4.
extern "C" __value_in_regs Words bag_sub_014024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014280, text +0x014100.
extern "C" __value_in_regs Words box_ldr_01c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142fc, text +0x01417c.
extern "C" __value_in_regs Words bag_ldr_0142fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 216u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014304, text +0x014184.
extern "C" __value_in_regs Words bag_cmp_014304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014318, text +0x014198.
extern "C" __value_in_regs Words bag_sub_014334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014320, text +0x0141a0.
extern "C" __value_in_regs Words bag_ldr_01433c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014370, text +0x0141f0.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014374, text +0x0141f4.
extern "C" __value_in_regs Words bag_add_014374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014378, text +0x0141f8.
extern "C" __value_in_regs Words bag_ldrb_014378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 291u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
