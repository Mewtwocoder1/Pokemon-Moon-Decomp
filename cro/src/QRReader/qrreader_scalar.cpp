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

// File 0x000964, text +0x0007e4.
extern "C" __value_in_regs Words qrreader_add_000964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 104u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000968, text +0x0007e8.
extern "C" __value_in_regs Words qrreader_add_000968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000970, text +0x0007f0.
extern "C" __value_in_regs Words kawaigari_str_00ff50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 132u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00097c, text +0x0007fc.
extern "C" __value_in_regs Words box_strb_013c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 181u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa4, text +0x000924.
extern "C" __value_in_regs Words qrreader_add_000af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aac, text +0x00092c.
extern "C" __value_in_regs Words gts_add_00f208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab0, text +0x000930.
extern "C" __value_in_regs Words kisekae_add_004940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words qrreader_add_000ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000abc, text +0x00093c.
extern "C" __value_in_regs Words mysterygift_add_00e1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words mysterygift_add_00a868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000adc, text +0x00095c.
extern "C" __value_in_regs Words qrreader_str_000adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 180u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae4, text +0x000964.
extern "C" __value_in_regs Words qrreader_str_000ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 184u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b00, text +0x000980.
extern "C" __value_in_regs Words qrreader_add_000b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b08, text +0x000988.
extern "C" __value_in_regs Words qrreader_str_000b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words qrreader_strh_000b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b1c, text +0x00099c.
extern "C" __value_in_regs Words qrreader_strb_000b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b24, text +0x0009a4.
extern "C" __value_in_regs Words qrreader_str_007b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b54, text +0x0009d4.
extern "C" __value_in_regs Words box_ldrb_012e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b58, text +0x0009d8.
extern "C" __value_in_regs Words qrreader_add_007084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b5c, text +0x0009dc.
extern "C" __value_in_regs Words qrreader_add_0082e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b64, text +0x0009e4.
extern "C" __value_in_regs Words qrreader_ldrb_000b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b6c, text +0x0009ec.
extern "C" __value_in_regs Words qrreader_add_001ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba0, text +0x000a20.
extern "C" __value_in_regs Words qrreader_ldrb_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 109u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words qrreader_addne_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb8, text +0x000a38.
extern "C" __value_in_regs Words box_ldr_015f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bbc, text +0x000a3c.
extern "C" __value_in_regs Words qrreader_ldr_000bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words qrreader_orr_005378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c48, text +0x000ac8.
extern "C" __value_in_regs Words battlespot_strb_016b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c4c, text +0x000acc.
extern "C" __value_in_regs Words qrreader_strb_005380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c58, text +0x000ad8.
extern "C" __value_in_regs Words qrreader_ldrbeq_000c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c70, text +0x000af0.
extern "C" __value_in_regs Words qrreader_add_00824c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c80, text +0x000b00.
extern "C" __value_in_regs Words qrreader_strb_0053b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 205u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ca0, text +0x000b20.
extern "C" __value_in_regs Words qrreader_ldrb_000ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cac, text +0x000b2c.
extern "C" __value_in_regs Words qrreader_ldr_0053e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc8, text +0x000b48.
extern "C" __value_in_regs Words qrreader_strb_000cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 65u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce4, text +0x000b64.
extern "C" __value_in_regs Words qrreader_strb_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 205u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce8, text +0x000b68.
extern "C" __value_in_regs Words qrreader_mov_009454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words qrreader_ldrb_000d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d4c, text +0x000bcc.
extern "C" __value_in_regs Words qrreader_add_00708c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d50, text +0x000bd0.
extern "C" __value_in_regs Words qrreader_add_000d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d54, text +0x000bd4.
extern "C" __value_in_regs Words qrreader_mov_005488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 393216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da0, text +0x000c20.
extern "C" __value_in_regs Words box_ldrb_012da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db4, text +0x000c34.
extern "C" __value_in_regs Words qrreader_movcc_000db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e98, text +0x000d18.
extern "C" __value_in_regs Words qrreader_str_005674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + saved4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb4, text +0x000d34.
extern "C" __value_in_regs Words qrreader_add_005618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee8, text +0x000d68.
extern "C" __value_in_regs Words qrreader_strb_000ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 205u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words qrreader_strb_005644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words qrreader_add_000f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f2c, text +0x000dac.
extern "C" __value_in_regs Words qrreader_ldrb_001078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f34, text +0x000db4.
extern "C" __value_in_regs Words kawaigari_movne_01b2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f38, text +0x000db8.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb8, text +0x000e38.
extern "C" __value_in_regs Words qrreader_movhi_000fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001014, text +0x000e94.
extern "C" __value_in_regs Words qrreader_strb_00817c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001058, text +0x000ed8.
extern "C" __value_in_regs Words resort_str_0056b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words qrreader_add_00107c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001090, text +0x000f10.
extern "C" __value_in_regs Words qrreader_strb_001090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 181u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words qrreader_strb_005648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001138, text +0x000fb8.
extern "C" __value_in_regs Words qrreader_ldrsb_001138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001140, text +0x000fc0.
extern "C" __value_in_regs Words qrreader_add_0056c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001144, text +0x000fc4.
extern "C" __value_in_regs Words qrreader_add_001928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001148, text +0x000fc8.
extern "C" __value_in_regs Words qrreader_strb_0056c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001238, text +0x0010b8.
extern "C" __value_in_regs Words qrreader_movne_001238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00126c, text +0x0010ec.
extern "C" __value_in_regs Words resort_cmp_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001270, text +0x0010f0.
extern "C" __value_in_regs Words qrreader_add_001270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a8, text +0x001328.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e8, text +0x001368.
extern "C" __value_in_regs Words mysterygift_movne_007748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ec, text +0x00136c.
extern "C" __value_in_regs Words box_moveq_00ed30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001508, text +0x001388.
extern "C" __value_in_regs Words qrreader_strb_001508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00150c, text +0x00138c.
extern "C" __value_in_regs Words qrreader_strb_00150c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words qrreader_strb_001520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1028u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001528, text +0x0013a8.
extern "C" __value_in_regs Words qrreader_cmp_008a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 1024u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001534, text +0x0013b4.
extern "C" __value_in_regs Words qrreader_str_001534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1024u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words qrreader_str_00154c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1024u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words qrreader_add_0015dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words qrreader_add_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f0, text +0x001470.
extern "C" __value_in_regs Words qrreader_ldr_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f8, text +0x001478.
extern "C" __value_in_regs Words qrreader_strheq_0015f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 176u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words qrreader_strbeq_0015fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 178u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words qrreader_strh_00160c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words qrreader_strb_001618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 178u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words gts_ldr_0143c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b4, text +0x001634.
extern "C" __value_in_regs Words qrreader_strb_0017b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words qrreader_ldrb_0093f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1028u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001818, text +0x001698.
extern "C" __value_in_regs Words qrreader_ldrb_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001840, text +0x0016c0.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words qrreader_strb_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001878, text +0x0016f8.
extern "C" __value_in_regs Words qrreader_add_001878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00188c, text +0x00170c.
extern "C" __value_in_regs Words qrreader_strb_00188c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 181u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words gts_strb_01af30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001924, text +0x0017a4.
extern "C" __value_in_regs Words qrreader_add_005858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00195c, text +0x0017dc.
extern "C" __value_in_regs Words qrreader_moveq_00195c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00196c, text +0x0017ec.
extern "C" __value_in_regs Words qrreader_add_00196c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001974, text +0x0017f4.
extern "C" __value_in_regs Words qrreader_ldrb_001974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 1028u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a88, text +0x001908.
extern "C" __value_in_regs Words qrreader_add_001a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 3168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae0, text +0x001960.
extern "C" __value_in_regs Words qrreader_add_007204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae4, text +0x001964.
extern "C" __value_in_regs Words qrreader_add_001ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af0, text +0x001970.
extern "C" __value_in_regs Words box_add_01d8a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af4, text +0x001974.
extern "C" __value_in_regs Words qrreader_add_001af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b0c, text +0x00198c.
extern "C" __value_in_regs Words qrreader_ldr_007e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b28, text +0x0019a8.
extern "C" __value_in_regs Words qrreader_strb_001b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b30, text +0x0019b0.
extern "C" __value_in_regs Words qrreader_strb_001b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 205u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs Words qrreader_mov_0072a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 640u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba0, text +0x001a20.
extern "C" __value_in_regs Words qrreader_add_001ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 159u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bac, text +0x001a2c.
extern "C" __value_in_regs Words qrreader_sub_001bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf0, text +0x001a70.
extern "C" __value_in_regs Words qrreader_mov_001bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c00, text +0x001a80.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c24, text +0x001aa4.
extern "C" __value_in_regs Words resort_mov_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c48, text +0x001ac8.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words qrreader_sub_001c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cac, text +0x001b2c.
extern "C" __value_in_regs Words qrreader_mov_001cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d2c, text +0x001bac.
extern "C" __value_in_regs Words resort_mov_0059cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words kawaigari_add_00f420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db0, text +0x001c30.
extern "C" __value_in_regs Words kawaigari_mov_01f4e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 393216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e10, text +0x001c90.
extern "C" __value_in_regs Words qrreader_add_001e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words qrreader_add_001e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words qrreader_add_001e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e30, text +0x001cb0.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e34, text +0x001cb4.
extern "C" __value_in_regs Words gts_add_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e40, text +0x001cc0.
extern "C" __value_in_regs Words box_ldr_023a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
extern "C" __value_in_regs Words qrreader_strb_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e58, text +0x001cd8.
extern "C" __value_in_regs Words qrreader_strb_001e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 66u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e5c, text +0x001cdc.
extern "C" __value_in_regs Words battlespot_str_0087b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e60, text +0x001ce0.
extern "C" __value_in_regs Words battlespot_str_011b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs Words gts_sub_00ccc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e80, text +0x001d00.
extern "C" __value_in_regs Words battlespot_mov_00c774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e88, text +0x001d08.
extern "C" __value_in_regs Words qrreader_str_007550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words qrreader_add_001e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e90, text +0x001d10.
extern "C" __value_in_regs Words qrreader_str_001e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words qrreader_str_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea0, text +0x001d20.
extern "C" __value_in_regs Words qrreader_add_001ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea4, text +0x001d24.
extern "C" __value_in_regs Words qrreader_strb_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + arg0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eac, text +0x001d2c.
extern "C" __value_in_regs Words qrreader_add_001eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb4, text +0x001d34.
extern "C" __value_in_regs Words qrreader_strb_001eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved9 + arg0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb8, text +0x001d38.
extern "C" __value_in_regs Words qrreader_add_001eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ebc, text +0x001d3c.
extern "C" __value_in_regs Words qrreader_strb_001ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec0, text +0x001d40.
extern "C" __value_in_regs Words qrreader_strb_001ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec8, text +0x001d48.
extern "C" __value_in_regs Words qrreader_strb_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words qrreader_str_001ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed4, text +0x001d54.
extern "C" __value_in_regs Words qrreader_mov_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 7296u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed8, text +0x001d58.
extern "C" __value_in_regs Words qrreader_str_007548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001edc, text +0x001d5c.
extern "C" __value_in_regs Words qrreader_add_001edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee4, text +0x001d64.
extern "C" __value_in_regs Words qrreader_str_007558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee8, text +0x001d68.
extern "C" __value_in_regs Words qrreader_strb_001ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002018, text +0x001e98.
extern "C" __value_in_regs Words qrreader_ldrb_002018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00205c, text +0x001edc.
extern "C" __value_in_regs Words bag_mov_00c278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002068, text +0x001ee8.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words qrreader_add_005dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 393216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words qrreader_add_005dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 38400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words qrreader_mov_0021b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 25165824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e0, text +0x002060.
extern "C" __value_in_regs Words qrreader_strb_0021e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 73u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00228c, text +0x00210c.
extern "C" __value_in_regs Words battlespot_ldrsb_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d0, text +0x002250.
extern "C" __value_in_regs Words gts_add_01b138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002444, text +0x0022c4.
extern "C" __value_in_regs Words qrreader_strb_002444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 206u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00245c, text +0x0022dc.
extern "C" __value_in_regs Words qrreader_ldrbeq_00245c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 205u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00246c, text +0x0022ec.
extern "C" __value_in_regs Words qrreader_add_00246c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002470, text +0x0022f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ee24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002478, text +0x0022f8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d4, text +0x002354.
extern "C" __value_in_regs Words qrreader_strbne_0024d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 203u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs Words qrreader_strbne_0024f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 204u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002508, text +0x002388.
extern "C" __value_in_regs Words qrreader_add_002508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002558, text +0x0023d8.
extern "C" __value_in_regs Words qrreader_add_002558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c4, text +0x002444.
extern "C" __value_in_regs Words qrreader_ldrb_0025c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 203u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025ec, text +0x00246c.
extern "C" __value_in_regs Words kawaigari_ldrb_005e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002650, text +0x0024d0.
extern "C" __value_in_regs Words qrreader_strb_002650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b8, text +0x002538.
extern "C" __value_in_regs Words qrreader_strb_0026b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026dc, text +0x00255c.
extern "C" __value_in_regs Words qrreader_ldrb_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words qrreader_ldrb_002770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 202u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002768, text +0x0025e8.
extern "C" __value_in_regs Words qrreader_strb_002768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 202u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f8, text +0x002678.
extern "C" __value_in_regs Words qrreader_strb_0027f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 202u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002814, text +0x002694.
extern "C" __value_in_regs Words qrreader_ldrb_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg0 + 205u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words qrreader_strb_00281c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 206u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002960, text +0x0027e0.
extern "C" __value_in_regs Words qrreader_ldrb_002960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 205u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002968, text +0x0027e8.
extern "C" __value_in_regs Words qrreader_strb_002968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 206u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a8c, text +0x00290c.
extern "C" __value_in_regs Words qrreader_strb_002a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 203u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a94, text +0x002914.
extern "C" __value_in_regs Words qrreader_strb_002a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 204u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa4, text +0x002924.
extern "C" __value_in_regs Words qrreader_ldrb_002aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 205u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab0, text +0x002930.
extern "C" __value_in_regs Words qrreader_ldrbne_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 206u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
extern "C" __value_in_regs Words qrreader_strbne_002ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 205u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab8, text +0x002938.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b04, text +0x002984.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b08, text +0x002988.
extern "C" __value_in_regs Words qrreader_ldr_002b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b18, text +0x002998.
extern "C" __value_in_regs Words resort_ldr_01dfe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words qrreader_add_0035f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words qrreader_movhi_002b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words qrreader_ldr_002e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs Words qrreader_strb_002e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 206u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb8, text +0x002d38.
extern "C" __value_in_regs Words qrreader_add_002eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ee0, text +0x002d60.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eec, text +0x002d6c.
extern "C" __value_in_regs Words qrreader_strb_002eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef0, text +0x002d70.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef8, text +0x002d78.
extern "C" __value_in_regs Words kawaigari_strb_01243c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002efc, text +0x002d7c.
extern "C" __value_in_regs Words qrreader_strb_002efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f00, text +0x002d80.
extern "C" __value_in_regs Words qrreader_strb_002f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 202u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words qrreader_strb_002f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 203u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f08, text +0x002d88.
extern "C" __value_in_regs Words fieldmenu_strb_00c840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f0c, text +0x002d8c.
extern "C" __value_in_regs Words qrreader_strb_002f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 205u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f10, text +0x002d90.
extern "C" __value_in_regs Words qrreader_strb_002f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 206u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f1c, text +0x002d9c.
extern "C" __value_in_regs Words resort_str_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f2c, text +0x002dac.
extern "C" __value_in_regs Words qrreader_ldr_002f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words sequenceplayer_mov_006984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f40, text +0x002dc0.
extern "C" __value_in_regs Words qrreader_mov_002f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f9c, text +0x002e1c.
extern "C" __value_in_regs Words battlespot_mov_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc4, text +0x002e44.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd4, text +0x002e54.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fec, text +0x002e6c.
extern "C" __value_in_regs Words nbr_mov_001cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 171u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003014, text +0x002e94.
extern "C" __value_in_regs Words qrreader_mov_003190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 174u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00303c, text +0x002ebc.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f4, text +0x002f74.
extern "C" __value_in_regs Words mysterygift_mov_012a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003118, text +0x002f98.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031fc, text +0x00307c.
extern "C" __value_in_regs Words qrreader_moveq_0031fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003214, text +0x003094.
extern "C" __value_in_regs Words qrreader_str_003214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 192u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003234, text +0x0030b4.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003260, text +0x0030e0.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003298, text +0x003118.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032e4, text +0x003164.
extern "C" __value_in_regs Words qrreader_add_0032e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032e8, text +0x003168.
extern "C" __value_in_regs Words qrreader_add_0032e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f0, text +0x003170.
extern "C" __value_in_regs Words qrreader_ldr_0032f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved8 + (arg2 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f8, text +0x003178.
extern "C" __value_in_regs Words box_add_021700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032fc, text +0x00317c.
extern "C" __value_in_regs Words qrreader_add_0032fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003304, text +0x003184.
extern "C" __value_in_regs Words qrreader_add_003304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003308, text +0x003188.
extern "C" __value_in_regs Words qrreader_lsl_003308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00330c, text +0x00318c.
extern "C" __value_in_regs Words qrreader_str_00330c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 16u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003310, text +0x003190.
extern "C" __value_in_regs Words resort_lsl_00422c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00331c, text +0x00319c.
extern "C" __value_in_regs Words qrreader_add_00331c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003328, text +0x0031a8.
extern "C" __value_in_regs Words qrreader_ldr_003328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved6 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00333c, text +0x0031bc.
extern "C" __value_in_regs Words kawaigari_cmp_0216d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == arg2)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003348, text +0x0031c8.
extern "C" __value_in_regs Words qrreader_moveq_003348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003584, text +0x003404.
extern "C" __value_in_regs Words qrreader_ldrb_003584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003598, text +0x003418.
extern "C" __value_in_regs Words qrreader_strb_003598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 188u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003658, text +0x0034d8.
extern "C" __value_in_regs Words qrreader_sub_003658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00365c, text +0x0034dc.
extern "C" __value_in_regs Words gts_sub_008c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003660, text +0x0034e0.
extern "C" __value_in_regs Words qrreader_mul_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 * arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b4, text +0x003534.
extern "C" __value_in_regs Words mysterygift_add_005e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003750, text +0x0035d0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003794, text +0x003614.
extern "C" __value_in_regs Words qrreader_strb_003794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 189u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f8, text +0x003678.
extern "C" __value_in_regs Words qrreader_ldrh_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00381c, text +0x00369c.
extern "C" __value_in_regs Words qrreader_ldrb_00381c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003858, text +0x0036d8.
extern "C" __value_in_regs Words qrreader_add_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words qrreader_str_003870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003874, text +0x0036f4.
extern "C" __value_in_regs Words qrreader_strh_003874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 176u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words qrreader_strb_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 178u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00387c, text +0x0036fc.
extern "C" __value_in_regs Words qrreader_str_00387c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003884, text +0x003704.
extern "C" __value_in_regs Words qrreader_strb_003884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00388c, text +0x00370c.
extern "C" __value_in_regs Words qrreader_strb_00388c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 189u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003890, text +0x003710.
extern "C" __value_in_regs Words qrreader_strb_003890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 190u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003894, text +0x003714.
extern "C" __value_in_regs Words qrreader_str_003894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003898, text +0x003718.
extern "C" __value_in_regs Words qrreader_str_003898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ac, text +0x00372c.
extern "C" __value_in_regs Words qrreader_mov_0038ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 77u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b8, text +0x003738.
extern "C" __value_in_regs Words mysterygift_mov_009484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 118u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038f8, text +0x003778.
extern "C" __value_in_regs Words battlespot_mov_0031f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003904, text +0x003784.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003908, text +0x003788.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003914, text +0x003794.
extern "C" __value_in_regs Words bag_str_0032bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003918, text +0x003798.
extern "C" __value_in_regs Words gts_mov_00fe88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs Words resort_str_01c95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003934, text +0x0037b4.
extern "C" __value_in_regs Words resort_str_01f0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003940, text +0x0037c0.
extern "C" __value_in_regs Words qrreader_ldr_003940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003944, text +0x0037c4.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00394c, text +0x0037cc.
extern "C" __value_in_regs Words gts_mov_00b308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00395c, text +0x0037dc.
extern "C" __value_in_regs Words qrreader_strb_00395c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003960, text +0x0037e0.
extern "C" __value_in_regs Words qrreader_mov_003960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 215u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00396c, text +0x0037ec.
extern "C" __value_in_regs Words resort_str_01f0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003988, text +0x003808.
extern "C" __value_in_regs Words resort_str_01f0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00398c, text +0x00380c.
extern "C" __value_in_regs Words qrreader_add_00398c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00399c, text +0x00381c.
extern "C" __value_in_regs Words qrreader_add_00399c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039bc, text +0x00383c.
extern "C" __value_in_regs Words gts_mov_018680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c8, text +0x003848.
extern "C" __value_in_regs Words resort_str_006edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 232u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d8, text +0x003858.
extern "C" __value_in_regs Words qrreader_str_0039d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039dc, text +0x00385c.
extern "C" __value_in_regs Words status_mov_005ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e8, text +0x003868.
extern "C" __value_in_regs Words qrreader_str_0039e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 240u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f8, text +0x003878.
extern "C" __value_in_regs Words qrreader_str_0039f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 244u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words qrreader_add_0039fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a08, text +0x003888.
extern "C" __value_in_regs Words bag_str_003374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a40, text +0x0038c0.
extern "C" __value_in_regs Words box_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a94, text +0x003914.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a9c, text +0x00391c.
extern "C" __value_in_regs Words qrreader_add_003a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa4, text +0x003924.
extern "C" __value_in_regs Words qrreader_add_003aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words resort_add_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac8, text +0x003948.
extern "C" __value_in_regs Words battlespot_lsl_009a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs Words gts_sub_0110b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b3c, text +0x0039bc.
extern "C" __value_in_regs Words kawaigari_mul_019a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c0c, text +0x003a8c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c14, text +0x003a94.
extern "C" __value_in_regs Words resort_ldr_007170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d18, text +0x003b98.
extern "C" __value_in_regs Words qrreader_add_003d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d20, text +0x003ba0.
extern "C" __value_in_regs Words qrreader_add_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d78, text +0x003bf8.
extern "C" __value_in_regs Words resort_mov_007d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 178u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d84, text +0x003c04.
extern "C" __value_in_regs Words qrreader_mov_007f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003da0, text +0x003c20.
extern "C" __value_in_regs Words qrreader_strb_003da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 73u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e44, text +0x003cc4.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e48, text +0x003cc8.
extern "C" __value_in_regs Words qrreader_str_007b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 164u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e58, text +0x003cd8.
extern "C" __value_in_regs Words qrreader_str_007b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 184u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e7c, text +0x003cfc.
extern "C" __value_in_regs Words qrreader_str_007b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e8c, text +0x003d0c.
extern "C" __value_in_regs Words qrreader_str_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words qrreader_strb_003f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f50, text +0x003dd0.
extern "C" __value_in_regs Words qrreader_strne_003f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f58, text +0x003dd8.
extern "C" __value_in_regs Words qrreader_strb_003f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00405c, text +0x003edc.
extern "C" __value_in_regs Words gts_ldrsb_01aee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004078, text +0x003ef8.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041bc, text +0x00403c.
extern "C" __value_in_regs Words fieldmenu_strb_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004338, text +0x0041b8.
extern "C" __value_in_regs Words battlespot_add_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004344, text +0x0041c4.
extern "C" __value_in_regs Words qrreader_add_007fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00436c, text +0x0041ec.
extern "C" __value_in_regs Words qrreader_str_007fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 56u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004374, text +0x0041f4.
extern "C" __value_in_regs Words mysterygift_mov_00e54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004498, text +0x004318.
extern "C" __value_in_regs Words resort_strb_01c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004504, text +0x004384.
extern "C" __value_in_regs Words mysterygift_strb_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045dc, text +0x00445c.
extern "C" __value_in_regs Words qrreader_subls_0045dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004628, text +0x0044a8.
extern "C" __value_in_regs Words box_add_01e080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004640, text +0x0044c0.
extern "C" __value_in_regs Words gts_ldr_00b364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046dc, text +0x00455c.
extern "C" __value_in_regs Words qrreader_lsl_0046dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e0, text +0x004560.
extern "C" __value_in_regs Words gts_strbne_00f448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e8, text +0x004568.
extern "C" __value_in_regs Words qrreader_lsr_0046e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046f0, text +0x004570.
extern "C" __value_in_regs Words qrreader_ldrhne_0046f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned short *>(saved4 + 2u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046f4, text +0x004574.
extern "C" __value_in_regs Words qrreader_strhne_0046f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(arg2) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004700, text +0x004580.
extern "C" __value_in_regs Words qrreader_strhne_004700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004708, text +0x004588.
extern "C" __value_in_regs Words qrreader_strbne_004708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved8) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004710, text +0x004590.
extern "C" __value_in_regs Words qrreader_strbne_004710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved9) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004718, text +0x004598.
extern "C" __value_in_regs Words mysterygift_ldrh_00c01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f4, text +0x004674.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004850, text +0x0046d0.
extern "C" __value_in_regs Words battlespot_str_012da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d4, text +0x004754.
extern "C" __value_in_regs Words resort_strb_00ca48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00495c, text +0x0047dc.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00496c, text +0x0047ec.
extern "C" __value_in_regs Words gts_mov_0188f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004990, text +0x004810.
extern "C" __value_in_regs Words qrreader_mov_004990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a00, text +0x004880.
extern "C" __value_in_regs Words bag_mov_008aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 114u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac8, text +0x004948.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ad8, text +0x004958.
extern "C" __value_in_regs Words battlespot_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004adc, text +0x00495c.
extern "C" __value_in_regs Words qrreader_strb_004adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 120u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d2c, text +0x004bac.
extern "C" __value_in_regs Words qrreader_ldr_004d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d7c, text +0x004bfc.
extern "C" __value_in_regs Words qrreader_bic_004d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs Words qrreader_orr_004d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words resort_bic_016198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d94, text +0x004c14.
extern "C" __value_in_regs Words qrreader_sub_004d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs Words qrreader_orr_004dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da4, text +0x004c24.
extern "C" __value_in_regs Words qrreader_subne_004da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved6 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db0, text +0x004c30.
extern "C" __value_in_regs Words gts_lsl_002944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db4, text +0x004c34.
extern "C" __value_in_regs Words qrreader_bic_004db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db8, text +0x004c38.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc0, text +0x004c40.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words qrreader_orr_004dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words qrreader_lsl_004dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e30, text +0x004cb0.
extern "C" __value_in_regs Words qrreader_lsl_004e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e3c, text +0x004cbc.
extern "C" __value_in_regs Words box_ldr_01a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fa0, text +0x004e20.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005060, text +0x004ee0.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005064, text +0x004ee4.
extern "C" __value_in_regs Words qrreader_str_005064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 164u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs Words battlespot_strb_001138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 168u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005088, text +0x004f08.
extern "C" __value_in_regs Words qrreader_mov_005088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050d4, text +0x004f54.
extern "C" __value_in_regs Words kisekae_ldr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005104, text +0x004f84.
extern "C" __value_in_regs Words battlespot_mov_00b59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051b4, text +0x005034.
extern "C" __value_in_regs Words gts_mov_014a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052a8, text +0x005128.
extern "C" __value_in_regs Words box_str_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e0, text +0x005160.
extern "C" __value_in_regs Words box_ldrb_01a04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00532c, text +0x0051ac.
extern "C" __value_in_regs Words qrreader_addne_00532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00538c, text +0x00520c.
extern "C" __value_in_regs Words qrreader_ldrbeq_00538c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d4, text +0x005254.
extern "C" __value_in_regs Words resort_ldrb_014b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053fc, text +0x00527c.
extern "C" __value_in_regs Words qrreader_strb_0053fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00541c, text +0x00529c.
extern "C" __value_in_regs Words qrreader_mov_005828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 7232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words qrreader_ldrb_005448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 46u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005484, text +0x005304.
extern "C" __value_in_regs Words qrreader_add_005484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005514, text +0x005394.
extern "C" __value_in_regs Words qrreader_ldrb_005514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005544, text +0x0053c4.
extern "C" __value_in_regs Words box_ldrb_01a070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055b8, text +0x005438.
extern "C" __value_in_regs Words qrreader_add_0055b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c0, text +0x005440.
extern "C" __value_in_regs Words qrreader_strb_0055c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c4, text +0x005444.
extern "C" __value_in_regs Words qrreader_strb_0055c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055e0, text +0x005460.
extern "C" __value_in_regs Words qrreader_strb_0055e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 205u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056c4, text +0x005544.
extern "C" __value_in_regs Words qrreader_add_00585c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005750, text +0x0055d0.
extern "C" __value_in_regs Words mysterygift_streq_006cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005770, text +0x0055f0.
extern "C" __value_in_regs Words resort_strb_014be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 54u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00577c, text +0x0055fc.
extern "C" __value_in_regs Words qrreader_ldrb_00577c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057c0, text +0x005640.
extern "C" __value_in_regs Words qrreader_ldrb_0057c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005844, text +0x0056c4.
extern "C" __value_in_regs Words box_strb_010c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00588c, text +0x00570c.
extern "C" __value_in_regs Words qrreader_ldr_00588c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005894, text +0x005714.
extern "C" __value_in_regs Words qrreader_ldr_005894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 1036u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058b0, text +0x005730.
extern "C" __value_in_regs Words qrreader_add_007088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058bc, text +0x00573c.
extern "C" __value_in_regs Words qrreader_add_007094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c0, text +0x005740.
extern "C" __value_in_regs Words qrreader_strb_007098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058cc, text +0x00574c.
extern "C" __value_in_regs Words qrreader_add_0070a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 7232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005908, text +0x005788.
extern "C" __value_in_regs Words qrreader_strb_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1044u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00590c, text +0x00578c.
extern "C" __value_in_regs Words qrreader_strb_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005920, text +0x0057a0.
extern "C" __value_in_regs Words gts_strb_0241bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005988, text +0x005808.
extern "C" __value_in_regs Words qrreader_strb_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00598c, text +0x00580c.
extern "C" __value_in_regs Words qrreader_strb_007180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059c8, text +0x005848.
extern "C" __value_in_regs Words qrreader_ldr_0059c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 1040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005af8, text +0x005978.
extern "C" __value_in_regs Words qrreader_sub_005c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 26368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b00, text +0x005980.
extern "C" __value_in_regs Words box_moveq_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b08, text +0x005988.
extern "C" __value_in_regs Words qrreader_sub_005c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b10, text +0x005990.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b30, text +0x0059b0.
extern "C" __value_in_regs Words qrreader_asr_005b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = static_cast<int>(arg2) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b34, text +0x0059b4.
extern "C" __value_in_regs Words qrreader_ldr_005b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b38, text +0x0059b8.
extern "C" __value_in_regs Words qrreader_mul_005b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 * saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs Words qrreader_mul_005b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 * saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b50, text +0x0059d0.
extern "C" __value_in_regs Words qrreader_add_005b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b58, text +0x0059d8.
extern "C" __value_in_regs Words qrreader_add_005b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b60, text +0x0059e0.
extern "C" __value_in_regs Words box_add_0187e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b70, text +0x0059f0.
extern "C" __value_in_regs Words qrreader_mul_005b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 * saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b80, text +0x005a00.
extern "C" __value_in_regs Words qrreader_add_005b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved10 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b88, text +0x005a08.
extern "C" __value_in_regs Words qrreader_add_005b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved10 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bd4, text +0x005a54.
extern "C" __value_in_regs Words qrreader_mul_005bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 * saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bdc, text +0x005a5c.
extern "C" __value_in_regs Words qrreader_add_005bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bec, text +0x005a6c.
extern "C" __value_in_regs Words qrreader_add_005bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c78, text +0x005af8.
extern "C" __value_in_regs Words qrreader_asr_005c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(arg2) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c80, text +0x005b00.
extern "C" __value_in_regs Words qrreader_mul_005c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c8c, text +0x005b0c.
extern "C" __value_in_regs Words qrreader_mul_005c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cd0, text +0x005b50.
extern "C" __value_in_regs Words qrreader_add_005d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d20, text +0x005ba0.
extern "C" __value_in_regs Words qrreader_mul_008594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d44, text +0x005bc4.
extern "C" __value_in_regs Words kisekae_add_007cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d50, text +0x005bd0.
extern "C" __value_in_regs Words qrreader_add_005d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dd8, text +0x005c58.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e04, text +0x005c84.
extern "C" __value_in_regs Words fieldmenu_str_00ed08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e28, text +0x005ca8.
extern "C" __value_in_regs Words resort_add_0136c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e2c, text +0x005cac.
extern "C" __value_in_regs Words resort_add_0136c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e38, text +0x005cb8.
extern "C" __value_in_regs Words sequenceplayer_add_010164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f4c, text +0x005dcc.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f60, text +0x005de0.
extern "C" __value_in_regs Words gts_add_002a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f6c, text +0x005dec.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f70, text +0x005df0.
extern "C" __value_in_regs Words battlespot_add_00877c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f7c, text +0x005dfc.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fe4, text +0x005e64.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006000, text +0x005e80.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b0, text +0x005f30.
extern "C" __value_in_regs Words battlespot_add_015fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b8, text +0x005f38.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060bc, text +0x005f3c.
extern "C" __value_in_regs Words qrreader_add_0060bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060cc, text +0x005f4c.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e8, text +0x005f68.
extern "C" __value_in_regs Words qrreader_sub_0060e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006124, text +0x005fa4.
extern "C" __value_in_regs Words qrreader_strb_006124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00612c, text +0x005fac.
extern "C" __value_in_regs Words qrreader_strb_00612c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061a0, text +0x006020.
extern "C" __value_in_regs Words qrreader_ldrh_0061a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061a4, text +0x006024.
extern "C" __value_in_regs Words bag_ldrh_00b0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006348, text +0x0061c8.
extern "C" __value_in_regs Words qrreader_movhi_006348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006358, text +0x0061d8.
extern "C" __value_in_regs Words qrreader_add_0087e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00636c, text +0x0061ec.
extern "C" __value_in_regs Words qrreader_str_0087f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + saved6) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063b8, text +0x006238.
extern "C" __value_in_regs Words qrreader_add_008cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00642c, text +0x0062ac.
extern "C" __value_in_regs Words qrreader_ldrne_00642c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg2 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006430, text +0x0062b0.
extern "C" __value_in_regs Words qrreader_add_006430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006434, text +0x0062b4.
extern "C" __value_in_regs Words qrreader_strne_006434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006450, text +0x0062d0.
extern "C" __value_in_regs Words qrreader_ldrb_0066c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006654, text +0x0064d4.
extern "C" __value_in_regs Words qrreader_strh_006654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006658, text +0x0064d8.
extern "C" __value_in_regs Words qrreader_ldrh_006658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00665c, text +0x0064dc.
extern "C" __value_in_regs Words qrreader_strh_00665c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 34u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066a8, text +0x006528.
extern "C" __value_in_regs Words qrreader_add_0066a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 6144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066ac, text +0x00652c.
extern "C" __value_in_regs Words qrreader_add_0066ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 996u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b8, text +0x006538.
extern "C" __value_in_regs Words qrreader_strb_0066b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066dc, text +0x00655c.
extern "C" __value_in_regs Words battlevideoplayer_strb_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00671c, text +0x00659c.
extern "C" __value_in_regs Words qrreader_ldrb_006834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 190u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006830, text +0x0066b0.
extern "C" __value_in_regs Words qrreader_strb_006830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 189u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006860, text +0x0066e0.
extern "C" __value_in_regs Words qrreader_ldrb_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006874, text +0x0066f4.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006888, text +0x006708.
extern "C" __value_in_regs Words battlespot_strb_00de0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006894, text +0x006714.
extern "C" __value_in_regs Words mysterygift_strb_00c8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00689c, text +0x00671c.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006910, text +0x006790.
extern "C" __value_in_regs Words qrreader_strb_00694c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00695c, text +0x0067dc.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00bb20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006970, text +0x0067f0.
extern "C" __value_in_regs Words mysterygift_ldrsb_00c95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b8, text +0x006838.
extern "C" __value_in_regs Words qrreader_cmp_0069b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069d0, text +0x006850.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069d4, text +0x006854.
extern "C" __value_in_regs Words mysterygift_ldrsb_00ca24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a10, text +0x006890.
extern "C" __value_in_regs Words qrreader_ldrb_006a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words qrreader_ldrsb_006a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a44, text +0x0068c4.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a6c, text +0x0068ec.
extern "C" __value_in_regs Words qrreader_ldr_006a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 48u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a74, text +0x0068f4.
extern "C" __value_in_regs Words resort_ldr_01f4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad4, text +0x006954.
extern "C" __value_in_regs Words qrreader_ldrb_006ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006afc, text +0x00697c.
extern "C" __value_in_regs Words fieldmenu_ldr_001c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 220u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b00, text +0x006980.
extern "C" __value_in_regs Words qrreader_add_006b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b0c, text +0x00698c.
extern "C" __value_in_regs Words qrreader_strb_006b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + saved10) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b14, text +0x006994.
extern "C" __value_in_regs Words qrreader_add_006bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b20, text +0x0069a0.
extern "C" __value_in_regs Words qrreader_strb_006b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + arg3) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b2c, text +0x0069ac.
extern "C" __value_in_regs Words qrreader_strb_006b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb0, text +0x006a30.
extern "C" __value_in_regs Words qrreader_ldr_006bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bbc, text +0x006a3c.
extern "C" __value_in_regs Words kawaigari_ldr_01d058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc4, text +0x006a44.
extern "C" __value_in_regs Words gts_add_0140cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = saved9 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc8, text +0x006a48.
extern "C" __value_in_regs Words qrreader_strb_006bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + arg3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bcc, text +0x006a4c.
extern "C" __value_in_regs Words qrreader_add_006bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd4, text +0x006a54.
extern "C" __value_in_regs Words qrreader_strb_006bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bdc, text +0x006a5c.
extern "C" __value_in_regs Words box_ldr_0062d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006be8, text +0x006a68.
extern "C" __value_in_regs Words qrreader_strb_006be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + arg0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c08, text +0x006a88.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c48, text +0x006ac8.
extern "C" __value_in_regs Words qrreader_strb_006c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c68, text +0x006ae8.
extern "C" __value_in_regs Words qrreader_strb_006d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 7u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c70, text +0x006af0.
extern "C" __value_in_regs Words qrreader_strb_006c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c78, text +0x006af8.
extern "C" __value_in_regs Words qrreader_strb_006d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 11u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d04, text +0x006b84.
extern "C" __value_in_regs Words box_ldrb_0122ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d08, text +0x006b88.
extern "C" __value_in_regs Words qrreader_strb_006d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 5u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d20, text +0x006ba0.
extern "C" __value_in_regs Words qrreader_strb_006d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 7u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d2c, text +0x006bac.
extern "C" __value_in_regs Words qrreader_strb_006d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 11u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d50, text +0x006bd0.
extern "C" __value_in_regs Words qrreader_strb_006d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d6c, text +0x006bec.
extern "C" __value_in_regs Words qrreader_strb_006d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 5u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d74, text +0x006bf4.
extern "C" __value_in_regs Words qrreader_strb_006d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d7c, text +0x006bfc.
extern "C" __value_in_regs Words qrreader_strb_006d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 7u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d84, text +0x006c04.
extern "C" __value_in_regs Words qrreader_strb_006d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 11u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dc8, text +0x006c48.
extern "C" __value_in_regs Words kawaigari_ldrb_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006de0, text +0x006c60.
extern "C" __value_in_regs Words qrreader_add_006de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006de4, text +0x006c64.
extern "C" __value_in_regs Words qrreader_add_006de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006de8, text +0x006c68.
extern "C" __value_in_regs Words qrreader_ldrsb_006de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dec, text +0x006c6c.
extern "C" __value_in_regs Words qrreader_ldrsb_006dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e10, text +0x006c90.
extern "C" __value_in_regs Words qrreader_ldrb_006e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e14, text +0x006c94.
extern "C" __value_in_regs Words resort_add_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e34, text +0x006cb4.
extern "C" __value_in_regs Words mysterygift_moveq_00eb28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ec4, text +0x006d44.
extern "C" __value_in_regs Words qrreader_add_006ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 6144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ec8, text +0x006d48.
extern "C" __value_in_regs Words qrreader_add_006ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 996u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f34, text +0x006db4.
extern "C" __value_in_regs Words qrreader_add_006f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 3088u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f3c, text +0x006dbc.
extern "C" __value_in_regs Words qrreader_add_006f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 6912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f40, text +0x006dc0.
extern "C" __value_in_regs Words qrreader_add_006f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f78, text +0x006df8.
extern "C" __value_in_regs Words kawaigari_strb_00c364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fc8, text +0x006e48.
extern "C" __value_in_regs Words qrreader_strb_006fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ff0, text +0x006e70.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007074, text +0x006ef4.
extern "C" __value_in_regs Words qrreader_ldr_007074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 1036u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071a4, text +0x007024.
extern "C" __value_in_regs Words qrreader_add_007484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 3104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071fc, text +0x00707c.
extern "C" __value_in_regs Words qrreader_add_008170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 7168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00720c, text +0x00708c.
extern "C" __value_in_regs Words kawaigari_add_0199c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007210, text +0x007090.
extern "C" __value_in_regs Words qrreader_add_007210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 7232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007258, text +0x0070d8.
extern "C" __value_in_regs Words qrreader_strb_007258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 190u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072c8, text +0x007148.
extern "C" __value_in_regs Words qrreader_add_0072c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 159u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f8, text +0x007178.
extern "C" __value_in_regs Words resort_mov_014f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words qrreader_mov_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007364, text +0x0071e4.
extern "C" __value_in_regs Words qrreader_add_007364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007390, text +0x007210.
extern "C" __value_in_regs Words resort_add_0223ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073cc, text +0x00724c.
extern "C" __value_in_regs Words qrreader_mov_0073cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00744c, text +0x0072cc.
extern "C" __value_in_regs Words gts_mov_014a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c8, text +0x007348.
extern "C" __value_in_regs Words gts_add_01270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074dc, text +0x00735c.
extern "C" __value_in_regs Words status_strb_0039cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e0, text +0x007360.
extern "C" __value_in_regs Words qrreader_strb_0074e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 54u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007500, text +0x007380.
extern "C" __value_in_regs Words qrreader_orr_007500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp | (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007508, text +0x007388.
extern "C" __value_in_regs Words qrreader_str_007508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007510, text +0x007390.
extern "C" __value_in_regs Words qrreader_str_007510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007514, text +0x007394.
extern "C" __value_in_regs Words qrreader_orr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 | (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007518, text +0x007398.
extern "C" __value_in_regs Words qrreader_orr_007518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00751c, text +0x00739c.
extern "C" __value_in_regs Words qrreader_strb_00751c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007520, text +0x0073a0.
extern "C" __value_in_regs Words resort_add_022814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007524, text +0x0073a4.
extern "C" __value_in_regs Words status_strb_0062d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007528, text +0x0073a8.
extern "C" __value_in_regs Words qrreader_orr_007528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 | arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007530, text +0x0073b0.
extern "C" __value_in_regs Words qrreader_strb_007530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007534, text +0x0073b4.
extern "C" __value_in_regs Words qrreader_strb_007534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00754c, text +0x0073cc.
extern "C" __value_in_regs Words qrreader_mov_00754c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 7232u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007554, text +0x0073d4.
extern "C" __value_in_regs Words qrreader_str_007554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00765c, text +0x0074dc.
extern "C" __value_in_regs Words qrreader_add_00765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00767c, text +0x0074fc.
extern "C" __value_in_regs Words mysterygift_strb_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00771c, text +0x00759c.
extern "C" __value_in_regs Words status_ldrne_00786c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00772c, text +0x0075ac.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b0, text +0x007630.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077bc, text +0x00763c.
extern "C" __value_in_regs Words mysterygift_str_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c8, text +0x007648.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079cc, text +0x00784c.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079e8, text +0x007868.
extern "C" __value_in_regs Words box_mov_010348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d04, text +0x007b84.
extern "C" __value_in_regs Words qrreader_strb_0096b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words battlespot_streq_0078ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ebc, text +0x007d3c.
extern "C" __value_in_regs Words qrreader_add_007ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ec0, text +0x007d40.
extern "C" __value_in_regs Words qrreader_add_007ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ee0, text +0x007d60.
extern "C" __value_in_regs Words fieldmenu_ldrb_007944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 73u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f5c, text +0x007ddc.
extern "C" __value_in_regs Words qrreader_strb_007f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 73u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fd4, text +0x007e54.
extern "C" __value_in_regs Words gts_mov_018298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00801c, text +0x007e9c.
extern "C" __value_in_regs Words qrreader_sub_00867c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 26368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008024, text +0x007ea4.
extern "C" __value_in_regs Words qrreader_moveq_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00802c, text +0x007eac.
extern "C" __value_in_regs Words qrreader_sub_00869c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008034, text +0x007eb4.
extern "C" __value_in_regs Words qrreader_moveq_00834c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008054, text +0x007ed4.
extern "C" __value_in_regs Words qrreader_mul_00836c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008058, text +0x007ed8.
extern "C" __value_in_regs Words qrreader_mul_008370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 * arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00806c, text +0x007eec.
extern "C" __value_in_regs Words qrreader_add_0086ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008070, text +0x007ef0.
extern "C" __value_in_regs Words qrreader_ldrb_008388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = *reinterpret_cast<unsigned char *>(temp + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008074, text +0x007ef4.
extern "C" __value_in_regs Words qrreader_ldrb_00838c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned char *>(temp + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008078, text +0x007ef8.
extern "C" __value_in_regs Words qrreader_strb_008390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008088, text +0x007f08.
extern "C" __value_in_regs Words qrreader_strb_0083a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + saved4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008158, text +0x007fd8.
extern "C" __value_in_regs Words gts_sub_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008184, text +0x008004.
extern "C" __value_in_regs Words qrreader_str_008184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081bc, text +0x00803c.
extern "C" __value_in_regs Words qrreader_cmp_0081bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 480u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008238, text +0x0080b8.
extern "C" __value_in_regs Words qrreader_strh_008238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 32u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00823c, text +0x0080bc.
extern "C" __value_in_regs Words qrreader_strh_00823c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 34u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008244, text +0x0080c4.
extern "C" __value_in_regs Words kawaigari_str_007e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008248, text +0x0080c8.
extern "C" __value_in_regs Words kawaigari_str_007a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008250, text +0x0080d0.
extern "C" __value_in_regs Words qrreader_str_008250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008258, text +0x0080d8.
extern "C" __value_in_regs Words qrreader_strh_008258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 24u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00825c, text +0x0080dc.
extern "C" __value_in_regs Words qrreader_strh_00825c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 26u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008384, text +0x008204.
extern "C" __value_in_regs Words qrreader_add_008384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083bc, text +0x00823c.
extern "C" __value_in_regs Words qrreader_orr_0083bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 | arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083c0, text +0x008240.
extern "C" __value_in_regs Words qrreader_tst_0083c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved4 & 3u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083c8, text +0x008248.
extern "C" __value_in_regs Words qrreader_ldr_0083c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(base + 328u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083d0, text +0x008250.
extern "C" __value_in_regs Words qrreader_add_0083d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083e0, text +0x008260.
extern "C" __value_in_regs Words qrreader_add_0083e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083e4, text +0x008264.
extern "C" __value_in_regs Words qrreader_lsr_008400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083ec, text +0x00826c.
extern "C" __value_in_regs Words qrreader_ldr_0083ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083fc, text +0x00827c.
extern "C" __value_in_regs Words qrreader_add_0083fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008410, text +0x008290.
extern "C" __value_in_regs Words gts_ldr_00bd48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008418, text +0x008298.
extern "C" __value_in_regs Words qrreader_add_008418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved10 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00841c, text +0x00829c.
extern "C" __value_in_regs Words battlevideoplayer_cmp_003630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008424, text +0x0082a4.
extern "C" __value_in_regs Words resort_ldreq_0205a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008430, text +0x0082b0.
extern "C" __value_in_regs Words qrreader_ldreq_008430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00843c, text +0x0082bc.
extern "C" __value_in_regs Words resort_ldreq_0070d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008440, text +0x0082c0.
extern "C" __value_in_regs Words gts_ldrne_00c268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008490, text +0x008310.
extern "C" __value_in_regs Words qrreader_sub_008548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084bc, text +0x00833c.
extern "C" __value_in_regs Words qrreader_mul_0084bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084c0, text +0x008340.
extern "C" __value_in_regs Words qrreader_ldr_0085f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084c8, text +0x008348.
extern "C" __value_in_regs Words resort_mul_012494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084cc, text +0x00834c.
extern "C" __value_in_regs Words qrreader_lsl_0084cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d8, text +0x008358.
extern "C" __value_in_regs Words qrreader_lsl_0084d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved5 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084dc, text +0x00835c.
extern "C" __value_in_regs Words resort_add_016a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084fc, text +0x00837c.
extern "C" __value_in_regs Words qrreader_add_0084fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008510, text +0x008390.
extern "C" __value_in_regs Words qrreader_add_008510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008558, text +0x0083d8.
extern "C" __value_in_regs Words qrreader_ldr_008558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008560, text +0x0083e0.
extern "C" __value_in_regs Words qrreader_ldr_008560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008570, text +0x0083f0.
extern "C" __value_in_regs Words qrreader_ldr_008570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008574, text +0x0083f4.
extern "C" __value_in_regs Words qrreader_ldr_008574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(base + 260u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008578, text +0x0083f8.
extern "C" __value_in_regs Words qrreader_ldr_0085cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00857c, text +0x0083fc.
extern "C" __value_in_regs Words qrreader_sub_00857c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00858c, text +0x00840c.
extern "C" __value_in_regs Words qrreader_add_00858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00859c, text +0x00841c.
extern "C" __value_in_regs Words qrreader_lsl_00859c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 << 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a0, text +0x008420.
extern "C" __value_in_regs Words qrreader_add_00862c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c0, text +0x008440.
extern "C" __value_in_regs Words qrreader_add_0085c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c4, text +0x008444.
extern "C" __value_in_regs Words gts_mul_0090e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085d0, text +0x008450.
extern "C" __value_in_regs Words qrreader_sub_0085d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085dc, text +0x00845c.
extern "C" __value_in_regs Words qrreader_lsl_0085dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085ec, text +0x00846c.
extern "C" __value_in_regs Words mysterygift_mul_004104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 * arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008624, text +0x0084a4.
extern "C" __value_in_regs Words qrreader_mul_008624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008684, text +0x008504.
extern "C" __value_in_regs Words bag_moveq_006f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008694, text +0x008514.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086b8, text +0x008538.
extern "C" __value_in_regs Words qrreader_mul_0086b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 * saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086cc, text +0x00854c.
extern "C" __value_in_regs Words qrreader_add_0086cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 3u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d0, text +0x008550.
extern "C" __value_in_regs Words qrreader_ldrb_0086d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned char *>(arg3 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d4, text +0x008554.
extern "C" __value_in_regs Words qrreader_ldrb_0086d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d8, text +0x008558.
extern "C" __value_in_regs Words qrreader_strb_0086d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + arg1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e0, text +0x008560.
extern "C" __value_in_regs Words qrreader_add_0086e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e4, text +0x008564.
extern "C" __value_in_regs Words qrreader_strb_0086e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg3 + temp) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086f8, text +0x008578.
extern "C" __value_in_regs Words qrreader_ldrb_0086f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg3 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086fc, text +0x00857c.
extern "C" __value_in_regs Words qrreader_ldrb_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3 + saved4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008700, text +0x008580.
extern "C" __value_in_regs Words qrreader_strb_008700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + saved4) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008708, text +0x008588.
extern "C" __value_in_regs Words qrreader_strb_008708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg3 + saved5) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a4, text +0x008724.
extern "C" __value_in_regs Words qrreader_add_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a8, text +0x008728.
extern "C" __value_in_regs Words battlevideoplayer_str_003f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg3) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00896c, text +0x0087ec.
extern "C" __value_in_regs Words qrreader_orr_00896c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | (saved9 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00897c, text +0x0087fc.
extern "C" __value_in_regs Words qrreader_orr_00897c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | (saved8 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a0, text +0x008820.
extern "C" __value_in_regs Words gts_ldrb_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a4, text +0x008824.
extern "C" __value_in_regs Words status_and_0097ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a8, text +0x008828.
extern "C" __value_in_regs Words nbr_strb_00b008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aac, text +0x00892c.
extern "C" __value_in_regs Words resort_add_012b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ab8, text +0x008938.
extern "C" __value_in_regs Words qrreader_sub_008ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved9 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b6c, text +0x0089ec.
extern "C" __value_in_regs Words qrreader_add_008b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba0, text +0x008a20.
extern "C" __value_in_regs Words qrreader_mul_008ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 * saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d9c, text +0x008c1c.
extern "C" __value_in_regs Words qrreader_movhi_008d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008db0, text +0x008c30.
extern "C" __value_in_regs Words fieldmenu_add_009924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008db4, text +0x008c34.
extern "C" __value_in_regs Words resort_add_01c710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008dc4, text +0x008c44.
extern "C" __value_in_regs Words joinfesta_ldr_00c674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 28u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008dc8, text +0x008c48.
extern "C" __value_in_regs Words qrreader_ldr_008dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009080, text +0x008f00.
extern "C" __value_in_regs Words box_orr_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009138, text +0x008fb8.
extern "C" __value_in_regs Words battlespot_sub_014950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00914c, text +0x008fcc.
extern "C" __value_in_regs Words qrreader_strb_00914c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 206u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009164, text +0x008fe4.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009320, text +0x0091a0.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093dc, text +0x00925c.
extern "C" __value_in_regs Words qrreader_cmpeq_0093dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009470, text +0x0092f0.
extern "C" __value_in_regs Words qrreader_mov_009470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 7296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009474, text +0x0092f4.
extern "C" __value_in_regs Words qrreader_ldrb_009474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009478, text +0x0092f8.
extern "C" __value_in_regs Words qrreader_ldr_009478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094c4, text +0x009344.
extern "C" __value_in_regs Words qrreader_ldreq_0094c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094c8, text +0x009348.
extern "C" __value_in_regs Words qrreader_cmpeq_0094c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 3u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00962c, text +0x0094ac.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009778, text +0x0095f8.
extern "C" __value_in_regs Words qrreader_sub_0097e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009850, text +0x0096d0.
extern "C" __value_in_regs Words qrreader_sub_009850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b540, text +0x00b3c0.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b544, text +0x00b3c4.
extern "C" __value_in_regs Words qrreader_add_00b544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b548, text +0x00b3c8.
extern "C" __value_in_regs Words qrreader_add_00b548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 308u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a8, text +0x00c728.
extern "C" __value_in_regs Words qrreader_mov_00c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
