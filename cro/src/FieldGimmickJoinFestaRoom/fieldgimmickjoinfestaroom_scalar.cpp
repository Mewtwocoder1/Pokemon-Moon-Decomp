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

// File 0x000364, text +0x0001e4.
extern "C" __value_in_regs Words fieldgimmickjoinfestaroom_strb_000364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 76u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000374, text +0x0001f4.
extern "C" __value_in_regs Words fieldgimmickjoinfestaroom_strbne_000374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000384, text +0x000204.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_add_0003c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003ac, text +0x00022c.
extern "C" __value_in_regs Words fieldgimmickjoinfestaroom_strb_0003ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 76u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003b8, text +0x000238.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_add_0007c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00040c, text +0x00028c.
extern "C" __value_in_regs Words fieldgimmickjoinfestaroom_strb_00040c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000434, text +0x0002b4.
extern "C" __value_in_regs Words resort_strb_014b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000444, text +0x0002c4.
extern "C" __value_in_regs Words teamselect_strb_001ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00046c, text +0x0002ec.
extern "C" __value_in_regs Words fieldgimmickjoinfestaroom_strb_00046c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004b0, text +0x000330.
extern "C" __value_in_regs Words gameclearsave_strbne_000988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00055c, text +0x0003dc.
extern "C" __value_in_regs Words sequenceplayer_ldr_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000588, text +0x000408.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_mov_000558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000594, text +0x000414.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_addne_000564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005cc, text +0x00044c.
extern "C" __value_in_regs Words bag_mov_00c278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00074c, text +0x0005cc.
extern "C" __value_in_regs Words miracletrade_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000760, text +0x0005e0.
extern "C" __value_in_regs Words regulationselect_strb_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000764, text +0x0005e4.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_strb_000748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000778, text +0x0005f8.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
