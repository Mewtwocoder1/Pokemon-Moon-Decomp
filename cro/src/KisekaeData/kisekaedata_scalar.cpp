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

// File 0x0001b0, text +0x000030.
extern "C" __value_in_regs Words box_bic_02360c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0001c0, text +0x000040.
extern "C" __value_in_regs Words kisekaedata_orr_0001c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 | 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000230, text +0x0000b0.
extern "C" __value_in_regs Words kisekaedata_str_000230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000240, text +0x0000c0.
extern "C" __value_in_regs Words gts_str_0108f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000250, text +0x0000d0.
extern "C" __value_in_regs Words kisekaedata_ldrb_000250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved11 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000268, text +0x0000e8.
extern "C" __value_in_regs Words kisekaedata_add_000268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00026c, text +0x0000ec.
extern "C" __value_in_regs Words gts_ldrb_011100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00029c, text +0x00011c.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002bc, text +0x00013c.
extern "C" __value_in_regs Words kisekaedata_ldrb_0002bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(saved11 + (arg3 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002cc, text +0x00014c.
extern "C" __value_in_regs Words kisekaedata_add_0002e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002d8, text +0x000158.
extern "C" __value_in_regs Words kisekaedata_ldrb_0002d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000334, text +0x0001b4.
extern "C" __value_in_regs Words joinfesta_rsb_00cbd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000338, text +0x0001b8.
extern "C" __value_in_regs Words kawaigari_add_01e094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000398, text +0x000218.
extern "C" __value_in_regs Words kisekaedata_bic_000398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003a0, text +0x000220.
extern "C" __value_in_regs Words kisekaedata_str_0003a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words kisekaedata_add_0005fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000600, text +0x000480.
extern "C" __value_in_regs Words kisekaedata_ldrb_000600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned char *>(temp + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words box_add_024338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000618, text +0x000498.
extern "C" __value_in_regs Words kisekaedata_add_000618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00061c, text +0x00049c.
extern "C" __value_in_regs Words kisekaedata_ldrb_00061c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00062c, text +0x0004ac.
extern "C" __value_in_regs Words kisekaedata_add_00062c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000638, text +0x0004b8.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00063c, text +0x0004bc.
extern "C" __value_in_regs Words box_cmp_00a270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 8u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000664, text +0x0004e4.
extern "C" __value_in_regs Words kisekaedata_rsb_000664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000670, text +0x0004f0.
extern "C" __value_in_regs Words kisekaedata_ldrsb_000670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<signed char *>(arg3 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000674, text +0x0004f4.
extern "C" __value_in_regs Words kisekaedata_ldrsh_000674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<short *>(arg3 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000684, text +0x000504.
extern "C" __value_in_regs Words kisekaedata_rsb_000684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
