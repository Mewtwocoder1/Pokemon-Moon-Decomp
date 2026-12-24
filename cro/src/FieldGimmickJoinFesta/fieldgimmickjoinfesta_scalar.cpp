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

// File 0x0003b4, text +0x000234.
extern "C" __value_in_regs Words gameclearsave_strbne_000988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003c4, text +0x000244.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_add_0003c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000418, text +0x000298.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strbeq_000418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000428, text +0x0002a8.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strbne_000428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000490, text +0x000310.
extern "C" __value_in_regs Words townmapparts_ldr_001ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00052c, text +0x0003ac.
extern "C" __value_in_regs Words sequenceplayer_ldr_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000558, text +0x0003d8.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_mov_000558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000564, text +0x0003e4.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_addne_000564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00059c, text +0x00041c.
extern "C" __value_in_regs Words bag_mov_00c278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words miracletrade_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000744, text +0x0005c4.
extern "C" __value_in_regs Words regulationselect_strb_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000748, text +0x0005c8.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_000748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00074c, text +0x0005cc.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_00074c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000760, text +0x0005e0.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000790, text +0x000610.
extern "C" __value_in_regs Words resort_ldrb_00d050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000798, text +0x000618.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strbeq_000798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007c0, text +0x000640.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_add_0007c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007c8, text +0x000648.
extern "C" __value_in_regs Words resort_strb_014b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007d0, text +0x000650.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_ldrb_0007d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 78u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000814, text +0x000694.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_000814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 78u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00083c, text +0x0006bc.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_00083c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 78u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00084c, text +0x0006cc.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_00084c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 78u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b4, text +0x000734.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strbne_0008b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
