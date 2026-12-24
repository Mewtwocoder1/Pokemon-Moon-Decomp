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

// File 0x0004a0, text +0x000320.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_ldrne_0004a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004c0, text +0x000340.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_000bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 26368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004d0, text +0x000350.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_strb_0004d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000528, text +0x0003a8.
extern "C" __value_in_regs Words battlevideoplayer_strb_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a4, text +0x000424.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a8, text +0x000428.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0005a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000708, text +0x000588.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000714, text +0x000594.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000734, text +0x0005b4.
extern "C" __value_in_regs Words joinfestaplayerlistshow_str_0007b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 208u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000740, text +0x0005c0.
extern "C" __value_in_regs Words qrreader_str_007b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e0, text +0x000760.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0008e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e4, text +0x000764.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0008e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e8, text +0x000768.
extern "C" __value_in_regs Words kawaigari_ldr_0127c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008ec, text +0x00076c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0008ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f0, text +0x000770.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0008f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000994, text +0x000814.
extern "C" __value_in_regs Words joinfestaplayerlistshow_ldrb_000a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b4c, text +0x0009cc.
extern "C" __value_in_regs Words kawaigari_ldrb_01c318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b74, text +0x0009f4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b7c, text +0x0009fc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b80, text +0x000a00.
extern "C" __value_in_regs Words joinfestaplayerlistselect_addne_000780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b84, text +0x000a04.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addeq_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b88, text +0x000a08.
extern "C" __value_in_regs Words joinfestaplayerlistselect_addeq_000788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bac, text +0x000a2c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bbc, text +0x000a3c.
extern "C" __value_in_regs Words mysterygift_add_00725c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 844u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf0, text +0x000a70.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_000bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf4, text +0x000a74.
extern "C" __value_in_regs Words kawaigari_eor_01fdac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_mov_000c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 137u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c48, text +0x000ac8.
extern "C" __value_in_regs Words joinfestaplayerlistshow_mov_000e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c58, text +0x000ad8.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_mov_000c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c5c, text +0x000adc.
extern "C" __value_in_regs Words battlespot_mov_002470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c74, text +0x000af4.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_strb_000c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ca4, text +0x000b24.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_cmp_000ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 166u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb4, text +0x000b34.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_cmp_000cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 135u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cbc, text +0x000b3c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_cmp_000cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 137u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc4, text +0x000b44.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_cmp_000cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 140u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d90, text +0x000c10.
extern "C" __value_in_regs Words kawaigari_ldr_003810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da0, text +0x000c20.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_ldrb_000da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words quickmatch_add_001df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef0, text +0x000d70.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_ldrb_000ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000efc, text +0x000d7c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_addeq_000efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f04, text +0x000d84.
extern "C" __value_in_regs Words resort_ldreq_01e1c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f5c, text +0x000ddc.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_strb_000f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 284u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words gamesync_strb_001828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001044, text +0x000ec4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_mov_001aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001048, text +0x000ec8.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_strb_00105c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words qrreader_str_001ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001084, text +0x000f04.
extern "C" __value_in_regs Words qrreader_str_007548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words qrreader_str_007550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001094, text +0x000f14.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_000804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_sub_0010a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a4, text +0x000f24.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_sub_0010a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010bc, text +0x000f3c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0010bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010c0, text +0x000f40.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0010c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010cc, text +0x000f4c.
extern "C" __value_in_regs Words joinfestaplayerlistshow_sub_001700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_sub_0010d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010dc, text +0x000f5c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_0010dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_strb_0010e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg2 + arg0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words qrreader_strb_007530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001288, text +0x001108.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001290, text +0x001110.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a4, text +0x001224.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a28, text +0x0018a8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c8c, text +0x001b0c.
extern "C" __value_in_regs Words joinfestaplayerlistselectforscript_add_001c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 26368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c94, text +0x001b14.
extern "C" __value_in_regs Words mysterygift_ldrb_001558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc0, text +0x001b40.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_001c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_002164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d14, text +0x001b94.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d20, text +0x001ba0.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_001c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
