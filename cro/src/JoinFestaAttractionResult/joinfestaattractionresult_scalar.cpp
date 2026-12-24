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

// File 0x0004a4, text +0x000324.
extern "C" __value_in_regs Words kawaigari_ldr_016e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004c0, text +0x000340.
extern "C" __value_in_regs Words battlespot_ldr_00cd2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004d8, text +0x000358.
extern "C" __value_in_regs Words joinfestaattractionresult_str_0004d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 628u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004dc, text +0x00035c.
extern "C" __value_in_regs Words battlespot_ldr_00cd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004f4, text +0x000374.
extern "C" __value_in_regs Words sequenceplayer_str_012be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 624u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00054c, text +0x0003cc.
extern "C" __value_in_regs Words joinfestaattractionresult_mov_00054c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000560, text +0x0003e0.
extern "C" __value_in_regs Words resort_str_018468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000570, text +0x0003f0.
extern "C" __value_in_regs Words joinfestaattractionresult_ldr_00059c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000598, text +0x000418.
extern "C" __value_in_regs Words resort_str_018484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words joinfestaattractionresult_str_00060c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 624u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000610, text +0x000490.
extern "C" __value_in_regs Words joinfestaattractionresult_str_000610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 628u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006e8, text +0x000568.
extern "C" __value_in_regs Words battlespot_ldr_00afa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007ec, text +0x00066c.
extern "C" __value_in_regs Words gts_orr_00f7fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007fc, text +0x00067c.
extern "C" __value_in_regs Words fieldmenu_orr_00e464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000834, text +0x0006b4.
extern "C" __value_in_regs Words joinfestaattractionresult_movlt_0008b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae0, text +0x000960.
extern "C" __value_in_regs Words joinfestaattractionresult_add_000ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words joinfestaattractionresult_mvn_000b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = ~224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b1c, text +0x00099c.
extern "C" __value_in_regs Words joinfestaattractionresult_sub_000b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - (arg2 >> 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b24, text +0x0009a4.
extern "C" __value_in_regs Words joinfestaattractionresult_lsr_000b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b34, text +0x0009b4.
extern "C" __value_in_regs Words joinfestaattractionresult_lsr_000b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b3c, text +0x0009bc.
extern "C" __value_in_regs Words resort_lsr_01353c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b44, text +0x0009c4.
extern "C" __value_in_regs Words kawaigari_add_01e094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b48, text +0x0009c8.
extern "C" __value_in_regs Words joinfestaattractionresult_add_000b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words joinfestaattractionresult_add_000bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words box_add_0198f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c4c, text +0x000acc.
extern "C" __value_in_regs Words joinfestaattractionresult_lsl_000c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce8, text +0x000b68.
extern "C" __value_in_regs Words joinfestaattractionresult_add_000ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words mysterygift_mov_00e478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 43u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef0, text +0x000d70.
extern "C" __value_in_regs Words joinfestaattractionresult_mov_000ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 115u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f34, text +0x000db4.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001070, text +0x000ef0.
extern "C" __value_in_regs Words battlespot_add_013f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_001080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs Words gts_add_0140fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010dc, text +0x000f5c.
extern "C" __value_in_regs Words mysterygift_str_00636c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 172u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001200, text +0x001080.
extern "C" __value_in_regs Words joinfestaattractionresult_cmp_001200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == (arg0 << 2))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001204, text +0x001084.
extern "C" __value_in_regs Words joinfestaattractionresult_movhi_001204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001208, text +0x001088.
extern "C" __value_in_regs Words joinfestaattractionresult_strhi_001208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(saved4 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001294, text +0x001114.
extern "C" __value_in_regs Words status_lsr_00aeac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001298, text +0x001118.
extern "C" __value_in_regs Words status_sub_00aeb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs Words battlespot_str_0137f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d8, text +0x001158.
extern "C" __value_in_regs Words joinfestaattractionresult_ldrbeq_0012d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 117u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words joinfestaattractionresult_ldrb_00130c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 117u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words gts_mov_016124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words gts_ldr_00e930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words box_add_025494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001458, text +0x0012d8.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_0014c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d8, text +0x001358.
extern "C" __value_in_regs Words joinfestaattractionresult_mov_0014d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 185u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words joinfestaattractionresult_add_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014fc, text +0x00137c.
extern "C" __value_in_regs Words mysterygift_add_007a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words box_mov_005af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001600, text +0x001480.
extern "C" __value_in_regs Words mysterygift_mov_012a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words box_streq_009914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001694, text +0x001514.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_001694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00170c, text +0x00158c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001724, text +0x0015a4.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words joinfestaattractionresult_add_001784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ec, text +0x00166c.
extern "C" __value_in_regs Words bag_ldrh_00b118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001810, text +0x001690.
extern "C" __value_in_regs Words joinfestaattractionresult_ldrb_001810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001818, text +0x001698.
extern "C" __value_in_regs Words joinfestaattractionresult_movls_001818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words fieldmenu_strb_007ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001864, text +0x0016e4.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_001864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 117u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018bc, text +0x00173c.
extern "C" __value_in_regs Words battlespot_str_011b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c0, text +0x001740.
extern "C" __value_in_regs Words box_str_026a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words box_str_0268a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words mysterygift_str_0027ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 96u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs Words mysterygift_str_0027f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018dc, text +0x00175c.
extern "C" __value_in_regs Words mysterygift_str_0027f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e0, text +0x001760.
extern "C" __value_in_regs Words kisekae_str_008254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 108u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words box_str_007508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 112u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e8, text +0x001768.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_0018e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 116u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018ec, text +0x00176c.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_0018ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 117u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words battlespot_strb_00186c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00191c, text +0x00179c.
extern "C" __value_in_regs Words joinfestaattractionresult_strb_00191c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019bc, text +0x00183c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_mov_001aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c0, text +0x001840.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e0, text +0x001860.
extern "C" __value_in_regs Words joinfestaattractionresult_add_0019e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ec, text +0x00186c.
extern "C" __value_in_regs Words joinfestaattractionresult_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc8, text +0x001a48.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f94, text +0x001e14.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002160, text +0x001fe0.
extern "C" __value_in_regs Words joinfestaattractionresult_strcs_002160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2)) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words joinfestaattractionresult_cmp_002170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == (arg0 << 2))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00217c, text +0x001ffc.
extern "C" __value_in_regs Words joinfestaattractionresult_add_00217c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a4, text +0x002024.
extern "C" __value_in_regs Words box_str_00649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs Words joinfestaattractionresult_lsr_0021b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021cc, text +0x00204c.
extern "C" __value_in_regs Words mysterygift_sub_0055cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d0, text +0x002050.
extern "C" __value_in_regs Words joinfestaattractionresult_add_0021d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e4, text +0x002064.
extern "C" __value_in_regs Words joinfestaattractionresult_lsl_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ec, text +0x00206c.
extern "C" __value_in_regs Words joinfestaattractionresult_add_0021ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f0, text +0x002070.
extern "C" __value_in_regs Words joinfestaattractionresult_lsl_0021f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021fc, text +0x00207c.
extern "C" __value_in_regs Words gamesync_add_0023f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b8, text +0x002138.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
