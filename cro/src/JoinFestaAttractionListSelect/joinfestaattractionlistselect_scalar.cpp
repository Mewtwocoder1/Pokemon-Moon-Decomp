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

// File 0x00053c, text +0x0003bc.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000548, text +0x0003c8.
extern "C" __value_in_regs Words gts_strbne_0091f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00054c, text +0x0003cc.
extern "C" __value_in_regs Words joinfestaattractionlistselect_strbeq_00054c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005dc, text +0x00045c.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000724, text +0x0005a4.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000784, text +0x000604.
extern "C" __value_in_regs Words joinfestaattractionlistselect_str_000784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 236u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000824, text +0x0006a4.
extern "C" __value_in_regs Words box_mov_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000888, text +0x000708.
extern "C" __value_in_regs Words battlespot_strb_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a8, text +0x000728.
extern "C" __value_in_regs Words joinfestaattractionlistselect_ldrsb_00110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008cc, text +0x00074c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_ldrsb_001130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ac, text +0x00082c.
extern "C" __value_in_regs Words gts_strb_014388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a14, text +0x000894.
extern "C" __value_in_regs Words kawaigari_ldrb_01c318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aac, text +0x00092c.
extern "C" __value_in_regs Words gts_mov_01859c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aec, text +0x00096c.
extern "C" __value_in_regs Words gts_ldr_00c61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b34, text +0x0009b4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 190u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b40, text +0x0009c0.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 180u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b48, text +0x0009c8.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 181u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b54, text +0x0009d4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 191u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b5c, text +0x0009dc.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 192u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b70, text +0x0009f0.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 142u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b78, text +0x0009f8.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 143u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b80, text +0x000a00.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_000b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 144u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bac, text +0x000a2c.
extern "C" __value_in_regs Words battlespot_mov_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 181u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf0, text +0x000a70.
extern "C" __value_in_regs Words joinfestaattractionlistselect_strb_000bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 196u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c1c, text +0x000a9c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_mov_000e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 844u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c34, text +0x000ab4.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d44, text +0x000bc4.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d4c, text +0x000bcc.
extern "C" __value_in_regs Words joinfestaattractionlistselect_add_000d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de8, text +0x000c68.
extern "C" __value_in_regs Words qrreader_add_001ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f54, text +0x000dd4.
extern "C" __value_in_regs Words gamesync_strb_001828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 236u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001194, text +0x001014.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a8, text +0x001028.
extern "C" __value_in_regs Words gts_strb_009e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001328, text +0x0011a8.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001390, text +0x001210.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_001390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 187u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_00139c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a4, text +0x001224.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 171u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 179u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013bc, text +0x00123c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 141u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c8, text +0x001248.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 142u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013d0, text +0x001250.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 143u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013dc, text +0x00125c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 188u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 190u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 191u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words joinfestaattractionlistselect_add_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_add_00172c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words regulationselect_str_0057bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words joinfestaattractionlistselect_strb_00153c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001674, text +0x0014f4.
extern "C" __value_in_regs Words mysterygift_ldr_008424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e8, text +0x001668.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001888, text +0x001708.
extern "C" __value_in_regs Words kawaigari_ldr_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001928, text +0x0017a8.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019dc, text +0x00185c.
extern "C" __value_in_regs Words gamesync_add_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words gts_add_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aac, text +0x00192c.
extern "C" __value_in_regs Words joinfestaattractionlistselect_mov_001aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab0, text +0x001930.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad4, text +0x001954.
extern "C" __value_in_regs Words resort_sub_01c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aec, text +0x00196c.
extern "C" __value_in_regs Words gts_strb_0133a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002858, text +0x0026d8.
extern "C" __value_in_regs Words kisekae_ldr_006460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
