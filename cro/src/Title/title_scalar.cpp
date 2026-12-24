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

// File 0x000500, text +0x000380.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000504, text +0x000384.
extern "C" __value_in_regs Words joinfesta_strb_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00050c, text +0x00038c.
extern "C" __value_in_regs Words battlespot_str_00efd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000514, text +0x000394.
extern "C" __value_in_regs Words title_strb_000514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 72u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000550, text +0x0003d0.
extern "C" __value_in_regs Words status_mov_009018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 16777216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words gts_add_00bc38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000618, text +0x000498.
extern "C" __value_in_regs Words battlespot_add_001dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000620, text +0x0004a0.
extern "C" __value_in_regs Words gts_add_00b8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00083c, text +0x0006bc.
extern "C" __value_in_regs Words teamselect_strb_00768c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b30, text +0x0009b0.
extern "C" __value_in_regs Words teamselect_add_007348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b58, text +0x0009d8.
extern "C" __value_in_regs Words gts_add_0060fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b60, text +0x0009e0.
extern "C" __value_in_regs Words title_mvn_000b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b70, text +0x0009f0.
extern "C" __value_in_regs Words title_strb_000b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 72u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd8, text +0x000a58.
extern "C" __value_in_regs Words title_ldreq_000bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c6c, text +0x000aec.
extern "C" __value_in_regs Words staffroll_strb_002c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 41u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c8c, text +0x000b0c.
extern "C" __value_in_regs Words title_strh_000c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c90, text +0x000b10.
extern "C" __value_in_regs Words title_strb_000c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 6u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c94, text +0x000b14.
extern "C" __value_in_regs Words title_strb_000c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 7u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c98, text +0x000b18.
extern "C" __value_in_regs Words kawaigari_strb_01b02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c9c, text +0x000b1c.
extern "C" __value_in_regs Words title_strb_000c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 9u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d08, text +0x000b88.
extern "C" __value_in_regs Words joinfesta_strb_0090bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 40u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words title_strb_000d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d4c, text +0x000bcc.
extern "C" __value_in_regs Words box_add_0077bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d58, text +0x000bd8.
extern "C" __value_in_regs Words resort_add_00a224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dfc, text +0x000c7c.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e10, text +0x000c90.
extern "C" __value_in_regs Words kawaigari_ldrb_016b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e38, text +0x000cb8.
extern "C" __value_in_regs Words kawaigari_strb_0171c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e8c, text +0x000d0c.
extern "C" __value_in_regs Words bag_strb_013f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001060, text +0x000ee0.
extern "C" __value_in_regs Words title_strb_001b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001324, text +0x0011a4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words kawaigari_strb_009804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words gts_ldrb_00ff08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words staffroll_strb_002b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c8, text +0x001448.
extern "C" __value_in_regs Words title_strb_0015c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001710, text +0x001590.
extern "C" __value_in_regs Words battleroyalresult_ldrh_0010ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001804, text +0x001684.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb0, text +0x001a30.
extern "C" __value_in_regs Words finder_str_000c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 80u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c08, text +0x001a88.
extern "C" __value_in_regs Words title_ldrb_002210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c10, text +0x001a90.
extern "C" __value_in_regs Words title_strbeq_002218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c18, text +0x001a98.
extern "C" __value_in_regs Words title_ldrb_002220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 73u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs Words resort_strb_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d94, text +0x001c14.
extern "C" __value_in_regs Words teamselect_mov_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 983040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db8, text +0x001c38.
extern "C" __value_in_regs Words kisekae_mov_008d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 31457280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de8, text +0x001c68.
extern "C" __value_in_regs Words title_mov_001de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df8, text +0x001c78.
extern "C" __value_in_regs Words teamselect_mov_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 614400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eec, text +0x001d6c.
extern "C" __value_in_regs Words title_ldr_001eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words dendoudemo_ldr_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f90, text +0x001e10.
extern "C" __value_in_regs Words gts_str_002668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f94, text +0x001e14.
extern "C" __value_in_regs Words title_str_001f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb0, text +0x001e30.
extern "C" __value_in_regs Words title_str_001fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb8, text +0x001e38.
extern "C" __value_in_regs Words title_str_001fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs Words mysterygift_add_00f070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs Words bag_add_013c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00200c, text +0x001e8c.
extern "C" __value_in_regs Words title_strb_00200c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 73u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002130, text +0x001fb0.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ac, text +0x00212c.
extern "C" __value_in_regs Words title_add_0022ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs Words resort_add_021538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
