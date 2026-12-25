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

// File 0x0008f0, text +0x000770.
extern "C" __value_in_regs Words teamselect_add_0008f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00096c, text +0x0007ec.
extern "C" __value_in_regs Words box_ldr_00ab7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000974, text +0x0007f4.
extern "C" __value_in_regs Words teamselect_ldrge_000974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a8, text +0x000828.
extern "C" __value_in_regs Words teamselect_strne_0009a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 136u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ac, text +0x00082c.
extern "C" __value_in_regs Words teamselect_strne_0009ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b8, text +0x000838.
extern "C" __value_in_regs Words teamselect_ldr_0009b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words fieldmenu_tst_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved8 & 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009d0, text +0x000850.
extern "C" __value_in_regs Words teamselect_sub_0009d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e4, text +0x000864.
extern "C" __value_in_regs Words teamselect_ldrbeq_0009e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a00, text +0x000880.
extern "C" __value_in_regs Words teamselect_ldrb_000a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a08, text +0x000888.
extern "C" __value_in_regs Words teamselect_ldrbeq_000a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = *reinterpret_cast<unsigned char *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words teamselect_cmpeq_000a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved9 == 0u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a14, text +0x000894.
extern "C" __value_in_regs Words teamselect_addeq_000a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words teamselect_ldrbeq_000a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = *reinterpret_cast<unsigned char *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a28, text +0x0008a8.
extern "C" __value_in_regs Words teamselect_addeq_000a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = temp + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a44, text +0x0008c4.
extern "C" __value_in_regs Words teamselect_ldr_000b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a84, text +0x000904.
extern "C" __value_in_regs Words teamselect_str_000b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 20u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a8c, text +0x00090c.
extern "C" __value_in_regs Words teamselect_strb_000a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 119u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a90, text +0x000910.
extern "C" __value_in_regs Words teamselect_strb_000a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 118u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a94, text +0x000914.
extern "C" __value_in_regs Words teamselect_strb_000a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 116u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a98, text +0x000918.
extern "C" __value_in_regs Words teamselect_strb_000a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 117u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aac, text +0x00092c.
extern "C" __value_in_regs Words teamselect_ldrb_000aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab0, text +0x000930.
extern "C" __value_in_regs Words teamselect_strb_000ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 116u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab4, text +0x000934.
extern "C" __value_in_regs Words teamselect_ldrb_000ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 145u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words teamselect_strb_000ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 117u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b2c, text +0x0009ac.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b90, text +0x000a10.
extern "C" __value_in_regs Words fieldmenu_strb_0077f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 132u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba0, text +0x000a20.
extern "C" __value_in_regs Words box_add_01f6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words teamselect_ldrb_002ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf8, text +0x000a78.
extern "C" __value_in_regs Words teamselect_ldrb_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c40, text +0x000ac0.
extern "C" __value_in_regs Words box_str_01fefc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c4c, text +0x000acc.
extern "C" __value_in_regs Words teamselect_streq_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c74, text +0x000af4.
extern "C" __value_in_regs Words box_strb_00b880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c78, text +0x000af8.
extern "C" __value_in_regs Words kawaigari_str_00c784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c80, text +0x000b00.
extern "C" __value_in_regs Words teamselect_ldr_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce4, text +0x000b64.
extern "C" __value_in_regs Words teamselect_strb_000ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 152u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce8, text +0x000b68.
extern "C" __value_in_regs Words teamselect_strb_000ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 153u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d24, text +0x000ba4.
extern "C" __value_in_regs Words box_ldrb_00c038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d44, text +0x000bc4.
extern "C" __value_in_regs Words teamselect_ldrb_000d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 119u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d70, text +0x000bf0.
extern "C" __value_in_regs Words box_strb_00b4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d84, text +0x000c04.
extern "C" __value_in_regs Words teamselect_strb_000d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db4, text +0x000c34.
extern "C" __value_in_regs Words battlespot_ldrb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db8, text +0x000c38.
extern "C" __value_in_regs Words teamselect_strb_000db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc8, text +0x000c48.
extern "C" __value_in_regs Words teamselect_strb_000dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dcc, text +0x000c4c.
extern "C" __value_in_regs Words teamselect_ldrb_000dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 153u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e38, text +0x000cb8.
extern "C" __value_in_regs Words bag_add_013c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e60, text +0x000ce0.
extern "C" __value_in_regs Words battlevideoplayer_add_008930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e64, text +0x000ce4.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words teamselect_strb_000e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 296u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e74, text +0x000cf4.
extern "C" __value_in_regs Words teamselect_strb_000e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words teamselect_add_001c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec8, text +0x000d48.
extern "C" __value_in_regs Words bag_add_0113bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words teamselect_addne_000ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words teamselect_strne_000ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words teamselect_streq_000eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 12u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef8, text +0x000d78.
extern "C" __value_in_regs Words teamselect_ldrb_000ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved10 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f00, text +0x000d80.
extern "C" __value_in_regs Words object_moveq_00278c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f3c, text +0x000dbc.
extern "C" __value_in_regs Words box_ldrb_00621c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fac, text +0x000e2c.
extern "C" __value_in_regs Words teamselect_add_000fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd4, text +0x000e54.
extern "C" __value_in_regs Words teamselect_str_000fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words teamselect_strb_001010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 269u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001028, text +0x000ea8.
extern "C" __value_in_regs Words battlespot_strb_007274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001040, text +0x000ec0.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001058, text +0x000ed8.
extern "C" __value_in_regs Words teamselect_ldrbne_001058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved10 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001060, text +0x000ee0.
extern "C" __value_in_regs Words teamselect_moveq_001060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words teamselect_ldrb_00107c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 269u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001224, text +0x0010a4.
extern "C" __value_in_regs Words battlevideoplayer_movne_00a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs Words teamselect_ldrsb_0013e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001454, text +0x0012d4.
extern "C" __value_in_regs Words teamselect_ldr_0035e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00147c, text +0x0012fc.
extern "C" __value_in_regs Words teamselect_mov_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 983040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a0, text +0x001320.
extern "C" __value_in_regs Words kisekae_mov_008d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 31457280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014cc, text +0x00134c.
extern "C" __value_in_regs Words teamselect_mov_0014cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26214400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words teamselect_mov_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 614400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words teamselect_ldrne_001620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words teamselect_mvn_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = ~4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00180c, text +0x00168c.
extern "C" __value_in_regs Words teamselect_add_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001810, text +0x001690.
extern "C" __value_in_regs Words teamselect_add_001810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00181c, text +0x00169c.
extern "C" __value_in_regs Words teamselect_ldreq_00181c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words teamselect_cmpeq_001820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg2 == saved5)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001824, text +0x0016a4.
extern "C" __value_in_regs Words teamselect_streq_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg1 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words teamselect_ldr_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 100u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001838, text +0x0016b8.
extern "C" __value_in_regs Words resort_add_0191ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00183c, text +0x0016bc.
extern "C" __value_in_regs Words teamselect_str_00183c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + (arg1 << 2)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words teamselect_str_001854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words teamselect_str_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 12u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00185c, text +0x0016dc.
extern "C" __value_in_regs Words teamselect_str_00185c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 16u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs Words teamselect_str_001860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 20u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs Words teamselect_streq_00187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 136u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018bc, text +0x00173c.
extern "C" __value_in_regs Words teamselect_lsl_0018bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018dc, text +0x00175c.
extern "C" __value_in_regs Words kisekae_cmp_006868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 1u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words regulationselect_addne_0041b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = saved10 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001950, text +0x0017d0.
extern "C" __value_in_regs Words kisekae_cmp_005220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 3u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001980, text +0x001800.
extern "C" __value_in_regs Words teamselect_rsb_001980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = (saved9 << 3) - saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words kisekaedata_add_000268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d4, text +0x001854.
extern "C" __value_in_regs Words object_add_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words teamselect_rsb_001a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = (saved8 << 3) - saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a48, text +0x0018c8.
extern "C" __value_in_regs Words teamselect_add_001a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a4c, text +0x0018cc.
extern "C" __value_in_regs Words teamselect_add_001a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b44, text +0x0019c4.
extern "C" __value_in_regs Words battlespot_cmp_00ad3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd4, text +0x001a54.
extern "C" __value_in_regs Words teamselect_strb_001bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 119u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd8, text +0x001a58.
extern "C" __value_in_regs Words teamselect_strb_001bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 118u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bdc, text +0x001a5c.
extern "C" __value_in_regs Words teamselect_strb_001bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 116u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be0, text +0x001a60.
extern "C" __value_in_regs Words teamselect_strb_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 117u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be8, text +0x001a68.
extern "C" __value_in_regs Words teamselect_strb_001be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bec, text +0x001a6c.
extern "C" __value_in_regs Words teamselect_strb_001bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 133u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf0, text +0x001a70.
extern "C" __value_in_regs Words teamselect_str_001bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c00, text +0x001a80.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c08, text +0x001a88.
extern "C" __value_in_regs Words teamselect_strb_001c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c20, text +0x001aa0.
extern "C" __value_in_regs Words regulationselect_strb_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c24, text +0x001aa4.
extern "C" __value_in_regs Words teamselect_strb_001c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 113u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words teamselect_add_001c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c64, text +0x001ae4.
extern "C" __value_in_regs Words teamselect_strb_001c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 108u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words resort_str_0056b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb0, text +0x001b30.
extern "C" __value_in_regs Words teamselect_str_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc4, text +0x001b44.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ccc, text +0x001b4c.
extern "C" __value_in_regs Words teamselect_strb_001ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cdc, text +0x001b5c.
extern "C" __value_in_regs Words kawaigari_str_01a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 32u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb4, text +0x001d34.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words nbr_mov_001314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words teamselect_strb_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 328u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words teamselect_ldrb_00211c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00212c, text +0x001fac.
extern "C" __value_in_regs Words teamselect_strb_00212c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00230c, text +0x00218c.
extern "C" __value_in_regs Words gts_add_011700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002328, text +0x0021a8.
extern "C" __value_in_regs Words teamselect_add_002328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00232c, text +0x0021ac.
extern "C" __value_in_regs Words teamselect_ldr_00232c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved10 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002334, text +0x0021b4.
extern "C" __value_in_regs Words teamselect_ldr_002334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved10 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00233c, text +0x0021bc.
extern "C" __value_in_regs Words teamselect_add_00233c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words resort_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f0, text +0x002270.
extern "C" __value_in_regs Words teamselect_add_0023f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002418, text +0x002298.
extern "C" __value_in_regs Words teamselect_ldr_002418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a0, text +0x002320.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f0, text +0x002370.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs Words teamselect_add_0024f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024fc, text +0x00237c.
extern "C" __value_in_regs Words teamselect_mov_0024fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002504, text +0x002384.
extern "C" __value_in_regs Words fieldmenu_mov_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00251c, text +0x00239c.
extern "C" __value_in_regs Words teamselect_mov_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 121u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002520, text +0x0023a0.
extern "C" __value_in_regs Words teamselect_mov_002520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words box_mov_01c5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002688, text +0x002508.
extern "C" __value_in_regs Words teamselect_ldrb_007c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002708, text +0x002588.
extern "C" __value_in_regs Words teamselect_ldrb_007c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words teamselect_strb_007c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 147u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002774, text +0x0025f4.
extern "C" __value_in_regs Words teamselect_ldrb_002774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 145u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002780, text +0x002600.
extern "C" __value_in_regs Words teamselect_strbeq_005d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 146u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words box_strb_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e4, text +0x002664.
extern "C" __value_in_regs Words live_add_0084a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ec, text +0x00266c.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f0, text +0x002670.
extern "C" __value_in_regs Words gts_add_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002810, text +0x002690.
extern "C" __value_in_regs Words teamselect_strb_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 147u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words nbr_strb_006f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words teamselect_strb_004120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 145u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words mysterygift_add_00dca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002870, text +0x0026f0.
extern "C" __value_in_regs Words teamselect_add_007d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002900, text +0x002780.
extern "C" __value_in_regs Words fieldmenu_add_00c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002904, text +0x002784.
extern "C" __value_in_regs Words nbr_add_009f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002908, text +0x002788.
extern "C" __value_in_regs Words teamselect_add_002908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029f0, text +0x002870.
extern "C" __value_in_regs Words teamselect_add_0029f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002acc, text +0x00294c.
extern "C" __value_in_regs Words bag_mov_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs Words teamselect_ldr_00744c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e84, text +0x002d04.
extern "C" __value_in_regs Words teamselect_ldrb_002e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 147u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb8, text +0x002d38.
extern "C" __value_in_regs Words teamselect_ldrb_002eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs Words resort_strb_00a7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f00, text +0x002d80.
extern "C" __value_in_regs Words teamselect_ldrb_002f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned char *>(base + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words joinfesta_strb_0099c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff0, text +0x002e70.
extern "C" __value_in_regs Words teamselect_add_002ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words teamselect_ldr_002ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved10 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c0, text +0x002f40.
extern "C" __value_in_regs Words box_ldr_005ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 140u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e8, text +0x002f68.
extern "C" __value_in_regs Words teamselect_ldr_0030e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved10 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030fc, text +0x002f7c.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00312c, text +0x002fac.
extern "C" __value_in_regs Words kawaigari_mov_016df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003140, text +0x002fc0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003150, text +0x002fd0.
extern "C" __value_in_regs Words teamselect_add_003150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003154, text +0x002fd4.
extern "C" __value_in_regs Words teamselect_add_003154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003180, text +0x003000.
extern "C" __value_in_regs Words gts_ldr_00b364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ac, text +0x00312c.
extern "C" __value_in_regs Words teamselect_add_007b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00331c, text +0x00319c.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00342c, text +0x0032ac.
extern "C" __value_in_regs Words teamselect_strb_004124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 146u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003454, text +0x0032d4.
extern "C" __value_in_regs Words kawaigari_add_0211a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00347c, text +0x0032fc.
extern "C" __value_in_regs Words battlevideoplayer_add_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003634, text +0x0034b4.
extern "C" __value_in_regs Words teamselect_ldrsb_003634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words teamselect_ldr_003668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved7 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a0, text +0x003520.
extern "C" __value_in_regs Words teamselect_mov_0036a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b8, text +0x003538.
extern "C" __value_in_regs Words joinfesta_rsb_00cbd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036bc, text +0x00353c.
extern "C" __value_in_regs Words box_add_0240d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036c4, text +0x003544.
extern "C" __value_in_regs Words box_ldrb_012eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036cc, text +0x00354c.
extern "C" __value_in_regs Words teamselect_ldrb_0036cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved11 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d8, text +0x003558.
extern "C" __value_in_regs Words resort_add_012914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs Words kawaigari_str_0197e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00376c, text +0x0035ec.
extern "C" __value_in_regs Words teamselect_str_00376c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e0, text +0x003660.
extern "C" __value_in_regs Words resort_rsb_021fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f8, text +0x003678.
extern "C" __value_in_regs Words teamselect_ldrsb_007e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg0 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003830, text +0x0036b0.
extern "C" __value_in_regs Words teamselect_strne_003830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c0, text +0x003740.
extern "C" __value_in_regs Words teamselect_strb_007e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 112u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c8, text +0x003748.
extern "C" __value_in_regs Words teamselect_ldrb_007e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 113u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d0, text +0x003750.
extern "C" __value_in_regs Words teamselect_strbeq_007e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 113u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038f0, text +0x003770.
extern "C" __value_in_regs Words teamselect_ldr_0038f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00392c, text +0x0037ac.
extern "C" __value_in_regs Words teamselect_ldr_00392c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a0, text +0x003820.
extern "C" __value_in_regs Words object_add_0073c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a18, text +0x003898.
extern "C" __value_in_regs Words teamselect_strb_007e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 113u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab8, text +0x003938.
extern "C" __value_in_regs Words kawaigari_add_00f420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003abc, text +0x00393c.
extern "C" __value_in_regs Words teamselect_add_003abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad8, text +0x003958.
extern "C" __value_in_regs Words teamselect_add_003ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003adc, text +0x00395c.
extern "C" __value_in_regs Words teamselect_ldr_003adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b84, text +0x003a04.
extern "C" __value_in_regs Words teamselect_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 140u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb4, text +0x003a34.
extern "C" __value_in_regs Words teamselect_ldr_003bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 140u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bf4, text +0x003a74.
extern "C" __value_in_regs Words teamselect_mov_003bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c08, text +0x003a88.
extern "C" __value_in_regs Words sequenceplayer_add_015714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c10, text +0x003a90.
extern "C" __value_in_regs Words qrreader_add_002508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words gts_add_00fc74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words teamselect_add_003c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c48, text +0x003ac8.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb4, text +0x003b34.
extern "C" __value_in_regs Words teamselect_add_003cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d14, text +0x003b94.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004014, text +0x003e94.
extern "C" __value_in_regs Words teamselect_ldrb_004014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 145u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004018, text +0x003e98.
extern "C" __value_in_regs Words teamselect_strb_004018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 146u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004074, text +0x003ef4.
extern "C" __value_in_regs Words teamselect_ldrbeq_005d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 145u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004088, text +0x003f08.
extern "C" __value_in_regs Words teamselect_strb_005d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 145u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004280, text +0x004100.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004284, text +0x004104.
extern "C" __value_in_regs Words status_add_009450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042e8, text +0x004168.
extern "C" __value_in_regs Words teamselect_add_0042e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d8, text +0x004258.
extern "C" __value_in_regs Words teamselect_add_0043d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043f8, text +0x004278.
extern "C" __value_in_regs Words teamselect_add_0043f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00447c, text +0x0042fc.
extern "C" __value_in_regs Words teamselect_mov_004e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044a8, text +0x004328.
extern "C" __value_in_regs Words battlespot_mov_0031e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 223u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d8, text +0x004358.
extern "C" __value_in_regs Words sequenceplayer_mov_00a1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044dc, text +0x00435c.
extern "C" __value_in_regs Words kawaigari_add_015fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e8, text +0x004368.
extern "C" __value_in_regs Words kawaigari_add_01615c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004730, text +0x0045b0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_005aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00473c, text +0x0045bc.
extern "C" __value_in_regs Words teamselect_ldrb_00473c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004784, text +0x004604.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004794, text +0x004614.
extern "C" __value_in_regs Words box_ldr_017a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c8, text +0x004648.
extern "C" __value_in_regs Words teamselect_ldrb_0047c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e8, text +0x004668.
extern "C" __value_in_regs Words teamselect_ldrb_0047e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004860, text +0x0046e0.
extern "C" __value_in_regs Words teamselect_moveq_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d4, text +0x004754.
extern "C" __value_in_regs Words teamselect_ldrb_0048d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9 + 147u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004910, text +0x004790.
extern "C" __value_in_regs Words gts_str_00d7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00492c, text +0x0047ac.
extern "C" __value_in_regs Words teamselect_ldr_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049e8, text +0x004868.
extern "C" __value_in_regs Words teamselect_strb_0049e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a0c, text +0x00488c.
extern "C" __value_in_regs Words teamselect_strb_004a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 9u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be4, text +0x004a64.
extern "C" __value_in_regs Words teamselect_add_004be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf8, text +0x004a78.
extern "C" __value_in_regs Words bag_str_002eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c04, text +0x004a84.
extern "C" __value_in_regs Words teamselect_add_004c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 516u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c1c, text +0x004a9c.
extern "C" __value_in_regs Words teamselect_add_004c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words teamselect_ldr_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf0, text +0x004b70.
extern "C" __value_in_regs Words gts_mov_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d18, text +0x004b98.
extern "C" __value_in_regs Words sequenceplayer_add_00aef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs Words teamselect_add_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e84, text +0x004d04.
extern "C" __value_in_regs Words teamselect_str_004e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ecc, text +0x004d4c.
extern "C" __value_in_regs Words teamselect_add_004ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed0, text +0x004d50.
extern "C" __value_in_regs Words gts_ldr_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed4, text +0x004d54.
extern "C" __value_in_regs Words teamselect_add_004ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (saved4 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed8, text +0x004d58.
extern "C" __value_in_regs Words teamselect_add_004ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f1c, text +0x004d9c.
extern "C" __value_in_regs Words teamselect_ldr_004f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f38, text +0x004db8.
extern "C" __value_in_regs Words teamselect_add_004f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f90, text +0x004e10.
extern "C" __value_in_regs Words teamselect_ldr_004f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd4, text +0x004e54.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a0, text +0x005020.
extern "C" __value_in_regs Words teamselect_strb_0051a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052c8, text +0x005148.
extern "C" __value_in_regs Words kawaigari_ldr_0186b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00536c, text +0x0051ec.
extern "C" __value_in_regs Words box_rsb_01732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00541c, text +0x00529c.
extern "C" __value_in_regs Words status_add_0092e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00548c, text +0x00530c.
extern "C" __value_in_regs Words sequenceplayer_ldr_013d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055dc, text +0x00545c.
extern "C" __value_in_regs Words box_ldr_0062d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055f0, text +0x005470.
extern "C" __value_in_regs Words sequenceplayer_ldr_008e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005670, text +0x0054f0.
extern "C" __value_in_regs Words live_ldr_002a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005680, text +0x005500.
extern "C" __value_in_regs Words teamselect_ldr_005680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005684, text +0x005504.
extern "C" __value_in_regs Words box_cmp_01de8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00577c, text +0x0055fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_0189dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057e0, text +0x005660.
extern "C" __value_in_regs Words teamselect_ldrbcc_0057e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved5 = *reinterpret_cast<unsigned char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00580c, text +0x00568c.
extern "C" __value_in_regs Words gts_ldr_01456c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005874, text +0x0056f4.
extern "C" __value_in_regs Words sequenceplayer_mov_00a64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00587c, text +0x0056fc.
extern "C" __value_in_regs Words object_add_007e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005884, text +0x005704.
extern "C" __value_in_regs Words box_ldr_00a2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005888, text +0x005708.
extern "C" __value_in_regs Words teamselect_add_005888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00588c, text +0x00570c.
extern "C" __value_in_regs Words teamselect_ldr_00588c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005890, text +0x005710.
extern "C" __value_in_regs Words teamselect_ldr_005890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00589c, text +0x00571c.
extern "C" __value_in_regs Words gts_add_00e2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a8, text +0x005728.
extern "C" __value_in_regs Words box_mov_022728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058ec, text +0x00576c.
extern "C" __value_in_regs Words teamselect_mov_0058ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 177u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005930, text +0x0057b0.
extern "C" __value_in_regs Words gts_mov_016124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00597c, text +0x0057fc.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00599c, text +0x00581c.
extern "C" __value_in_regs Words teamselect_add_00599c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059ac, text +0x00582c.
extern "C" __value_in_regs Words teamselect_add_0059ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a70, text +0x0058f0.
extern "C" __value_in_regs Words box_ldr_00a0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ba8, text +0x005a28.
extern "C" __value_in_regs Words teamselect_str_005ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 536u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bac, text +0x005a2c.
extern "C" __value_in_regs Words teamselect_str_005bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 540u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bb4, text +0x005a34.
extern "C" __value_in_regs Words teamselect_str_005bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 544u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cdc, text +0x005b5c.
extern "C" __value_in_regs Words battlespot_strb_014278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cf4, text +0x005b74.
extern "C" __value_in_regs Words teamselect_strb_005cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d1c, text +0x005b9c.
extern "C" __value_in_regs Words teamselect_strb_005d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 147u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f28, text +0x005da8.
extern "C" __value_in_regs Words teamselect_ldrb_0063b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00610c, text +0x005f8c.
extern "C" __value_in_regs Words teamselect_strb_006140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 329u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061ac, text +0x00602c.
extern "C" __value_in_regs Words teamselect_ldrb_006238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 73u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006224, text +0x0060a4.
extern "C" __value_in_regs Words fieldmenu_strb_004d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006258, text +0x0060d8.
extern "C" __value_in_regs Words teamselect_strb_006258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 329u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006268, text +0x0060e8.
extern "C" __value_in_regs Words box_sub_00933c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c8, text +0x006248.
extern "C" __value_in_regs Words battlespot_eor_00e768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063cc, text +0x00624c.
extern "C" __value_in_regs Words fieldmenu_eor_00893c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00649c, text +0x00631c.
extern "C" __value_in_regs Words fieldmenu_ldrb_004f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006518, text +0x006398.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a0, text +0x006420.
extern "C" __value_in_regs Words teamselect_streq_0065a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ac, text +0x00642c.
extern "C" __value_in_regs Words gts_ldrb_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006638, text +0x0064b8.
extern "C" __value_in_regs Words teamselect_add_006638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006640, text +0x0064c0.
extern "C" __value_in_regs Words teamselect_ldr_006640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg1 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00664c, text +0x0064cc.
extern "C" __value_in_regs Words sequenceplayer_add_00f7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00665c, text +0x0064dc.
extern "C" __value_in_regs Words teamselect_add_00665c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006660, text +0x0064e0.
extern "C" __value_in_regs Words teamselect_ldr_006660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006698, text +0x006518.
extern "C" __value_in_regs Words resort_ldr_01aa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066c4, text +0x006544.
extern "C" __value_in_regs Words teamselect_rsb_006808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006738, text +0x0065b8.
extern "C" __value_in_regs Words gts_mov_0100a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006748, text +0x0065c8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 210u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067b8, text +0x006638.
extern "C" __value_in_regs Words teamselect_movcs_0067b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved7 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067bc, text +0x00663c.
extern "C" __value_in_regs Words object_movcs_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e4, text +0x006664.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0072bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00680c, text +0x00668c.
extern "C" __value_in_regs Words teamselect_add_00680c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006814, text +0x006694.
extern "C" __value_in_regs Words teamselect_ldr_006814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b8, text +0x006738.
extern "C" __value_in_regs Words teamselect_add_0068b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068bc, text +0x00673c.
extern "C" __value_in_regs Words fieldmenu_add_0081a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs Words sequenceplayer_str_00656c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d8, text +0x006758.
extern "C" __value_in_regs Words sequenceplayer_str_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068dc, text +0x00675c.
extern "C" __value_in_regs Words sequenceplayer_str_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e0, text +0x006760.
extern "C" __value_in_regs Words sequenceplayer_str_006ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e8, text +0x006768.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068f4, text +0x006774.
extern "C" __value_in_regs Words sequenceplayer_str_006aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs Words sequenceplayer_str_00689c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 132u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00692c, text +0x0067ac.
extern "C" __value_in_regs Words teamselect_str_00692c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006930, text +0x0067b0.
extern "C" __value_in_regs Words teamselect_strb_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006934, text +0x0067b4.
extern "C" __value_in_regs Words teamselect_strb_006934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 140u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006938, text +0x0067b8.
extern "C" __value_in_regs Words fieldmenu_str_0081c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00693c, text +0x0067bc.
extern "C" __value_in_regs Words sequenceplayer_str_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006940, text +0x0067c0.
extern "C" __value_in_regs Words teamselect_strb_006940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 328u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006944, text +0x0067c4.
extern "C" __value_in_regs Words teamselect_strb_006944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 329u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006948, text +0x0067c8.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006950, text +0x0067d0.
extern "C" __value_in_regs Words sequenceplayer_str_00242c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006954, text +0x0067d4.
extern "C" __value_in_regs Words sequenceplayer_str_006938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00695c, text +0x0067dc.
extern "C" __value_in_regs Words box_str_01aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069ac, text +0x00682c.
extern "C" __value_in_regs Words bag_str_002270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c4, text +0x006844.
extern "C" __value_in_regs Words box_str_027084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb8, text +0x006a38.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd8, text +0x006a58.
extern "C" __value_in_regs Words kawaigari_ldr_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c50, text +0x006ad0.
extern "C" __value_in_regs Words gts_add_00b960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d8c, text +0x006c0c.
extern "C" __value_in_regs Words teamselect_strb_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned char *>(base + arg1) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dc8, text +0x006c48.
extern "C" __value_in_regs Words teamselect_add_007024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd0, text +0x006c50.
extern "C" __value_in_regs Words mysterygift_add_00bca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd4, text +0x006c54.
extern "C" __value_in_regs Words teamselect_strb_007030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned char *>(base + arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dfc, text +0x006c7c.
extern "C" __value_in_regs Words qrreader_add_008b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e08, text +0x006c88.
extern "C" __value_in_regs Words teamselect_addeq_006f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved7 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e0c, text +0x006c8c.
extern "C" __value_in_regs Words teamselect_strbeq_006f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ee8, text +0x006d68.
extern "C" __value_in_regs Words teamselect_ldrb_006ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 138u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f5c, text +0x006ddc.
extern "C" __value_in_regs Words teamselect_ldrb_006f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 150u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fc8, text +0x006e48.
extern "C" __value_in_regs Words teamselect_addne_007054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved7 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fd0, text +0x006e50.
extern "C" __value_in_regs Words teamselect_add_006fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fd8, text +0x006e58.
extern "C" __value_in_regs Words teamselect_ldr_006fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + 96u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe0, text +0x006e60.
extern "C" __value_in_regs Words teamselect_strbeq_007078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 1u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe4, text +0x006e64.
extern "C" __value_in_regs Words teamselect_ldr_006fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00705c, text +0x006edc.
extern "C" __value_in_regs Words gts_add_01407c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007064, text +0x006ee4.
extern "C" __value_in_regs Words teamselect_ldrh_007064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg3 + 120u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007070, text +0x006ef0.
extern "C" __value_in_regs Words teamselect_ldrh_007070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg3 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007144, text +0x006fc4.
extern "C" __value_in_regs Words teamselect_rsb_007144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007150, text +0x006fd0.
extern "C" __value_in_regs Words teamselect_add_007150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071a4, text +0x007024.
extern "C" __value_in_regs Words box_strb_01e5e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071b8, text +0x007038.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071bc, text +0x00703c.
extern "C" __value_in_regs Words teamselect_strbne_0071bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved11 + saved8) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071f8, text +0x007078.
extern "C" __value_in_regs Words teamselect_mov_0071f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007208, text +0x007088.
extern "C" __value_in_regs Words teamselect_moveq_007208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00728c, text +0x00710c.
extern "C" __value_in_regs Words teamselect_add_00728c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f8, text +0x007178.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00731c, text +0x00719c.
extern "C" __value_in_regs Words gts_ldrne_00c244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007348, text +0x0071c8.
extern "C" __value_in_regs Words teamselect_add_007348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007388, text +0x007208.
extern "C" __value_in_regs Words box_add_00a4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00759c, text +0x00741c.
extern "C" __value_in_regs Words teamselect_moveq_00759c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075a0, text +0x007420.
extern "C" __value_in_regs Words teamselect_movne_0075a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075e0, text +0x007460.
extern "C" __value_in_regs Words teamselect_str_0075e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 24u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007618, text +0x007498.
extern "C" __value_in_regs Words teamselect_ldrb_007618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 147u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007634, text +0x0074b4.
extern "C" __value_in_regs Words teamselect_ldrb_007634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007644, text +0x0074c4.
extern "C" __value_in_regs Words teamselect_strb_007644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 12u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007648, text +0x0074c8.
extern "C" __value_in_regs Words teamselect_ldrb_007648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007650, text +0x0074d0.
extern "C" __value_in_regs Words battlevideoplayer_ldreq_002a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007654, text +0x0074d4.
extern "C" __value_in_regs Words teamselect_strbeq_007654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 13u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00768c, text +0x00750c.
extern "C" __value_in_regs Words teamselect_strb_00768c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d4, text +0x007654.
extern "C" __value_in_regs Words teamselect_str_0077d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 28u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078a8, text +0x007728.
extern "C" __value_in_regs Words teamselect_strb_0078a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078d8, text +0x007758.
extern "C" __value_in_regs Words teamselect_ldrb_0078d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 147u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e4, text +0x007764.
extern "C" __value_in_regs Words teamselect_strbeq_0078e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 132u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078fc, text +0x00777c.
extern "C" __value_in_regs Words teamselect_strb_007958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007918, text +0x007798.
extern "C" __value_in_regs Words teamselect_strb_007918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007920, text +0x0077a0.
extern "C" __value_in_regs Words teamselect_str_007920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a28, text +0x0078a8.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bf4, text +0x007a74.
extern "C" __value_in_regs Words teamselect_strbeq_007bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 145u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bf8, text +0x007a78.
extern "C" __value_in_regs Words teamselect_strbeq_007bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c48, text +0x007ac8.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c78, text +0x007af8.
extern "C" __value_in_regs Words status_sub_00b744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c84, text +0x007b04.
extern "C" __value_in_regs Words teamselect_str_007c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c8c, text +0x007b0c.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d18, text +0x007b98.
extern "C" __value_in_regs Words teamselect_str_007d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967164u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d90, text +0x007c10.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f9c, text +0x007e1c.
extern "C" __value_in_regs Words teamselect_strb_007f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
