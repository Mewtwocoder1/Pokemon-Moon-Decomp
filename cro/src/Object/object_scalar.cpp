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

// File 0x0009b0, text +0x000830.
extern "C" __value_in_regs Words sequenceplayer_strb_000f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words object_add_0009f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words object_strb_000a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 13u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a54, text +0x0008d4.
extern "C" __value_in_regs Words box_ldr_023034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a90, text +0x000910.
extern "C" __value_in_regs Words object_strne_000a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000adc, text +0x00095c.
extern "C" __value_in_regs Words object_add_000adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af8, text +0x000978.
extern "C" __value_in_regs Words qrreader_mul_00836c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b58, text +0x0009d8.
extern "C" __value_in_regs Words object_strne_000b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b74, text +0x0009f4.
extern "C" __value_in_regs Words object_str_000b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c78, text +0x000af8.
extern "C" __value_in_regs Words kawaigari_ldr_01898c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce0, text +0x000b60.
extern "C" __value_in_regs Words kawaigari_strb_009804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words kawaigari_add_00fcac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d54, text +0x000bd4.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d90, text +0x000c10.
extern "C" __value_in_regs Words sequenceplayer_ldrsb_006f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 79u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e08, text +0x000c88.
extern "C" __value_in_regs Words resort_ldrb_02218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea8, text +0x000d28.
extern "C" __value_in_regs Words sequenceplayer_ldr_018b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words object_ldr_001088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001348, text +0x0011c8.
extern "C" __value_in_regs Words resort_add_014bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001358, text +0x0011d8.
extern "C" __value_in_regs Words object_mvneq_001358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words object_streq_00135c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001364, text +0x0011e4.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001370, text +0x0011f0.
extern "C" __value_in_regs Words object_ldrsb_001370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words box_str_027068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001450, text +0x0012d0.
extern "C" __value_in_regs Words qrreader_strb_001618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 178u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001474, text +0x0012f4.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001478, text +0x0012f8.
extern "C" __value_in_regs Words resort_str_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words resort_strb_01efac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 177u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001484, text +0x001304.
extern "C" __value_in_regs Words resort_strb_01efb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b4, text +0x001334.
extern "C" __value_in_regs Words resort_ldr_0067b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words kawaigari_add_01f954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 676u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00152c, text +0x0013ac.
extern "C" __value_in_regs Words resort_str_01c16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 696u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words resort_str_01c144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 692u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001538, text +0x0013b8.
extern "C" __value_in_regs Words object_ldr_0015e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 672u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words battlespot_ldr_00c798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00155c, text +0x0013dc.
extern "C" __value_in_regs Words object_str_00155c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 692u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words resort_ldr_00eb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001594, text +0x001414.
extern "C" __value_in_regs Words battlespot_ldr_00c7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words object_streq_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 736u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words resort_str_01c1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b4, text +0x001434.
extern "C" __value_in_regs Words object_add_0015b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words resort_str_017200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 736u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d8, text +0x001458.
extern "C" __value_in_regs Words object_ldr_0016c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words sequenceplayer_add_012848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words object_ldr_001604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words object_ldr_001934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words resort_str_017230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 740u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words object_strb_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 688u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words object_ldr_001690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words box_ldr_0058a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a8, text +0x001528.
extern "C" __value_in_regs Words object_ldr_002a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b4, text +0x001534.
extern "C" __value_in_regs Words resort_ldr_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d0, text +0x001550.
extern "C" __value_in_regs Words resort_ldr_010dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ec, text +0x00156c.
extern "C" __value_in_regs Words object_ldrb_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 745u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words object_ldr_0018c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a8, text +0x001628.
extern "C" __value_in_regs Words object_ldr_004c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words object_str_00328c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 664u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017cc, text +0x00164c.
extern "C" __value_in_regs Words object_ldreq_001924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d8, text +0x001658.
extern "C" __value_in_regs Words object_ldrne_0017d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg3 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017dc, text +0x00165c.
extern "C" __value_in_regs Words object_ldreq_0017dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg3 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f4, text +0x001674.
extern "C" __value_in_regs Words object_ldr_001944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001808, text +0x001688.
extern "C" __value_in_regs Words object_strb_0032b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 660u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001928, text +0x0017a8.
extern "C" __value_in_regs Words object_ldreq_001928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00192c, text +0x0017ac.
extern "C" __value_in_regs Words object_ldrne_00192c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg3 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00194c, text +0x0017cc.
extern "C" __value_in_regs Words box_ldr_0253e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001988, text +0x001808.
extern "C" __value_in_regs Words object_ldr_00199c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019bc, text +0x00183c.
extern "C" __value_in_regs Words object_ldr_0019bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019cc, text +0x00184c.
extern "C" __value_in_regs Words object_and_0019cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words object_ldr_001a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved7 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d8, text +0x001858.
extern "C" __value_in_regs Words box_add_01e344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a14, text +0x001894.
extern "C" __value_in_regs Words object_addne_001a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a18, text +0x001898.
extern "C" __value_in_regs Words object_addne_001a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a2c, text +0x0018ac.
extern "C" __value_in_regs Words object_ldr_001a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a40, text +0x0018c0.
extern "C" __value_in_regs Words object_addne_001a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved6 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a68, text +0x0018e8.
extern "C" __value_in_regs Words object_cmp_001a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 14u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac4, text +0x001944.
extern "C" __value_in_regs Words object_ldr_001bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac8, text +0x001948.
extern "C" __value_in_regs Words object_ldrsh_001bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<short *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b78, text +0x0019f8.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b84, text +0x001a04.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d10, text +0x001b90.
extern "C" __value_in_regs Words object_ldrne_001d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d1c, text +0x001b9c.
extern "C" __value_in_regs Words object_ldrb_001d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 745u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de4, text +0x001c64.
extern "C" __value_in_regs Words resort_str_00d35c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 752u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e08, text +0x001c88.
extern "C" __value_in_regs Words resort_mov_00614c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words box_str_021ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 772u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e90, text +0x001d10.
extern "C" __value_in_regs Words object_ldr_0078d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words sequenceplayer_add_01a9dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb8, text +0x001d38.
extern "C" __value_in_regs Words object_addne_007aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001edc, text +0x001d5c.
extern "C" __value_in_regs Words box_ldr_022388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f44, text +0x001dc4.
extern "C" __value_in_regs Words resort_str_00d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 756u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f4c, text +0x001dcc.
extern "C" __value_in_regs Words nbr_add_002c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words object_add_007948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 492u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa0, text +0x001e20.
extern "C" __value_in_regs Words object_ldr_00252c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 756u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc8, text +0x001e48.
extern "C" __value_in_regs Words object_ldrsh_002554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<short *>(arg1 + 34u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe0, text +0x001e60.
extern "C" __value_in_regs Words object_movls_001fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00201c, text +0x001e9c.
extern "C" __value_in_regs Words resort_str_00ec8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 764u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words object_add_0079bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 2592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00202c, text +0x001eac.
extern "C" __value_in_regs Words object_add_0079c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 820u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words object_ldr_00262c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words object_ldrsh_002654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<short *>(arg1 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c0, text +0x001f40.
extern "C" __value_in_regs Words object_sub_002668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 177u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words mysterygift_cmp_0070d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 35u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words object_subhi_002670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = saved5 - 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d8, text +0x001f58.
extern "C" __value_in_regs Words object_sub_002680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words object_subhi_002688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = saved5 - 213u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002120, text +0x001fa0.
extern "C" __value_in_regs Words box_str_021da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002128, text +0x001fa8.
extern "C" __value_in_regs Words object_add_007a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002188, text +0x002008.
extern "C" __value_in_regs Words box_ldr_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words object_ldrsh_002774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<short *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words box_moveq_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d0, text +0x002050.
extern "C" __value_in_regs Words object_sub_002794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words object_movls_0021d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002214, text +0x002094.
extern "C" __value_in_regs Words resort_str_00e984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 760u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00221c, text +0x00209c.
extern "C" __value_in_regs Words gts_add_005e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words object_add_007a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs Words object_ldr_002868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00256c, text +0x0023ec.
extern "C" __value_in_regs Words object_movls_00256c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved6 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002678, text +0x0024f8.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00278c, text +0x00260c.
extern "C" __value_in_regs Words object_moveq_00278c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words object_movls_00279c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved5 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a4, text +0x002724.
extern "C" __value_in_regs Words battlespot_ldr_001ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028bc, text +0x00273c.
extern "C" __value_in_regs Words object_ldr_0028bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d4, text +0x002754.
extern "C" __value_in_regs Words object_ldr_0028d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002900, text +0x002780.
extern "C" __value_in_regs Words resort_ldr_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002910, text +0x002790.
extern "C" __value_in_regs Words sequenceplayer_ldr_014410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002918, text +0x002798.
extern "C" __value_in_regs Words resort_ldr_005d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002920, text +0x0027a0.
extern "C" __value_in_regs Words object_add_002abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002934, text +0x0027b4.
extern "C" __value_in_regs Words object_ldr_002934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 256u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002944, text +0x0027c4.
extern "C" __value_in_regs Words object_str_002944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 740u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002948, text +0x0027c8.
extern "C" __value_in_regs Words object_strb_002948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 688u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002988, text +0x002808.
extern "C" __value_in_regs Words resort_ldr_010fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029bc, text +0x00283c.
extern "C" __value_in_regs Words resort_str_010fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 736u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029e8, text +0x002868.
extern "C" __value_in_regs Words object_str_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029f4, text +0x002874.
extern "C" __value_in_regs Words resort_ldr_0113b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a0c, text +0x00288c.
extern "C" __value_in_regs Words object_str_002a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 752u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs Words object_ldrb_002a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 688u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a30, text +0x0028b0.
extern "C" __value_in_regs Words resort_ldr_0154c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words object_ldrne_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a40, text +0x0028c0.
extern "C" __value_in_regs Words object_ldr_002a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a48, text +0x0028c8.
extern "C" __value_in_regs Words object_ldrne_002a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a50, text +0x0028d0.
extern "C" __value_in_regs Words object_ldr_002a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a54, text +0x0028d4.
extern "C" __value_in_regs Words object_ldr_002a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a5c, text +0x0028dc.
extern "C" __value_in_regs Words object_add_002a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words kawaigari_str_015c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 680u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words object_ldrne_002a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aac, text +0x00292c.
extern "C" __value_in_regs Words object_streq_002aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 700u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab8, text +0x002938.
extern "C" __value_in_regs Words mysterygift_str_00d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af4, text +0x002974.
extern "C" __value_in_regs Words kawaigari_str_015c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 684u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af8, text +0x002978.
extern "C" __value_in_regs Words object_str_002af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 680u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b00, text +0x002980.
extern "C" __value_in_regs Words object_str_007788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 664u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b0c, text +0x00298c.
extern "C" __value_in_regs Words object_strb_002b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 745u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words resort_str_005908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 752u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b14, text +0x002994.
extern "C" __value_in_regs Words object_str_002b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 756u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b18, text +0x002998.
extern "C" __value_in_regs Words object_str_002b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 760u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b1c, text +0x00299c.
extern "C" __value_in_regs Words object_str_002b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 764u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words object_add_002b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b24, text +0x0029a4.
extern "C" __value_in_regs Words object_str_002b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 768u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bec, text +0x002a6c.
extern "C" __value_in_regs Words gts_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce0, text +0x002b60.
extern "C" __value_in_regs Words object_add_002ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d5c, text +0x002bdc.
extern "C" __value_in_regs Words kawaigari_add_002bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dbc, text +0x002c3c.
extern "C" __value_in_regs Words object_add_002dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc0, text +0x002c40.
extern "C" __value_in_regs Words object_add_002dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd0, text +0x002e50.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030d4, text +0x002f54.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f4, text +0x002f74.
extern "C" __value_in_regs Words gts_add_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_007f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032bc, text +0x00313c.
extern "C" __value_in_regs Words object_ldr_004bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032dc, text +0x00315c.
extern "C" __value_in_regs Words object_strbeq_0032dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 668u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003300, text +0x003180.
extern "C" __value_in_regs Words object_ldr_0053d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003324, text +0x0031a4.
extern "C" __value_in_regs Words object_ldr_003324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003378, text +0x0031f8.
extern "C" __value_in_regs Words object_add_003378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00337c, text +0x0031fc.
extern "C" __value_in_regs Words resort_add_001b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003380, text +0x003200.
extern "C" __value_in_regs Words object_ldrb_003380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003384, text +0x003204.
extern "C" __value_in_regs Words object_ldrb_003384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003388, text +0x003208.
extern "C" __value_in_regs Words object_ldrb_003388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 27u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003404, text +0x003284.
extern "C" __value_in_regs Words object_add_003404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003408, text +0x003288.
extern "C" __value_in_regs Words object_add_003408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00340c, text +0x00328c.
extern "C" __value_in_regs Words object_ldrb_00340c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs Words object_ldrb_003410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003414, text +0x003294.
extern "C" __value_in_regs Words object_ldrb_003414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 27u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003418, text +0x003298.
extern "C" __value_in_regs Words object_ldrb_003418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00342c, text +0x0032ac.
extern "C" __value_in_regs Words bag_add_003db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034ec, text +0x00336c.
extern "C" __value_in_regs Words resort_ldr_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00354c, text +0x0033cc.
extern "C" __value_in_regs Words object_add_00354c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00355c, text +0x0033dc.
extern "C" __value_in_regs Words gts_add_008c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003588, text +0x003408.
extern "C" __value_in_regs Words object_strb_003588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00358c, text +0x00340c.
extern "C" __value_in_regs Words status_strb_0062a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003590, text +0x003410.
extern "C" __value_in_regs Words object_strb_003590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 27u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035ec, text +0x00346c.
extern "C" __value_in_regs Words object_add_0035ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f0, text +0x003470.
extern "C" __value_in_regs Words object_add_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003604, text +0x003484.
extern "C" __value_in_regs Words object_strb_003604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003614, text +0x003494.
extern "C" __value_in_regs Words object_strb_003614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg1 + 26u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003618, text +0x003498.
extern "C" __value_in_regs Words object_strb_003618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 27u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00361c, text +0x00349c.
extern "C" __value_in_regs Words object_strb_00361c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003854, text +0x0036d4.
extern "C" __value_in_regs Words object_streq_003854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved9) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words resort_str_009730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00395c, text +0x0037dc.
extern "C" __value_in_regs Words object_ldr_00395c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ae0, text +0x003960.
extern "C" __value_in_regs Words object_strbeq_003ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b04, text +0x003984.
extern "C" __value_in_regs Words resort_strb_022318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b20, text +0x0039a0.
extern "C" __value_in_regs Words object_sub_003b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs Words object_sub_003b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c58, text +0x003ad8.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00d6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c64, text +0x003ae4.
extern "C" __value_in_regs Words sequenceplayer_ldrne_008258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca4, text +0x003b24.
extern "C" __value_in_regs Words box_sub_00b5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d28, text +0x003ba8.
extern "C" __value_in_regs Words battlespot_strb_014278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d6c, text +0x003bec.
extern "C" __value_in_regs Words object_mov_003d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d88, text +0x003c08.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f1c, text +0x003d9c.
extern "C" __value_in_regs Words nbr_strb_006f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fc8, text +0x003e48.
extern "C" __value_in_regs Words object_ldr_003fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fe4, text +0x003e64.
extern "C" __value_in_regs Words object_ldrle_003fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004010, text +0x003e90.
extern "C" __value_in_regs Words object_ldrhi_004090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00401c, text +0x003e9c.
extern "C" __value_in_regs Words object_ldrb_009080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = *reinterpret_cast<unsigned char *>(temp + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00409c, text +0x003f1c.
extern "C" __value_in_regs Words object_ldrb_00409c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = *reinterpret_cast<unsigned char *>(temp + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a0, text +0x004020.
extern "C" __value_in_regs Words object_lsl_009534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 << 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041e0, text +0x004060.
extern "C" __value_in_regs Words status_sub_0092a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042d0, text +0x004150.
extern "C" __value_in_regs Words object_movgt_0042d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved10 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004308, text +0x004188.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004338, text +0x0041b8.
extern "C" __value_in_regs Words object_strne_004338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 12u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004358, text +0x0041d8.
extern "C" __value_in_regs Words object_strb_004358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 79u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004774, text +0x0045f4.
extern "C" __value_in_regs Words object_add_004774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004864, text +0x0046e4.
extern "C" __value_in_regs Words object_str_004864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 428u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words bag_str_01302c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 444u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004894, text +0x004714.
extern "C" __value_in_regs Words object_add_004894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004988, text +0x004808.
extern "C" __value_in_regs Words object_ldr_00709c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049f8, text +0x004878.
extern "C" __value_in_regs Words object_streq_0049f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a10, text +0x004890.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a18, text +0x004898.
extern "C" __value_in_regs Words object_str_004a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a4c, text +0x0048cc.
extern "C" __value_in_regs Words object_strb_004a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aa0, text +0x004920.
extern "C" __value_in_regs Words bag_movgt_013800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ad4, text +0x004954.
extern "C" __value_in_regs Words object_strb_004ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 644u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc4, text +0x004a44.
extern "C" __value_in_regs Words gts_strb_01ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c98, text +0x004b18.
extern "C" __value_in_regs Words object_strb_004c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 177u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb4, text +0x004b34.
extern "C" __value_in_regs Words object_ldr_004cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 220u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words resort_ldrb_0205fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words object_str_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e08, text +0x004c88.
extern "C" __value_in_regs Words battlevideoplayer_add_008c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e68, text +0x004ce8.
extern "C" __value_in_regs Words object_ldrb_004e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e70, text +0x004cf0.
extern "C" __value_in_regs Words object_ldrne_004e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e74, text +0x004cf4.
extern "C" __value_in_regs Words mysterygift_add_00d0cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f28, text +0x004da8.
extern "C" __value_in_regs Words battlespot_ldr_00bb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f5c, text +0x004ddc.
extern "C" __value_in_regs Words object_ldr_004f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005008, text +0x004e88.
extern "C" __value_in_regs Words object_strb_005008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005028, text +0x004ea8.
extern "C" __value_in_regs Words object_ldrb_005434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words object_str_005038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 308u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs Words object_asr_005068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005088, text +0x004f08.
extern "C" __value_in_regs Words object_add_005088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b0, text +0x004f30.
extern "C" __value_in_regs Words object_asr_0050b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f0, text +0x004f70.
extern "C" __value_in_regs Words object_asr_0050f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<int>(arg0) >> 31u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005108, text +0x004f88.
extern "C" __value_in_regs Words object_lsr_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005118, text +0x004f98.
extern "C" __value_in_regs Words object_asr_005118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg2) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005174, text +0x004ff4.
extern "C" __value_in_regs Words object_ldrb_005384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052f8, text +0x005178.
extern "C" __value_in_regs Words object_ldrb_005330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words object_strb_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054ec, text +0x00536c.
extern "C" __value_in_regs Words object_add_0054ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 240u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words object_strb_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 300u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00552c, text +0x0053ac.
extern "C" __value_in_regs Words sequenceplayer_add_01ab08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055a0, text +0x005420.
extern "C" __value_in_regs Words gts_add_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00560c, text +0x00548c.
extern "C" __value_in_regs Words object_add_00560c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs Words object_strb_007210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 576u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00562c, text +0x0054ac.
extern "C" __value_in_regs Words object_ldrb_00562c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005650, text +0x0054d0.
extern "C" __value_in_regs Words object_ldr_005650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005654, text +0x0054d4.
extern "C" __value_in_regs Words object_ldr_005654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs Words object_ldr_005690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005694, text +0x005514.
extern "C" __value_in_regs Words object_ldr_005694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a0, text +0x005520.
extern "C" __value_in_regs Words object_str_0056a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 580u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a8, text +0x005528.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056b8, text +0x005538.
extern "C" __value_in_regs Words object_ldr_008574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words object_ldrb_00570c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 500u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005718, text +0x005598.
extern "C" __value_in_regs Words battlespot_ldrne_00e61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f4, text +0x005874.
extern "C" __value_in_regs Words object_add_0059f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f8, text +0x005878.
extern "C" __value_in_regs Words object_add_0059f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a74, text +0x0058f4.
extern "C" __value_in_regs Words object_add_005a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a78, text +0x0058f8.
extern "C" __value_in_regs Words object_add_005a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a90, text +0x005910.
extern "C" __value_in_regs Words mysterygift_add_00f070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ad0, text +0x005950.
extern "C" __value_in_regs Words kawaigari_ldr_0146a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ae4, text +0x005964.
extern "C" __value_in_regs Words object_ldr_005ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005af0, text +0x005970.
extern "C" __value_in_regs Words object_ldr_005af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005afc, text +0x00597c.
extern "C" __value_in_regs Words object_ldr_005afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b00, text +0x005980.
extern "C" __value_in_regs Words kisekae_ldr_002c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b04, text +0x005984.
extern "C" __value_in_regs Words object_ldr_005b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b1c, text +0x00599c.
extern "C" __value_in_regs Words resort_ldr_01e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bc4, text +0x005a44.
extern "C" __value_in_regs Words object_ldr_005bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf8, text +0x005a78.
extern "C" __value_in_regs Words object_ldr_005bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words object_add_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c80, text +0x005b00.
extern "C" __value_in_regs Words object_add_005c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c84, text +0x005b04.
extern "C" __value_in_regs Words gts_add_011130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cf0, text +0x005b70.
extern "C" __value_in_regs Words object_ldr_005da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d3c, text +0x005bbc.
extern "C" __value_in_regs Words object_ldr_005d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e04, text +0x005c84.
extern "C" __value_in_regs Words kawaigari_ldr_020348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e18, text +0x005c98.
extern "C" __value_in_regs Words object_ldreq_006cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e90, text +0x005d10.
extern "C" __value_in_regs Words object_ldrb_005e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a8, text +0x006128.
extern "C" __value_in_regs Words battlespot_lsl_009a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f0, text +0x006170.
extern "C" __value_in_regs Words resort_ldr_0073d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00638c, text +0x00620c.
extern "C" __value_in_regs Words object_add_00638c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063e4, text +0x006264.
extern "C" __value_in_regs Words kawaigari_ldr_00d660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006400, text +0x006280.
extern "C" __value_in_regs Words sequenceplayer_str_00d434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00641c, text +0x00629c.
extern "C" __value_in_regs Words sequenceplayer_str_00d450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006438, text +0x0062b8.
extern "C" __value_in_regs Words sequenceplayer_str_00d46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 72u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006454, text +0x0062d4.
extern "C" __value_in_regs Words sequenceplayer_str_00d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064c4, text +0x006344.
extern "C" __value_in_regs Words sequenceplayer_str_00e030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064c8, text +0x006348.
extern "C" __value_in_regs Words sequenceplayer_strb_00d4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 60u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00651c, text +0x00639c.
extern "C" __value_in_regs Words sequenceplayer_strb_00e1d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066d4, text +0x006554.
extern "C" __value_in_regs Words object_str_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066dc, text +0x00655c.
extern "C" __value_in_regs Words object_strb_00684c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 48u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e4, text +0x006564.
extern "C" __value_in_regs Words sequenceplayer_str_00ff6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e8, text +0x006568.
extern "C" __value_in_regs Words battlespot_str_011ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066ec, text +0x00656c.
extern "C" __value_in_regs Words object_str_00685c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a8, text +0x006728.
extern "C" __value_in_regs Words object_add_0068a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068bc, text +0x00673c.
extern "C" __value_in_regs Words battlespot_str_013ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c8, text +0x006748.
extern "C" __value_in_regs Words object_strne_0068c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2 + 4u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006918, text +0x006798.
extern "C" __value_in_regs Words sequenceplayer_strb_01c17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006948, text +0x0067c8.
extern "C" __value_in_regs Words object_str_006948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069dc, text +0x00685c.
extern "C" __value_in_regs Words object_strbeq_0069dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f4, text +0x006874.
extern "C" __value_in_regs Words box_ldreq_01cbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a1c, text +0x00689c.
extern "C" __value_in_regs Words object_strne_006a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 4u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a20, text +0x0068a0.
extern "C" __value_in_regs Words object_str_006a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac0, text +0x006940.
extern "C" __value_in_regs Words object_movcc_006ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 < arg3)
        temp = 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac4, text +0x006944.
extern "C" __value_in_regs Words object_movcs_006ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 >= arg3)
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad8, text +0x006958.
extern "C" __value_in_regs Words object_movcc_006ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved4 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006adc, text +0x00695c.
extern "C" __value_in_regs Words object_movcs_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b90, text +0x006a10.
extern "C" __value_in_regs Words object_add_006b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b94, text +0x006a14.
extern "C" __value_in_regs Words object_add_006b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b98, text +0x006a18.
extern "C" __value_in_regs Words object_add_006b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca4, text +0x006b24.
extern "C" __value_in_regs Words object_ldrb_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cbc, text +0x006b3c.
extern "C" __value_in_regs Words status_strb_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cc4, text +0x006b44.
extern "C" __value_in_regs Words kawaigari_ldr_0205b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ce8, text +0x006b68.
extern "C" __value_in_regs Words object_ldrb_006ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 500u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf0, text +0x006b70.
extern "C" __value_in_regs Words object_ldrne_006cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf8, text +0x006b78.
extern "C" __value_in_regs Words object_movgt_006cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d00, text +0x006b80.
extern "C" __value_in_regs Words object_ldr_006d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d04, text +0x006b84.
extern "C" __value_in_regs Words object_add_006d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg1 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d08, text +0x006b88.
extern "C" __value_in_regs Words object_ldrb_006d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = *reinterpret_cast<unsigned char *>(arg3 + (temp << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs Words object_add_006d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved8 + (temp << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d18, text +0x006b98.
extern "C" __value_in_regs Words object_ldr_006d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = *reinterpret_cast<unsigned *>(arg3 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d1c, text +0x006b9c.
extern "C" __value_in_regs Words sequenceplayer_cmp_0104bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved6)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d20, text +0x006ba0.
extern "C" __value_in_regs Words object_streq_006d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg3 + temp) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d3c, text +0x006bbc.
extern "C" __value_in_regs Words object_ldrb_006d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d68, text +0x006be8.
extern "C" __value_in_regs Words kawaigari_ldr_010d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006da4, text +0x006c24.
extern "C" __value_in_regs Words fieldmenu_ldr_00b094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd4, text +0x006c54.
extern "C" __value_in_regs Words gts_str_00cc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd8, text +0x006c58.
extern "C" __value_in_regs Words box_str_010118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e38, text +0x006cb8.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e5c, text +0x006cdc.
extern "C" __value_in_regs Words object_sub_006e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e60, text +0x006ce0.
extern "C" __value_in_regs Words joinfesta_ldr_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e6c, text +0x006cec.
extern "C" __value_in_regs Words object_sub_006e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f7c, text +0x006dfc.
extern "C" __value_in_regs Words joinfesta_ldr_006c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f80, text +0x006e00.
extern "C" __value_in_regs Words kawaigari_str_019630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f88, text +0x006e08.
extern "C" __value_in_regs Words gts_str_01531c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f8c, text +0x006e0c.
extern "C" __value_in_regs Words object_strb_006f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f90, text +0x006e10.
extern "C" __value_in_regs Words gts_str_015324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f94, text +0x006e14.
extern "C" __value_in_regs Words gts_str_015328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007010, text +0x006e90.
extern "C" __value_in_regs Words object_ldrgt_007010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007018, text +0x006e98.
extern "C" __value_in_regs Words object_add_007018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00701c, text +0x006e9c.
extern "C" __value_in_regs Words object_ldrb_00701c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + (arg3 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007054, text +0x006ed4.
extern "C" __value_in_regs Words box_mov_021280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007060, text +0x006ee0.
extern "C" __value_in_regs Words object_ldrb_007060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007098, text +0x006f18.
extern "C" __value_in_regs Words object_ldr_007098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070ac, text +0x006f2c.
extern "C" __value_in_regs Words sequenceplayer_ldr_013d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 548u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070b0, text +0x006f30.
extern "C" __value_in_regs Words kawaigari_ldr_01a060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c0, text +0x006f40.
extern "C" __value_in_regs Words kawaigari_ldr_016380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070e4, text +0x006f64.
extern "C" __value_in_regs Words object_strb_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007118, text +0x006f98.
extern "C" __value_in_regs Words object_ldr_007118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007138, text +0x006fb8.
extern "C" __value_in_regs Words battlevideoplayer_mov_004a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007158, text +0x006fd8.
extern "C" __value_in_regs Words object_add_007158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007160, text +0x006fe0.
extern "C" __value_in_regs Words object_ldr_007160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007168, text +0x006fe8.
extern "C" __value_in_regs Words kawaigari_ldr_014718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071ac, text +0x00702c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 508u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071c8, text +0x007048.
extern "C" __value_in_regs Words sequenceplayer_ldr_01936c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071e0, text +0x007060.
extern "C" __value_in_regs Words object_ldr_0071e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007204, text +0x007084.
extern "C" __value_in_regs Words object_add_007204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007280, text +0x007100.
extern "C" __value_in_regs Words object_str_007280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007288, text +0x007108.
extern "C" __value_in_regs Words object_str_007288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007290, text +0x007110.
extern "C" __value_in_regs Words object_str_007290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072cc, text +0x00714c.
extern "C" __value_in_regs Words object_ldr_0072cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d0, text +0x007150.
extern "C" __value_in_regs Words object_str_0072d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 232u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d4, text +0x007154.
extern "C" __value_in_regs Words fieldmenu_ldr_006bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072dc, text +0x00715c.
extern "C" __value_in_regs Words battlespot_ldr_00b310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ec, text +0x00716c.
extern "C" __value_in_regs Words object_ldr_0072ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f4, text +0x007174.
extern "C" __value_in_regs Words kisekae_ldr_006a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072fc, text +0x00717c.
extern "C" __value_in_regs Words object_ldr_0072fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007304, text +0x007184.
extern "C" __value_in_regs Words object_ldr_007304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00730c, text +0x00718c.
extern "C" __value_in_regs Words object_ldr_00730c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007314, text +0x007194.
extern "C" __value_in_regs Words object_ldr_007314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007318, text +0x007198.
extern "C" __value_in_regs Words object_str_007318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 268u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00731c, text +0x00719c.
extern "C" __value_in_regs Words object_ldr_00731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words object_ldr_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007328, text +0x0071a8.
extern "C" __value_in_regs Words object_str_007328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 276u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00732c, text +0x0071ac.
extern "C" __value_in_regs Words object_ldrb_00732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007330, text +0x0071b0.
extern "C" __value_in_regs Words object_strb_007330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007334, text +0x0071b4.
extern "C" __value_in_regs Words kawaigari_ldr_01120c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007340, text +0x0071c0.
extern "C" __value_in_regs Words object_str_007340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 288u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007344, text +0x0071c4.
extern "C" __value_in_regs Words object_ldr_007344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007348, text +0x0071c8.
extern "C" __value_in_regs Words object_add_007348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00734c, text +0x0071cc.
extern "C" __value_in_regs Words object_add_00734c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007350, text +0x0071d0.
extern "C" __value_in_regs Words object_str_007350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 292u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007358, text +0x0071d8.
extern "C" __value_in_regs Words object_str_007358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 296u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007360, text +0x0071e0.
extern "C" __value_in_regs Words object_str_007360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 300u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007368, text +0x0071e8.
extern "C" __value_in_regs Words object_str_007368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 304u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00736c, text +0x0071ec.
extern "C" __value_in_regs Words object_ldr_00736c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007370, text +0x0071f0.
extern "C" __value_in_regs Words object_str_007370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 308u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007378, text +0x0071f8.
extern "C" __value_in_regs Words object_str_007378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 312u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007380, text +0x007200.
extern "C" __value_in_regs Words object_str_007380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 316u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007388, text +0x007208.
extern "C" __value_in_regs Words battlespot_str_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007390, text +0x007210.
extern "C" __value_in_regs Words object_str_007390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 324u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007394, text +0x007214.
extern "C" __value_in_regs Words object_ldr_007394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007398, text +0x007218.
extern "C" __value_in_regs Words object_str_007398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 328u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00739c, text +0x00721c.
extern "C" __value_in_regs Words object_ldr_00739c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073a0, text +0x007220.
extern "C" __value_in_regs Words object_str_0073a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073a4, text +0x007224.
extern "C" __value_in_regs Words object_ldrb_0073a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg1 + 188u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ac, text +0x00722c.
extern "C" __value_in_regs Words object_strb_0073ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073b8, text +0x007238.
extern "C" __value_in_regs Words kawaigari_add_018cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073c4, text +0x007244.
extern "C" __value_in_regs Words object_add_0073c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073c8, text +0x007248.
extern "C" __value_in_regs Words object_add_0073c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073cc, text +0x00724c.
extern "C" __value_in_regs Words object_str_0073cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 360u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d0, text +0x007250.
extern "C" __value_in_regs Words sequenceplayer_ldr_007228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 216u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d4, text +0x007254.
extern "C" __value_in_regs Words object_add_0073d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d8, text +0x007258.
extern "C" __value_in_regs Words object_str_0073d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 364u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073dc, text +0x00725c.
extern "C" __value_in_regs Words sequenceplayer_ldr_015304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007404, text +0x007284.
extern "C" __value_in_regs Words object_ldr_007404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00740c, text +0x00728c.
extern "C" __value_in_regs Words object_str_00740c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 232u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007410, text +0x007290.
extern "C" __value_in_regs Words object_ldr_007410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007414, text +0x007294.
extern "C" __value_in_regs Words object_str_007414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 236u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007418, text +0x007298.
extern "C" __value_in_regs Words object_ldr_007418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg3 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00741c, text +0x00729c.
extern "C" __value_in_regs Words object_str_00741c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 240u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007420, text +0x0072a0.
extern "C" __value_in_regs Words object_ldr_007420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg3 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007424, text +0x0072a4.
extern "C" __value_in_regs Words object_str_007424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 220u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00742c, text +0x0072ac.
extern "C" __value_in_regs Words object_add_00742c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007430, text +0x0072b0.
extern "C" __value_in_regs Words object_str_007430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 212u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007434, text +0x0072b4.
extern "C" __value_in_regs Words object_ldr_007434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007438, text +0x0072b8.
extern "C" __value_in_regs Words object_str_007438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 216u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00743c, text +0x0072bc.
extern "C" __value_in_regs Words object_ldr_00743c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007440, text +0x0072c0.
extern "C" __value_in_regs Words object_str_007440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 220u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007444, text +0x0072c4.
extern "C" __value_in_regs Words object_ldr_007444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 212u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00744c, text +0x0072cc.
extern "C" __value_in_regs Words object_ldr_00744c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 216u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007454, text +0x0072d4.
extern "C" __value_in_regs Words object_ldr_007454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00745c, text +0x0072dc.
extern "C" __value_in_regs Words object_add_00745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007468, text +0x0072e8.
extern "C" __value_in_regs Words object_ldr_007468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 292u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00746c, text +0x0072ec.
extern "C" __value_in_regs Words object_str_00746c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 292u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007470, text +0x0072f0.
extern "C" __value_in_regs Words object_ldr_007470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 296u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007474, text +0x0072f4.
extern "C" __value_in_regs Words object_str_007474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 296u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007478, text +0x0072f8.
extern "C" __value_in_regs Words object_ldr_007478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00747c, text +0x0072fc.
extern "C" __value_in_regs Words object_str_00747c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 300u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007480, text +0x007300.
extern "C" __value_in_regs Words object_ldr_007480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007484, text +0x007304.
extern "C" __value_in_regs Words object_str_007484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 292u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007488, text +0x007308.
extern "C" __value_in_regs Words object_ldr_007488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00748c, text +0x00730c.
extern "C" __value_in_regs Words object_str_00748c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 296u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007490, text +0x007310.
extern "C" __value_in_regs Words object_ldr_007490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007498, text +0x007318.
extern "C" __value_in_regs Words object_str_007498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 300u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a0, text +0x007320.
extern "C" __value_in_regs Words object_ldr_0074a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a4, text +0x007324.
extern "C" __value_in_regs Words object_str_0074a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 292u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a8, text +0x007328.
extern "C" __value_in_regs Words object_ldr_0074a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074ac, text +0x00732c.
extern "C" __value_in_regs Words object_str_0074ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 296u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b0, text +0x007330.
extern "C" __value_in_regs Words object_ldr_0074b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b4, text +0x007334.
extern "C" __value_in_regs Words object_str_0074b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 300u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074bc, text +0x00733c.
extern "C" __value_in_regs Words object_ldr_0074bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c4, text +0x007344.
extern "C" __value_in_regs Words object_ldr_0074c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c8, text +0x007348.
extern "C" __value_in_regs Words object_str_0074c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 296u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074cc, text +0x00734c.
extern "C" __value_in_regs Words object_ldr_0074cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d4, text +0x007354.
extern "C" __value_in_regs Words object_ldr_0074d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074dc, text +0x00735c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ae10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e4, text +0x007364.
extern "C" __value_in_regs Words bag_ldr_01371c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074ec, text +0x00736c.
extern "C" __value_in_regs Words object_ldrb_0074ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074f0, text +0x007370.
extern "C" __value_in_regs Words object_strb_0074f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 352u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074f4, text +0x007374.
extern "C" __value_in_regs Words object_str_0074f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 580u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074f8, text +0x007378.
extern "C" __value_in_regs Words box_ldr_020510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007520, text +0x0073a0.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00752c, text +0x0073ac.
extern "C" __value_in_regs Words object_str_00752c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 588u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007544, text +0x0073c4.
extern "C" __value_in_regs Words object_strbeq_007544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00755c, text +0x0073dc.
extern "C" __value_in_regs Words object_ldr_007574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007560, text +0x0073e0.
extern "C" __value_in_regs Words object_add_00756c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007570, text +0x0073f0.
extern "C" __value_in_regs Words object_strb_007570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007580, text +0x007400.
extern "C" __value_in_regs Words object_strb_007580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + (arg3 << 3)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007708, text +0x007588.
extern "C" __value_in_regs Words object_strbne_007708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 668u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007770, text +0x0075f0.
extern "C" __value_in_regs Words object_add_007770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007778, text +0x0075f8.
extern "C" __value_in_regs Words object_sub_007778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007780, text +0x007600.
extern "C" __value_in_regs Words object_strb_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 660u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00778c, text +0x00760c.
extern "C" __value_in_regs Words object_strb_00778c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 668u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007880, text +0x007700.
extern "C" __value_in_regs Words mysterygift_ldr_00cfd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007abc, text +0x00793c.
extern "C" __value_in_regs Words resort_add_0154f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ac4, text +0x007944.
extern "C" __value_in_regs Words object_add_007ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ad4, text +0x007954.
extern "C" __value_in_regs Words object_addne_007ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b0c, text +0x00798c.
extern "C" __value_in_regs Words object_ldr_007b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b24, text +0x0079a4.
extern "C" __value_in_regs Words object_str_007b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 752u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b98, text +0x007a18.
extern "C" __value_in_regs Words resort_add_00bd14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bb8, text +0x007a38.
extern "C" __value_in_regs Words object_strb_007bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 77u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bbc, text +0x007a3c.
extern "C" __value_in_regs Words object_strb_007bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 78u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bc0, text +0x007a40.
extern "C" __value_in_regs Words object_strb_007bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 79u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bc8, text +0x007a48.
extern "C" __value_in_regs Words object_str_007bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e6c, text +0x007cec.
extern "C" __value_in_regs Words fieldmenu_ldr_006bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e78, text +0x007cf8.
extern "C" __value_in_regs Words object_add_007e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ee4, text +0x007d64.
extern "C" __value_in_regs Words object_rsb_007ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 100u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f58, text +0x007dd8.
extern "C" __value_in_regs Words object_sub_007f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fd4, text +0x007e54.
extern "C" __value_in_regs Words object_add_0080e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008504, text +0x008384.
extern "C" __value_in_regs Words object_ldr_008504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008514, text +0x008394.
extern "C" __value_in_regs Words object_strb_008514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 584u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008580, text +0x008400.
extern "C" __value_in_regs Words object_str_008580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a0, text +0x008420.
extern "C" __value_in_regs Words object_ldr_0085a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a8, text +0x008428.
extern "C" __value_in_regs Words object_streq_0085a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 596u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085b0, text +0x008430.
extern "C" __value_in_regs Words object_ldr_0085b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085b8, text +0x008438.
extern "C" __value_in_regs Words object_streq_0085b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 600u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c0, text +0x008440.
extern "C" __value_in_regs Words object_ldr_0085c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c8, text +0x008448.
extern "C" __value_in_regs Words object_streq_0085c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 604u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085d0, text +0x008450.
extern "C" __value_in_regs Words object_ldr_0085d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085d8, text +0x008458.
extern "C" __value_in_regs Words object_streq_0085d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 608u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085e0, text +0x008460.
extern "C" __value_in_regs Words object_ldr_0085e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085e8, text +0x008468.
extern "C" __value_in_regs Words object_streq_0085e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 612u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008694, text +0x008514.
extern "C" __value_in_regs Words sequenceplayer_add_006650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086b0, text +0x008530.
extern "C" __value_in_regs Words object_sub_0086b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086b8, text +0x008538.
extern "C" __value_in_regs Words object_mov_0086b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e4, text +0x008564.
extern "C" __value_in_regs Words object_strb_0086e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086f4, text +0x008574.
extern "C" __value_in_regs Words object_add_0086f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086f8, text +0x008578.
extern "C" __value_in_regs Words object_add_0086f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008724, text +0x0085a4.
extern "C" __value_in_regs Words object_str_008724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 420u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008728, text +0x0085a8.
extern "C" __value_in_regs Words object_sub_008728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00872c, text +0x0085ac.
extern "C" __value_in_regs Words object_strb_00872c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 436u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008770, text +0x0085f0.
extern "C" __value_in_regs Words box_ldr_01e078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00877c, text +0x0085fc.
extern "C" __value_in_regs Words kawaigari_ldr_0216b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned *>(temp + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00878c, text +0x00860c.
extern "C" __value_in_regs Words object_ldrne_0094b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008790, text +0x008610.
extern "C" __value_in_regs Words object_strne_0094bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg3) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008828, text +0x0086a8.
extern "C" __value_in_regs Words object_strb_009014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 16u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008834, text +0x0086b4.
extern "C" __value_in_regs Words object_strb_00903c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008844, text +0x0086c4.
extern "C" __value_in_regs Words battlevideoplayer_strb_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008850, text +0x0086d0.
extern "C" __value_in_regs Words object_strb_008850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008854, text +0x0086d4.
extern "C" __value_in_regs Words object_strb_008854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00886c, text +0x0086ec.
extern "C" __value_in_regs Words object_strb_009058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 48u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008874, text +0x0086f4.
extern "C" __value_in_regs Words battlespot_strb_00fd90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008898, text +0x008718.
extern "C" __value_in_regs Words object_add_008898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = temp + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00889c, text +0x00871c.
extern "C" __value_in_regs Words object_ldrb_00889c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg3 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088d8, text +0x008758.
extern "C" __value_in_regs Words object_strb_0088d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 12u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008968, text +0x0087e8.
extern "C" __value_in_regs Words object_strbne_008968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 36u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089fc, text +0x00887c.
extern "C" __value_in_regs Words battlespot_ldrb_0054e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a04, text +0x008884.
extern "C" __value_in_regs Words object_ldreq_008a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a0c, text +0x00888c.
extern "C" __value_in_regs Words battlespot_ldrb_0107e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a68, text +0x0088e8.
extern "C" __value_in_regs Words object_ldrb_008a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a6c, text +0x0088ec.
extern "C" __value_in_regs Words gts_ldr_013c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a78, text +0x0088f8.
extern "C" __value_in_regs Words kisekae_ldrb_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a7c, text +0x0088fc.
extern "C" __value_in_regs Words object_strb_008a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ab0, text +0x008930.
extern "C" __value_in_regs Words object_ldrne_008ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b64, text +0x0089e4.
extern "C" __value_in_regs Words object_streq_008b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b84, text +0x008a04.
extern "C" __value_in_regs Words gts_str_002668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba8, text +0x008a28.
extern "C" __value_in_regs Words object_ldrhi_008ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bac, text +0x008a2c.
extern "C" __value_in_regs Words object_movhi_008bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf8, text +0x008a78.
extern "C" __value_in_regs Words object_str_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 32u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c24, text +0x008aa4.
extern "C" __value_in_regs Words object_str_008c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + (temp << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c44, text +0x008ac4.
extern "C" __value_in_regs Words object_ldrsb_008c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c50, text +0x008ad0.
extern "C" __value_in_regs Words nbr_strb_009f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + arg0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c58, text +0x008ad8.
extern "C" __value_in_regs Words object_ldrsb_008c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg3 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c64, text +0x008ae4.
extern "C" __value_in_regs Words object_add_008c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c70, text +0x008af0.
extern "C" __value_in_regs Words object_strb_008c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 1u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e28, text +0x008ca8.
extern "C" __value_in_regs Words object_add_009300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 >> 27);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e2c, text +0x008cac.
extern "C" __value_in_regs Words object_asr_008e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = static_cast<int>(arg1) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e30, text +0x008cb0.
extern "C" __value_in_regs Words object_bic_009308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e34, text +0x008cb4.
extern "C" __value_in_regs Words sequenceplayer_sub_007938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e40, text +0x008cc0.
extern "C" __value_in_regs Words object_ldr_008e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e6c, text +0x008cec.
extern "C" __value_in_regs Words object_ldr_008e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e74, text +0x008cf4.
extern "C" __value_in_regs Words object_str_008e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved9 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ecc, text +0x008d4c.
extern "C" __value_in_regs Words gts_str_016d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ef4, text +0x008d74.
extern "C" __value_in_regs Words kawaigari_ldr_0196e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f04, text +0x008d84.
extern "C" __value_in_regs Words gts_str_0108f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f88, text +0x008e08.
extern "C" __value_in_regs Words object_ldr_008f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00905c, text +0x008edc.
extern "C" __value_in_regs Words object_strb_00905c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009070, text +0x008ef0.
extern "C" __value_in_regs Words object_ldrhi_009070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = *reinterpret_cast<unsigned *>(saved5 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009074, text +0x008ef4.
extern "C" __value_in_regs Words object_movhi_009074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00907c, text +0x008efc.
extern "C" __value_in_regs Words object_add_00907c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009184, text +0x009004.
extern "C" __value_in_regs Words qrreader_mov_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a0, text +0x009020.
extern "C" __value_in_regs Words status_ldrb_00603c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009228, text +0x0090a8.
extern "C" __value_in_regs Words box_ldrb_0218ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009230, text +0x0090b0.
extern "C" __value_in_regs Words object_ldreq_009230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009238, text +0x0090b8.
extern "C" __value_in_regs Words object_ldrb_009238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009260, text +0x0090e0.
extern "C" __value_in_regs Words object_strb_009260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009280, text +0x009100.
extern "C" __value_in_regs Words object_strbne_009280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009304, text +0x009184.
extern "C" __value_in_regs Words object_asr_009304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg1) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00930c, text +0x00918c.
extern "C" __value_in_regs Words sequenceplayer_sub_010420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00933c, text +0x0091bc.
extern "C" __value_in_regs Words box_str_024f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009730, text +0x0095b0.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a74, text +0x0098f4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0113e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c0c, text +0x009a8c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00be78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e2c, text +0x009cac.
extern "C" __value_in_regs Words kawaigari_sub_00504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e68, text +0x009ce8.
extern "C" __value_in_regs Words battlespot_ldr_00df08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a038, text +0x009eb8.
extern "C" __value_in_regs Words object_ldr_00a038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6a8, text +0x00a528.
extern "C" __value_in_regs Words object_add_00a6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 12u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6c4, text +0x00a544.
extern "C" __value_in_regs Words object_add_00a6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6d8, text +0x00a558.
extern "C" __value_in_regs Words mysterygift_add_00e1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6f4, text +0x00a574.
extern "C" __value_in_regs Words gts_strb_015688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a708, text +0x00a588.
extern "C" __value_in_regs Words object_str_00a708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 64u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a70c, text +0x00a58c.
extern "C" __value_in_regs Words object_str_00a70c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 68u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a920, text +0x00a7a0.
extern "C" __value_in_regs Words box_ldr_0265dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a930, text +0x00a7b0.
extern "C" __value_in_regs Words object_addne_00a930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved5 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa14, text +0x00a894.
extern "C" __value_in_regs Words object_str_00aa14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa24, text +0x00a8a4.
extern "C" __value_in_regs Words object_str_00aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa28, text +0x00a8a8.
extern "C" __value_in_regs Words object_str_00aa28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 68u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa2c, text +0x00a8ac.
extern "C" __value_in_regs Words object_str_00aa2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa30, text +0x00a8b0.
extern "C" __value_in_regs Words object_str_00aa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 76u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa4c, text +0x00a8cc.
extern "C" __value_in_regs Words object_strbeq_00aa4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa74, text +0x00a8f4.
extern "C" __value_in_regs Words object_subne_00aa74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa80, text +0x00a900.
extern "C" __value_in_regs Words object_strb_00aa80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab3c, text +0x00a9bc.
extern "C" __value_in_regs Words kawaigari_ldr_021d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac9c, text +0x00ab1c.
extern "C" __value_in_regs Words nbr_strb_009eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aca4, text +0x00ab24.
extern "C" __value_in_regs Words object_strb_00add4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 121u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aca8, text +0x00ab28.
extern "C" __value_in_regs Words object_strb_00aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 122u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad80, text +0x00ac00.
extern "C" __value_in_regs Words object_strbeq_00ad80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 88u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad88, text +0x00ac08.
extern "C" __value_in_regs Words gts_mov_010cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad94, text +0x00ac14.
extern "C" __value_in_regs Words object_ldrb_00ad94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ada8, text +0x00ac28.
extern "C" __value_in_regs Words object_subne_00ada8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adb4, text +0x00ac34.
extern "C" __value_in_regs Words object_strb_00adb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adb8, text +0x00ac38.
extern "C" __value_in_regs Words object_strb_00adb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 120u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adbc, text +0x00ac3c.
extern "C" __value_in_regs Words object_strb_00adbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 121u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adc0, text +0x00ac40.
extern "C" __value_in_regs Words object_strb_00adc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 122u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adcc, text +0x00ac4c.
extern "C" __value_in_regs Words object_strb_00adcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00add0, text +0x00ac50.
extern "C" __value_in_regs Words object_strb_00add0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 120u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00add8, text +0x00ac58.
extern "C" __value_in_regs Words object_strb_00add8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 122u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae64, text +0x00ace4.
extern "C" __value_in_regs Words object_ldr_00ae64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae84, text +0x00ad04.
extern "C" __value_in_regs Words sequenceplayer_ldr_003284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae9c, text +0x00ad1c.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aeac, text +0x00ad2c.
extern "C" __value_in_regs Words kawaigari_ldr_00ceb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aef8, text +0x00ad78.
extern "C" __value_in_regs Words kawaigari_ldr_00cf38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af08, text +0x00ad88.
extern "C" __value_in_regs Words resort_ldr_00c410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af10, text +0x00ad90.
extern "C" __value_in_regs Words kawaigari_ldr_00cf50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af2c, text +0x00adac.
extern "C" __value_in_regs Words kawaigari_ldr_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af34, text +0x00adb4.
extern "C" __value_in_regs Words kawaigari_ldr_00cf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b110, text +0x00af90.
extern "C" __value_in_regs Words object_ldrb_00b340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b13c, text +0x00afbc.
extern "C" __value_in_regs Words object_ldrb_00b380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2f8, text +0x00b178.
extern "C" __value_in_regs Words nbr_ldrb_005320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b40c, text +0x00b28c.
extern "C" __value_in_regs Words resort_ldr_00179c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b430, text +0x00b2b0.
extern "C" __value_in_regs Words kawaigari_ldr_0071c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b61c, text +0x00b49c.
extern "C" __value_in_regs Words gts_sub_016798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b620, text +0x00b4a0.
extern "C" __value_in_regs Words gts_ldrb_00ed58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b66c, text +0x00b4ec.
extern "C" __value_in_regs Words object_add_00b66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b674, text +0x00b4f4.
extern "C" __value_in_regs Words object_str_00b674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967148u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6e8, text +0x00b568.
extern "C" __value_in_regs Words sequenceplayer_str_01ab0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc5c, text +0x00dadc.
extern "C" __value_in_regs Words sequenceplayer_str_00e04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 56u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc78, text +0x00daf8.
extern "C" __value_in_regs Words sequenceplayer_str_00e068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcd0, text +0x00db50.
extern "C" __value_in_regs Words sequenceplayer_str_00e0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 40u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcd4, text +0x00db54.
extern "C" __value_in_regs Words sequenceplayer_strb_00e0c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 48u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea58, text +0x00e8d8.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eacc, text +0x00e94c.
extern "C" __value_in_regs Words gts_add_0060fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
