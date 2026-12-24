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

// File 0x0005b8, text +0x000438.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005cc, text +0x00044c.
extern "C" __value_in_regs Words trainerpass_sub_0005cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 - 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d0, text +0x000450.
extern "C" __value_in_regs Words trainerpass_add_0005d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d4, text +0x000454.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005ec, text +0x00046c.
extern "C" __value_in_regs Words bag_add_003d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words kawaigari_ldr_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000608, text +0x000488.
extern "C" __value_in_regs Words box_ldr_01b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00062c, text +0x0004ac.
extern "C" __value_in_regs Words bag_ldr_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006a4, text +0x000524.
extern "C" __value_in_regs Words trainerpass_add_0006a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006bc, text +0x00053c.
extern "C" __value_in_regs Words trainerpass_orr_0006bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 | (arg3 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words trainerpass_ldrb_0006c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00073c, text +0x0005bc.
extern "C" __value_in_regs Words resort_add_0089a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e0, text +0x000760.
extern "C" __value_in_regs Words trainerpass_ldrh_000f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00090c, text +0x00078c.
extern "C" __value_in_regs Words box_mov_010348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000934, text +0x0007b4.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000938, text +0x0007b8.
extern "C" __value_in_regs Words trainerpass_strb_000938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000958, text +0x0007d8.
extern "C" __value_in_regs Words regulationselect_str_000f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00095c, text +0x0007dc.
extern "C" __value_in_regs Words trainerpass_str_00095c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 204u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000968, text +0x0007e8.
extern "C" __value_in_regs Words trainerpass_str_000968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 212u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00096c, text +0x0007ec.
extern "C" __value_in_regs Words trainerpass_str_00096c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000970, text +0x0007f0.
extern "C" __value_in_regs Words trainerpass_strb_000970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000974, text +0x0007f4.
extern "C" __value_in_regs Words trainerpass_strb_000974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000978, text +0x0007f8.
extern "C" __value_in_regs Words trainerpass_strb_000978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 224u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b4, text +0x000834.
extern "C" __value_in_regs Words trainerpass_strh_000f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 50u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words resort_add_00f5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a50, text +0x0008d0.
extern "C" __value_in_regs Words trainerpass_strh_000a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 50u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b04, text +0x000984.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b68, text +0x0009e8.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b7c, text +0x0009fc.
extern "C" __value_in_regs Words gts_mov_01606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb8, text +0x000a38.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c04, text +0x000a84.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d04, text +0x000b84.
extern "C" __value_in_regs Words mysterygift_mov_009ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d2c, text +0x000bac.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dbc, text +0x000c3c.
extern "C" __value_in_regs Words box_mov_016e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e0c, text +0x000c8c.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e2c, text +0x000cac.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e58, text +0x000cd8.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words trainerpass_strb_000f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 308u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f70, text +0x000df0.
extern "C" __value_in_regs Words trainerpass_ldrh_000f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001028, text +0x000ea8.
extern "C" __value_in_regs Words trainerpass_ldrb_001028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 308u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words box_ldrh_005760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs Words box_strh_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words trainerpass_ldrb_001160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001364, text +0x0011e4.
extern "C" __value_in_regs Words trainerpass_ldrne_001364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001430, text +0x0012b0.
extern "C" __value_in_regs Words strinput_ldr_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words kawaigari_ldr_01dc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words wazaomoidasi_add_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words trainerpass_mov_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 15728640u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001650, text +0x0014d0.
extern "C" __value_in_regs Words box_ldr_0235e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words live_add_0084a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words nbr_add_005e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b0, text +0x001530.
extern "C" __value_in_regs Words trainerpass_strb_0016b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 140u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c0, text +0x001540.
extern "C" __value_in_regs Words box_str_01cc44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c4, text +0x001544.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c8, text +0x001548.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d0, text +0x001550.
extern "C" __value_in_regs Words resort_str_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d4, text +0x001554.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d8, text +0x001558.
extern "C" __value_in_regs Words box_str_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e8, text +0x001568.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ec, text +0x00156c.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f8, text +0x001578.
extern "C" __value_in_regs Words dendoudemo_add_001274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001700, text +0x001580.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words dendoudemo_add_001280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001708, text +0x001588.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001714, text +0x001594.
extern "C" __value_in_regs Words kisekae_strh_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001780, text +0x001600.
extern "C" __value_in_regs Words trainerpass_str_001780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 300u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words trainerpass_strh_001784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 48u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs Words trainerpass_strh_001788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 50u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001790, text +0x001610.
extern "C" __value_in_regs Words trainerpass_strb_001790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 308u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words gts_add_00d66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words gts_add_00d670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 916u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d0, text +0x001650.
extern "C" __value_in_regs Words trainerpass_add_0017d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 14528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ec, text +0x00166c.
extern "C" __value_in_regs Words shop_addeq_0033c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f0, text +0x001670.
extern "C" __value_in_regs Words gts_addeq_019374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f4, text +0x001674.
extern "C" __value_in_regs Words gts_addne_019378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words gts_addne_01937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f0, text +0x001870.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00862c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a20, text +0x0018a0.
extern "C" __value_in_regs Words qrreader_ldrb_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac4, text +0x001944.
extern "C" __value_in_regs Words resort_add_0194fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad0, text +0x001950.
extern "C" __value_in_regs Words trainerpass_add_001ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved9 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad8, text +0x001958.
extern "C" __value_in_regs Words trainerpass_ldr_001b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b18, text +0x001998.
extern "C" __value_in_regs Words resort_ldr_016b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b20, text +0x0019a0.
extern "C" __value_in_regs Words trainerpass_ldr_001b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b70, text +0x0019f0.
extern "C" __value_in_regs Words resort_add_01ee14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf0, text +0x001a70.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb4, text +0x001b34.
extern "C" __value_in_regs Words trainerpass_ldrh_0023f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cd4, text +0x001b54.
extern "C" __value_in_regs Words trainerpass_ldrsh_002b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs Words trainerpass_strh_002928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d70, text +0x001bf0.
extern "C" __value_in_regs Words trainerpass_strh_001f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc0, text +0x001c40.
extern "C" __value_in_regs Words trainerpass_ldrsh_002354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e48, text +0x001cc8.
extern "C" __value_in_regs Words trainerpass_ldrh_00232c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
extern "C" __value_in_regs Words trainerpass_strh_0022cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 56u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words trainerpass_sxth_002338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f08, text +0x001d88.
extern "C" __value_in_regs Words trainerpass_strh_00233c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words trainerpass_ldrsh_0021ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f58, text +0x001dd8.
extern "C" __value_in_regs Words trainerpass_addlt_001f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f5c, text +0x001ddc.
extern "C" __value_in_regs Words trainerpass_strhlt_001f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned short *>(saved4 + 58u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words box_streq_009914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f7c, text +0x001dfc.
extern "C" __value_in_regs Words trainerpass_strheq_001f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f84, text +0x001e04.
extern "C" __value_in_regs Words trainerpass_movcc_001f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f88, text +0x001e08.
extern "C" __value_in_regs Words trainerpass_movcs_001f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f94, text +0x001e14.
extern "C" __value_in_regs Words trainerpass_strh_001f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words trainerpass_ldrh_002308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words mysterygift_strh_00f084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00219c, text +0x00201c.
extern "C" __value_in_regs Words trainerpass_strh_00219c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words trainerpass_strh_002bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs Words trainerpass_ldrsh_002378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs Words trainerpass_strh_002390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002428, text +0x0022a8.
extern "C" __value_in_regs Words trainerpass_strh_002920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a8, text +0x002328.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words trainerpass_ldrh_00279c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002590, text +0x002410.
extern "C" __value_in_regs Words trainerpass_mov_002624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words trainerpass_strh_00292c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 62u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words trainerpass_strh_0027d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 62u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d8, text +0x002558.
extern "C" __value_in_regs Words box_mov_022828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a9c, text +0x00291c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b18, text +0x002998.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
