#ifdef NON_MATCHING
// Preserve the caller's four live argument words around each update.
// Saved values belong to the enclosing function. The placement manifest
// selects only the matched expression, leaving its caller's frame intact.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00104c, text +0x000ecc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00104c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 136u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001060, text +0x000ee0.
extern "C" __value_in_regs LiveWords zukan_compute_at_001060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs LiveWords zukan_compute_at_0010d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs LiveWords zukan_compute_at_0010e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010f0, text +0x000f70.
extern "C" __value_in_regs LiveWords zukan_compute_at_0010f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0012f0, text +0x001170.
extern "C" __value_in_regs LiveWords zukan_compute_at_0012f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001304, text +0x001184.
extern "C" __value_in_regs LiveWords zukan_compute_at_001304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs LiveWords zukan_compute_at_001308(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013a0, text +0x001220.
extern "C" __value_in_regs LiveWords zukan_compute_at_0013a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013bc, text +0x00123c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0013bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013f8, text +0x001278.
extern "C" __value_in_regs LiveWords zukan_compute_at_0013f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 344u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001430, text +0x0012b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_001430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001448, text +0x0012c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_001448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001478, text +0x0012f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_001478(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_10 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00147c, text +0x0012fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00147c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001494, text +0x001314.
extern "C" __value_in_regs LiveWords zukan_compute_at_001494(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014b4, text +0x001334.
extern "C" __value_in_regs LiveWords zukan_compute_at_0014b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014ec, text +0x00136c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0014ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_3 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014f4, text +0x001374.
extern "C" __value_in_regs LiveWords zukan_compute_at_0014f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001508, text +0x001388.
extern "C" __value_in_regs LiveWords zukan_compute_at_001508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00155c, text +0x0013dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00155c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001650, text +0x0014d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_001650(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001794, text +0x001614.
extern "C" __value_in_regs LiveWords zukan_compute_at_001794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_10 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0017b0, text +0x001630.
extern "C" __value_in_regs LiveWords zukan_compute_at_0017b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_11 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs LiveWords zukan_compute_at_0017d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018e8, text +0x001768.
extern "C" __value_in_regs LiveWords zukan_compute_at_0018e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_1 >> 30);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018ec, text +0x00176c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0018ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018f0, text +0x001770.
extern "C" __value_in_regs LiveWords zukan_compute_at_0018f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c30, text +0x001ab0.
extern "C" __value_in_regs LiveWords zukan_compute_at_001c30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c78, text +0x001af8.
extern "C" __value_in_regs LiveWords zukan_compute_at_001c78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ebc, text +0x001d3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_001ebc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ec8, text +0x001d48.
extern "C" __value_in_regs LiveWords zukan_compute_at_001ec8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001f3c, text +0x001dbc.
extern "C" __value_in_regs LiveWords zukan_compute_at_001f3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002260, text +0x0020e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002260(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002264, text +0x0020e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002268(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00226c, text +0x0020ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00226c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022c4, text +0x002144.
extern "C" __value_in_regs LiveWords zukan_compute_at_0022c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022c8, text +0x002148.
extern "C" __value_in_regs LiveWords zukan_compute_at_0022c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022cc, text +0x00214c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0022cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022d8, text +0x002158.
extern "C" __value_in_regs LiveWords zukan_compute_at_0022d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0022dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_10 & (arg_1 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002330, text +0x0021b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002330(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002334, text +0x0021b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002334(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002348(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 & 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00234c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002354(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002358, text +0x0021d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 >> 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00235c, text +0x0021dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00235c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 >> 30u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002388, text +0x002208.
extern "C" __value_in_regs LiveWords zukan_compute_at_002388(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002394, text +0x002214.
extern "C" __value_in_regs LiveWords zukan_compute_at_002394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002430, text +0x0022b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 184u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs LiveWords zukan_compute_at_0024f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024f8, text +0x002378.
extern "C" __value_in_regs LiveWords zukan_compute_at_0024f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002520, text +0x0023a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (saved_4 << 5) - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002528, text +0x0023a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_1 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00256c, text +0x0023ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00256c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_10 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00258c, text +0x00240c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00258c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = static_cast<unsigned short>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025b4, text +0x002434.
extern "C" __value_in_regs LiveWords zukan_compute_at_0025b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_11 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0026ac, text +0x00252c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0026ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + 184u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0026d4, text +0x002554.
extern "C" __value_in_regs LiveWords zukan_compute_at_0026d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & ~ 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00273c, text +0x0025bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00273c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00274c, text +0x0025cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00274c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & (arg_2 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002920, text +0x0027a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002934, text +0x0027b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002940, text +0x0027c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002940(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 512u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002944, text +0x0027c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002944(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3 >> 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs LiveWords zukan_compute_at_002a10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a40, text +0x0028c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002a40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_10 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002a44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_10 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002aac, text +0x00292c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002aac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_9 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ab0, text +0x002930.
extern "C" __value_in_regs LiveWords zukan_compute_at_002ab0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_9 + 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ac8, text +0x002948.
extern "C" __value_in_regs LiveWords zukan_compute_at_002ac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 184u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b50, text +0x0029d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002b50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b54, text +0x0029d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002b54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b74, text +0x0029f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 & 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bb4, text +0x002a34.
extern "C" __value_in_regs LiveWords zukan_compute_at_002bb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_1 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bb8, text +0x002a38.
extern "C" __value_in_regs LiveWords zukan_compute_at_002bb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_6 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bcc, text +0x002a4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002bcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs LiveWords zukan_compute_at_002bd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = static_cast<unsigned short>(saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c20, text +0x002aa0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = (arg_3 << 5) - arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c28, text +0x002aa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + (arg_3 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c34, text +0x002ab4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c5c, text +0x002adc.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c70, text +0x002af0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002c70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d1c, text +0x002b9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d24, text +0x002ba4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d30, text +0x002bb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = (arg_1 << 5) - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d34, text +0x002bb4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_3 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d4c, text +0x002bcc.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d50, text +0x002bd0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = static_cast<signed char>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d54, text +0x002bd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 >> 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d5c, text +0x002bdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d60, text +0x002be0.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 >> 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d90, text +0x002c10.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_2 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d94, text +0x002c14.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_2 << 5) - arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d9c, text +0x002c1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002d9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002da0, text +0x002c20.
extern "C" __value_in_regs LiveWords zukan_compute_at_002da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002da8, text +0x002c28.
extern "C" __value_in_regs LiveWords zukan_compute_at_002da8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002df0, text +0x002c70.
extern "C" __value_in_regs LiveWords zukan_compute_at_002df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e3c, text +0x002cbc.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e78, text +0x002cf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e84, text +0x002d04.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = static_cast<unsigned short>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e8c, text +0x002d0c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (arg_0 << 5) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e98, text +0x002d18.
extern "C" __value_in_regs LiveWords zukan_compute_at_002e98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ea8, text +0x002d28.
extern "C" __value_in_regs LiveWords zukan_compute_at_002ea8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002eac, text +0x002d2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002eac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs LiveWords zukan_compute_at_002ef4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f4c, text +0x002dcc.
extern "C" __value_in_regs LiveWords zukan_compute_at_002f4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & static_cast<unsigned>(-16777216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fb0, text +0x002e30.
extern "C" __value_in_regs LiveWords zukan_compute_at_002fb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fdc, text +0x002e5c.
extern "C" __value_in_regs LiveWords zukan_compute_at_002fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003034, text +0x002eb4.
extern "C" __value_in_regs LiveWords zukan_compute_at_003034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (saved_6 << 5) - saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003038, text +0x002eb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003038(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003048, text +0x002ec8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003048(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00304c, text +0x002ecc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00304c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00305c, text +0x002edc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00305c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003398, text +0x003218.
extern "C" __value_in_regs LiveWords zukan_compute_at_003398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00339c, text +0x00321c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00339c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003490, text +0x003310.
extern "C" __value_in_regs LiveWords zukan_compute_at_003490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003688, text +0x003508.
extern "C" __value_in_regs LiveWords zukan_compute_at_003688(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00371c, text +0x00359c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00371c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003728, text +0x0035a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (arg_1 << 5) - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00372c, text +0x0035ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00372c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003760, text +0x0035e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_003760(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003770, text +0x0035f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_003770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 0u - arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003774, text +0x0035f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_003774(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + (arg_3 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003778, text +0x0035f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003778(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003784, text +0x003604.
extern "C" __value_in_regs LiveWords zukan_compute_at_003784(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003920, text +0x0037a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_003920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_003924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003948, text +0x0037c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003978, text +0x0037f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_003978(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_4 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs LiveWords zukan_compute_at_003aac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004024, text +0x003ea4.
extern "C" __value_in_regs LiveWords zukan_compute_at_004024(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 348u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004040, text +0x003ec0.
extern "C" __value_in_regs LiveWords zukan_compute_at_004040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 348u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004194, text +0x004014.
extern "C" __value_in_regs LiveWords zukan_compute_at_004194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + 40u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004558, text +0x0043d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_004558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045f4, text +0x004474.
extern "C" __value_in_regs LiveWords zukan_compute_at_0045f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004788, text +0x004608.
extern "C" __value_in_regs LiveWords zukan_compute_at_004788(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00478c, text +0x00460c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00478c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004798, text +0x004618.
extern "C" __value_in_regs LiveWords zukan_compute_at_004798(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c10, text +0x004a90.
extern "C" __value_in_regs LiveWords zukan_compute_at_004c10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c8c, text +0x004b0c.
extern "C" __value_in_regs LiveWords zukan_compute_at_004c8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d44, text +0x004bc4.
extern "C" __value_in_regs LiveWords zukan_compute_at_004d44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + 162u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d48, text +0x004bc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_004d48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 164u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d54, text +0x004bd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_004d54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 168u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d58, text +0x004bd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_004d58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + 172u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d64, text +0x004be4.
extern "C" __value_in_regs LiveWords zukan_compute_at_004d64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + 176u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dc0, text +0x004c40.
extern "C" __value_in_regs LiveWords zukan_compute_at_004dc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 136u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ee0, text +0x004d60.
extern "C" __value_in_regs LiveWords zukan_compute_at_004ee0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 148u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f34, text +0x004db4.
extern "C" __value_in_regs LiveWords zukan_compute_at_004f34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f5c, text +0x004ddc.
extern "C" __value_in_regs LiveWords zukan_compute_at_004f5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 << 21u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ff0, text +0x004e70.
extern "C" __value_in_regs LiveWords zukan_compute_at_004ff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005050, text +0x004ed0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005050(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005088, text +0x004f08.
extern "C" __value_in_regs LiveWords zukan_compute_at_005088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00510c, text +0x004f8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00510c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005128, text +0x004fa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005128(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 160u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00512c, text +0x004fac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00512c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005138, text +0x004fb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00513c, text +0x004fbc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00513c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005140, text +0x004fc0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005140(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005144, text +0x004fc4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005144(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005148, text +0x004fc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005150, text +0x004fd0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005150(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_7 & ~ 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005154, text +0x004fd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005154(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 | saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005158, text +0x004fd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_8 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00515c, text +0x004fdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00515c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 & 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005160, text +0x004fe0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005160(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005164, text +0x004fe4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005168, text +0x004fe8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ static_cast<unsigned>(-16777216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00516c, text +0x004fec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00516c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 148u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005174, text +0x004ff4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005174(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | (saved_8 << 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0051d4, text +0x005054.
extern "C" __value_in_regs LiveWords zukan_compute_at_0051d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 247u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0052b8, text +0x005138.
extern "C" __value_in_regs LiveWords zukan_compute_at_0052b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053e8, text +0x005268.
extern "C" __value_in_regs LiveWords zukan_compute_at_0053e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005490, text +0x005310.
extern "C" __value_in_regs LiveWords zukan_compute_at_005490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_9 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054b8, text +0x005338.
extern "C" __value_in_regs LiveWords zukan_compute_at_0054b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_8 + (saved_8 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005504, text +0x005384.
extern "C" __value_in_regs LiveWords zukan_compute_at_005504(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_10 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00550c, text +0x00538c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00550c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005544, text +0x0053c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005570, text +0x0053f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005570(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + 68u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005584, text +0x005404.
extern "C" __value_in_regs LiveWords zukan_compute_at_005584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 239u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005588, text +0x005408.
extern "C" __value_in_regs LiveWords zukan_compute_at_005588(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055d4, text +0x005454.
extern "C" __value_in_regs LiveWords zukan_compute_at_0055d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055dc, text +0x00545c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0055dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_10 + (saved_9 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055ec, text +0x00546c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0055ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005614, text +0x005494.
extern "C" __value_in_regs LiveWords zukan_compute_at_005614(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005680, text +0x005500.
extern "C" __value_in_regs LiveWords zukan_compute_at_005680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005694, text +0x005514.
extern "C" __value_in_regs LiveWords zukan_compute_at_005694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056d0, text +0x005550.
extern "C" __value_in_regs LiveWords zukan_compute_at_0056d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005a24, text +0x0058a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005a24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_9 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005a74, text +0x0058f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005a74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_10 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ac4, text +0x005944.
extern "C" __value_in_regs LiveWords zukan_compute_at_005ac4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_11 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005adc, text +0x00595c.
extern "C" __value_in_regs LiveWords zukan_compute_at_005adc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_1 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ae0, text +0x005960.
extern "C" __value_in_regs LiveWords zukan_compute_at_005ae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005af4, text +0x005974.
extern "C" __value_in_regs LiveWords zukan_compute_at_005af4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 + 64u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005af8, text +0x005978.
extern "C" __value_in_regs LiveWords zukan_compute_at_005af8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_3 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005afc, text +0x00597c.
extern "C" __value_in_regs LiveWords zukan_compute_at_005afc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b00, text +0x005980.
extern "C" __value_in_regs LiveWords zukan_compute_at_005b00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_1 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b10, text +0x005990.
extern "C" __value_in_regs LiveWords zukan_compute_at_005b10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b14, text +0x005994.
extern "C" __value_in_regs LiveWords zukan_compute_at_005b14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b54, text +0x0059d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005b54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b5c, text +0x0059dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_005b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (saved_10 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005bb0, text +0x005a30.
extern "C" __value_in_regs LiveWords zukan_compute_at_005bb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_11 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d10, text +0x005b90.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d30, text +0x005bb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_1 | arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d48, text +0x005bc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 & ~ 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d74, text +0x005bf4.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d78, text +0x005bf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d98, text +0x005c18.
extern "C" __value_in_regs LiveWords zukan_compute_at_005d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 & ~ 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005db4, text +0x005c34.
extern "C" __value_in_regs LiveWords zukan_compute_at_005db4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005dc0, text +0x005c40.
extern "C" __value_in_regs LiveWords zukan_compute_at_005dc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ static_cast<unsigned>(-16777216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005dc4, text +0x005c44.
extern "C" __value_in_regs LiveWords zukan_compute_at_005dc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | (saved_9 << 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e04, text +0x005c84.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_10 + (saved_10 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e10, text +0x005c90.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + (saved_9 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e4c, text +0x005ccc.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e5c, text +0x005cdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_3 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e70, text +0x005cf0.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_11 << 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e80, text +0x005d00.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e84, text +0x005d04.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e88, text +0x005d08.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e90, text +0x005d10.
extern "C" __value_in_regs LiveWords zukan_compute_at_005e90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 >> 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ea8, text +0x005d28.
extern "C" __value_in_regs LiveWords zukan_compute_at_005ea8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005eac, text +0x005d2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_005eac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005eb4, text +0x005d34.
extern "C" __value_in_regs LiveWords zukan_compute_at_005eb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005eb8, text +0x005d38.
extern "C" __value_in_regs LiveWords zukan_compute_at_005eb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ed4, text +0x005d54.
extern "C" __value_in_regs LiveWords zukan_compute_at_005ed4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ed8, text +0x005d58.
extern "C" __value_in_regs LiveWords zukan_compute_at_005ed8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005f5c, text +0x005ddc.
extern "C" __value_in_regs LiveWords zukan_compute_at_005f5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005f6c, text +0x005dec.
extern "C" __value_in_regs LiveWords zukan_compute_at_005f6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_11 << 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005f90, text +0x005e10.
extern "C" __value_in_regs LiveWords zukan_compute_at_005f90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 & ~ 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005fbc, text +0x005e3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_005fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 & ~ 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005fdc, text +0x005e5c.
extern "C" __value_in_regs LiveWords zukan_compute_at_005fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005fe0, text +0x005e60.
extern "C" __value_in_regs LiveWords zukan_compute_at_005fe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006054, text +0x005ed4.
extern "C" __value_in_regs LiveWords zukan_compute_at_006054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00605c, text +0x005edc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00605c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006060, text +0x005ee0.
extern "C" __value_in_regs LiveWords zukan_compute_at_006060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 - arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006064, text +0x005ee4.
extern "C" __value_in_regs LiveWords zukan_compute_at_006064(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_7 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006070, text +0x005ef0.
extern "C" __value_in_regs LiveWords zukan_compute_at_006070(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_6 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00607c, text +0x005efc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00607c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0061ec, text +0x00606c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0061ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0061f0, text +0x006070.
extern "C" __value_in_regs LiveWords zukan_compute_at_0061f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0062c0, text +0x006140.
extern "C" __value_in_regs LiveWords zukan_compute_at_0062c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006384, text +0x006204.
extern "C" __value_in_regs LiveWords zukan_compute_at_006384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0064c0, text +0x006340.
extern "C" __value_in_regs LiveWords zukan_compute_at_0064c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0065f0, text +0x006470.
extern "C" __value_in_regs LiveWords zukan_compute_at_0065f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 >> 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006604, text +0x006484.
extern "C" __value_in_regs LiveWords zukan_compute_at_006604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 0u - saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00660c, text +0x00648c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00660c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006614, text +0x006494.
extern "C" __value_in_regs LiveWords zukan_compute_at_006614(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006664, text +0x0064e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_006664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 >> 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006684, text +0x006504.
extern "C" __value_in_regs LiveWords zukan_compute_at_006684(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006734, text +0x0065b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_006734(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00680c, text +0x00668c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00680c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006814, text +0x006694.
extern "C" __value_in_regs LiveWords zukan_compute_at_006814(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0068e4, text +0x006764.
extern "C" __value_in_regs LiveWords zukan_compute_at_0068e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 132u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006900, text +0x006780.
extern "C" __value_in_regs LiveWords zukan_compute_at_006900(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006920, text +0x0067a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_006920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 148u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_006928(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_4 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006934, text +0x0067b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_006934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00698c, text +0x00680c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00698c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069d8, text +0x006858.
extern "C" __value_in_regs LiveWords zukan_compute_at_0069d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_6 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069dc, text +0x00685c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0069dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_7 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069ec, text +0x00686c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0069ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069f4, text +0x006874.
extern "C" __value_in_regs LiveWords zukan_compute_at_0069f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006ac8, text +0x006948.
extern "C" __value_in_regs LiveWords zukan_compute_at_006ac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 356u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e40, text +0x006cc0.
extern "C" __value_in_regs LiveWords zukan_compute_at_006e40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e58, text +0x006cd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_006e58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006f14, text +0x006d94.
extern "C" __value_in_regs LiveWords zukan_compute_at_006f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0074ac, text +0x00732c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0074ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00774c, text +0x0075cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00774c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007754, text +0x0075d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00783c, text +0x0076bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00783c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007848, text +0x0076c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007848(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0078f4, text +0x007774.
extern "C" __value_in_regs LiveWords zukan_compute_at_0078f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0079a4, text +0x007824.
extern "C" __value_in_regs LiveWords zukan_compute_at_0079a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0079ac, text +0x00782c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0079ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007be8, text +0x007a68.
extern "C" __value_in_regs LiveWords zukan_compute_at_007be8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007bf4, text +0x007a74.
extern "C" __value_in_regs LiveWords zukan_compute_at_007bf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 880u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007bf8, text +0x007a78.
extern "C" __value_in_regs LiveWords zukan_compute_at_007bf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 976u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c04, text +0x007a84.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 892u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c08, text +0x007a88.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 988u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c14, text +0x007a94.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 904u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c18, text +0x007a98.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 1000u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c24, text +0x007aa4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c28, text +0x007aa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 1012u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c34, text +0x007ab4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 928u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c38, text +0x007ab8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c44, text +0x007ac4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 940u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c48, text +0x007ac8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c54, text +0x007ad4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c58, text +0x007ad8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c64, text +0x007ae4.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 964u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c68, text +0x007ae8.
extern "C" __value_in_regs LiveWords zukan_compute_at_007c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + 36u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007d84, text +0x007c04.
extern "C" __value_in_regs LiveWords zukan_compute_at_007d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fb8, text +0x007e38.
extern "C" __value_in_regs LiveWords zukan_compute_at_007fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fbc, text +0x007e3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_007fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ffc, text +0x007e7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_007ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00809c, text +0x007f1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00809c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 - 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080b0, text +0x007f30.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080c4, text +0x007f44.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080e0, text +0x007f60.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 788u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080e8, text +0x007f68.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + (arg_3 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080ec, text +0x007f6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080f0, text +0x007f70.
extern "C" __value_in_regs LiveWords zukan_compute_at_0080f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + 880u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008100, text +0x007f80.
extern "C" __value_in_regs LiveWords zukan_compute_at_008100(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008180, text +0x008000.
extern "C" __value_in_regs LiveWords zukan_compute_at_008180(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 788u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008188, text +0x008008.
extern "C" __value_in_regs LiveWords zukan_compute_at_008188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00818c, text +0x00800c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00818c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 880u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008678, text +0x0084f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_008678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4 + 520u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008754, text +0x0085d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_008754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_6 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0087e4, text +0x008664.
extern "C" __value_in_regs LiveWords zukan_compute_at_0087e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0087e8, text +0x008668.
extern "C" __value_in_regs LiveWords zukan_compute_at_0087e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0087f8, text +0x008678.
extern "C" __value_in_regs LiveWords zukan_compute_at_0087f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008804, text +0x008684.
extern "C" __value_in_regs LiveWords zukan_compute_at_008804(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008884, text +0x008704.
extern "C" __value_in_regs LiveWords zukan_compute_at_008884(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_4 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0088ec, text +0x00876c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0088ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008918, text +0x008798.
extern "C" __value_in_regs LiveWords zukan_compute_at_008918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008938, text +0x0087b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_008938(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_4 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00893c, text +0x0087bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00893c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008988, text +0x008808.
extern "C" __value_in_regs LiveWords zukan_compute_at_008988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00898c, text +0x00880c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00898c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008998, text +0x008818.
extern "C" __value_in_regs LiveWords zukan_compute_at_008998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_3 + 880u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089a4, text +0x008824.
extern "C" __value_in_regs LiveWords zukan_compute_at_0089a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + 976u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089b0, text +0x008830.
extern "C" __value_in_regs LiveWords zukan_compute_at_0089b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089e0, text +0x008860.
extern "C" __value_in_regs LiveWords zukan_compute_at_0089e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + 1072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089f8, text +0x008878.
extern "C" __value_in_regs LiveWords zukan_compute_at_0089f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a0c, text +0x00888c.
extern "C" __value_in_regs LiveWords zukan_compute_at_008a0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a10, text +0x008890.
extern "C" __value_in_regs LiveWords zukan_compute_at_008a10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a2c, text +0x0088ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_008a2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 << 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a54, text +0x0088d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_008a54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a58, text +0x0088d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_008a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008fc4, text +0x008e44.
extern "C" __value_in_regs LiveWords zukan_compute_at_008fc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 836u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009138, text +0x008fb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 224u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009158, text +0x008fd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 260u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009218, text +0x009098.
extern "C" __value_in_regs LiveWords zukan_compute_at_009218(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 976u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00921c, text +0x00909c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00921c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009284, text +0x009104.
extern "C" __value_in_regs LiveWords zukan_compute_at_009284(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0092c8, text +0x009148.
extern "C" __value_in_regs LiveWords zukan_compute_at_0092c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 1088u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009384, text +0x009204.
extern "C" __value_in_regs LiveWords zukan_compute_at_009384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009394, text +0x009214.
extern "C" __value_in_regs LiveWords zukan_compute_at_009394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0093a0, text +0x009220.
extern "C" __value_in_regs LiveWords zukan_compute_at_0093a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009858, text +0x0096d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009870, text +0x0096f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_009870(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 1072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098f0, text +0x009770.
extern "C" __value_in_regs LiveWords zukan_compute_at_0098f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_6 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098f8, text +0x009778.
extern "C" __value_in_regs LiveWords zukan_compute_at_0098f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 & 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098fc, text +0x00977c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0098fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009900, text +0x009780.
extern "C" __value_in_regs LiveWords zukan_compute_at_009900(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_6 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00990c, text +0x00978c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00990c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009914, text +0x009794.
extern "C" __value_in_regs LiveWords zukan_compute_at_009914(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (saved_9 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009918, text +0x009798.
extern "C" __value_in_regs LiveWords zukan_compute_at_009918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & ~ 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009920, text +0x0097a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_009920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00992c, text +0x0097ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00992c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & ~ 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009930, text +0x0097b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_009930(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3 + 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009938, text +0x0097b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009938(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 | saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009948, text +0x0097c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3 + 72u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00994c, text +0x0097cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00994c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | (saved_6 << 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009968, text +0x0097e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009978, text +0x0097f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009978(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099c8, text +0x009848.
extern "C" __value_in_regs LiveWords zukan_compute_at_0099c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 84u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099f4, text +0x009874.
extern "C" __value_in_regs LiveWords zukan_compute_at_0099f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a28, text +0x0098a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009a28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 124u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a38, text +0x0098b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009a38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_4 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a8c, text +0x00990c.
extern "C" __value_in_regs LiveWords zukan_compute_at_009a8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 164u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a94, text +0x009914.
extern "C" __value_in_regs LiveWords zukan_compute_at_009a94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009adc, text +0x00995c.
extern "C" __value_in_regs LiveWords zukan_compute_at_009adc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 204u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009af0, text +0x009970.
extern "C" __value_in_regs LiveWords zukan_compute_at_009af0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_5 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b18, text +0x009998.
extern "C" __value_in_regs LiveWords zukan_compute_at_009b18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b3c, text +0x0099bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_009b3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 244u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b4c, text +0x0099cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_009b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_4 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b9c, text +0x009a1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_009b9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 284u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009bac, text +0x009a2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_009bac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_4 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c3c, text +0x009abc.
extern "C" __value_in_regs LiveWords zukan_compute_at_009c3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 324u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cb0, text +0x009b30.
extern "C" __value_in_regs LiveWords zukan_compute_at_009cb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 364u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d24, text +0x009ba4.
extern "C" __value_in_regs LiveWords zukan_compute_at_009d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 404u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d84, text +0x009c04.
extern "C" __value_in_regs LiveWords zukan_compute_at_009d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 444u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d90, text +0x009c10.
extern "C" __value_in_regs LiveWords zukan_compute_at_009d90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_3 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009dec, text +0x009c6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_009dec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 484u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009df4, text +0x009c74.
extern "C" __value_in_regs LiveWords zukan_compute_at_009df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e50, text +0x009cd0.
extern "C" __value_in_regs LiveWords zukan_compute_at_009e50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 524u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e58, text +0x009cd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_009e58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009eb0, text +0x009d30.
extern "C" __value_in_regs LiveWords zukan_compute_at_009eb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 564u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009f10, text +0x009d90.
extern "C" __value_in_regs LiveWords zukan_compute_at_009f10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 604u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009f70, text +0x009df0.
extern "C" __value_in_regs LiveWords zukan_compute_at_009f70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 644u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009fd0, text +0x009e50.
extern "C" __value_in_regs LiveWords zukan_compute_at_009fd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 684u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a040, text +0x009ec0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 724u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a0a0, text +0x009f20.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a0a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 764u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a0a8, text +0x009f28.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a0a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a264, text +0x00a0e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3a0, text +0x00a220.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a3a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3b4, text +0x00a234.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a3b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3c4, text +0x00a244.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a3c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3e0, text +0x00a260.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a3e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3e4, text +0x00a264.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a3e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a438, text +0x00a2b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a438(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a46c, text +0x00a2ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a46c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4b0, text +0x00a330.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a4b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6d4, text +0x00a554.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a6d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6d8, text +0x00a558.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a6d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a9bc, text +0x00a83c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00a9bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ab54, text +0x00a9d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ab54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 124u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b130, text +0x00afb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 732u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b138, text +0x00afb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 540u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b148, text +0x00afc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 732u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b15c, text +0x00afdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b15c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 284u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b650, text +0x00b4d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b650(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_8 + (saved_8 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b658, text +0x00b4d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b658(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3 + (saved_8 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b6b8, text +0x00b538.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b6b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b6bc, text +0x00b53c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b6bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_0 + 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b6c8, text +0x00b548.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b6c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_5 + 740u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b73c, text +0x00b5bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b73c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_5 + 772u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b76c, text +0x00b5ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b76c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_3 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b778, text +0x00b5f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00b778(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_2 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb50, text +0x00b9d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bb50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 244u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb94, text +0x00ba14.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bb94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
