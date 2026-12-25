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

// File 0x000fd8, text +0x000e58.
extern "C" __value_in_regs LiveWords zukan_transfer_at_000fd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_000fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x000fe4, text +0x000e64.
extern "C" __value_in_regs LiveWords zukan_transfer_at_000fe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs LiveWords zukan_transfer_at_000fe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x000ff4, text +0x000e74.
extern "C" __value_in_regs LiveWords zukan_transfer_at_000ff4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001050, text +0x000ed0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001050(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001094, text +0x000f14.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0010d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010d8, text +0x000f58.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0010d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0010e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001124, text +0x000fa4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001168, text +0x000fe8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00116c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001170, text +0x000ff0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00120c, text +0x00108c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00120c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0012c0, text +0x001140.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0012c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0012d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013c8, text +0x001248.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0013c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013e0, text +0x001260.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0013e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0013e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0013ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001458, text +0x0012d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001480(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014e8, text +0x001368.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0014e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001608, text +0x001488.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001728, text +0x0015a8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00172c, text +0x0015ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00172c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001898, text +0x001718.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001898(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018ac, text +0x00172c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0018ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0018d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001924, text +0x0017a4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00192c, text +0x0017ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00192c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0019cc, text +0x00184c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0019cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a2c, text +0x0018ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001a2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001a34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a54, text +0x0018d4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001a54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001b1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001bb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c08, text +0x001a88.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 84u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c2c, text +0x001aac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001c2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001ce8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001ef0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001f14, text +0x001d94.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_001f40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002254, text +0x0020d4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00225c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0022a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022a8, text +0x002128.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0022a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002454, text +0x0022d4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 3408u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002474, text +0x0022f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002474(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024b0, text +0x002330.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0024b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024e4, text +0x002364.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0024e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024e8, text +0x002368.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0024e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024ec, text +0x00236c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0024ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025d0, text +0x002450.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0025d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025d8, text +0x002458.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0025d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025e4, text +0x002464.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0025e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025ec, text +0x00246c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0025ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0026a4, text +0x002524.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0026a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002730, text +0x0025b0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00288c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0029c0, text +0x002840.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0029c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 45u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0029e8, text +0x002868.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0029e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 31u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b40, text +0x0029c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002b40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f70, text +0x002df0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002f70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fbc, text +0x002e3c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_002fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00319c, text +0x00301c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00319c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003364, text +0x0031e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003364(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003368(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00338c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003394, text +0x003214.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033dc, text +0x00325c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0033dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033e4, text +0x003264.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0033e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033ec, text +0x00326c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0033ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033f4, text +0x003274.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0033f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033fc, text +0x00327c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0033fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003404, text +0x003284.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003414, text +0x003294.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003584, text +0x003404.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0035bc, text +0x00343c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0035bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0035c0, text +0x003440.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0035c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003620, text +0x0034a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00367c, text +0x0034fc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00367c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0037b0, text +0x003630.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0037b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003918, text +0x003798.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003a5c, text +0x0038dc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003a5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003adc, text +0x00395c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003adc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ed8, text +0x003d58.
extern "C" __value_in_regs LiveWords zukan_transfer_at_003ed8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004050, text +0x003ed0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004050(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 4718592u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004300, text +0x004180.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004304, text +0x004184.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00454c, text +0x0043cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00454c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004550, text +0x0043d0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045c8, text +0x004448.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0045c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004720, text +0x0045a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004740, text +0x0045c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004740(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0048b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004968, text +0x0047e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c00, text +0x004a80.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004c00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c04, text +0x004a84.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004c04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c38, text +0x004ab8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004c38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c48, text +0x004ac8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ddc, text +0x004c5c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004ddc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dec, text +0x004c6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004dec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dfc, text +0x004c7c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004dfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004e14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e18, text +0x004c98.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004e18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e28, text +0x004ca8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004e28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e38, text +0x004cb8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004e38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 17u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004e6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fc0, text +0x004e40.
extern "C" __value_in_regs LiveWords zukan_transfer_at_004fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050a8, text +0x004f28.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0050a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050ac, text +0x004f2c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0050ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050b0, text +0x004f30.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0050b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050b4, text +0x004f34.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0050b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00511c, text +0x004f9c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00511c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 108u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00539c, text +0x00521c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00539c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054cc, text +0x00534c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0054cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055b0, text +0x005430.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0055b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = static_cast<unsigned>(-16777216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005600, text +0x005480.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005640, text +0x0054c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005640(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056a0, text +0x005520.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0056a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056a4, text +0x005524.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0056a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005774, text +0x0055f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005774(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005910, text +0x005790.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005910(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0059a8, text +0x005828.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0059a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005a50, text +0x0058d0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005a50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ab4, text +0x005934.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005ab4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005bc4, text +0x005a44.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005bc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cd4, text +0x005b54.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005cd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ce0, text +0x005b60.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005ce0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e18, text +0x005c98.
extern "C" __value_in_regs LiveWords zukan_transfer_at_005e18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006004, text +0x005e84.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00604c, text +0x005ecc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00604c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006050, text +0x005ed0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006050(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = ~11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006408, text +0x006288.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 150u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006448, text +0x0062c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 150u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006524, text +0x0063a4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006524(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 175u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006574, text +0x0063f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 21u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0065cc, text +0x00644c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0065cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006608, text +0x006488.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006640, text +0x0064c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006640(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006678, text +0x0064f8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = ~24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006878, text +0x0066f8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006878(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006990, text +0x006810.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 51u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006a84, text +0x006904.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006a84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006b10, text +0x006990.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006b10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006b78, text +0x0069f8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006b78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006bec, text +0x006a6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006bec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006cb4, text +0x006b34.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006d14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d44, text +0x006bc4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006d44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d88, text +0x006c08.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006d88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 43u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e2c, text +0x006cac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006e2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006fb4, text +0x006e34.
extern "C" __value_in_regs LiveWords zukan_transfer_at_006fb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007548, text +0x0073c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_007548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 17u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0076e4, text +0x007564.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0076e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007864, text +0x0076e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_007864(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0078a8, text +0x007728.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0078a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007900, text +0x007780.
extern "C" __value_in_regs LiveWords zukan_transfer_at_007900(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007dec, text +0x007c6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_007dec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 106u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00842c, text +0x0082ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00842c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008470, text +0x0082f0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 102u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0084c8, text +0x008348.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0084c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 49u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008520, text +0x0083a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 50u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008638, text +0x0084b8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008638(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008640, text +0x0084c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008640(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008648, text +0x0084c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008648(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008670, text +0x0084f0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008670(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00892c, text +0x0087ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00892c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008fec, text +0x008e6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_008fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 832u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0090ac, text +0x008f2c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0090ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009130, text +0x008fb0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009370, text +0x0091f0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009370(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098d8, text +0x009758.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0098d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098e4, text +0x009764.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0098e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099a0, text +0x009820.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0099a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099ac, text +0x00982c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0099ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 123u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099d0, text +0x009850.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0099d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a68, text +0x0098e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009a68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 244u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a80, text +0x009900.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009a80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009ac4, text +0x009944.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009ac4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 74u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009ae0, text +0x009960.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009ae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009ae4, text +0x009964.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009ae4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b20, text +0x0099a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009b20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 69u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b2c, text +0x0099ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009b2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b40, text +0x0099c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009b40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b44, text +0x0099c4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009b44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b74, text +0x0099f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c30, text +0x009ab0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009c30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cb4, text +0x009b34.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cc8, text +0x009b48.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009cc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d88, text +0x009c08.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009d88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009dcc, text +0x009c4c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 62u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e2c, text +0x009cac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009e2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 118u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e8c, text +0x009d0c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009e8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 116u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e9c, text +0x009d1c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009eec, text +0x009d6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009eec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 114u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009f4c, text +0x009dcc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009f4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 115u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009fac, text +0x009e2c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_009fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 117u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a07c, text +0x009efc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a07c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 33u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a0dc, text +0x009f5c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a0dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 121u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a124, text +0x009fa4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a12c, text +0x009fac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a12c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a37c, text +0x00a1fc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a37c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a420, text +0x00a2a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a480, text +0x00a300.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a480(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 40u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4c4, text +0x00a344.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a4c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4d0, text +0x00a350.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a4d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4d8, text +0x00a358.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a4d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a508, text +0x00a388.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a50c, text +0x00a38c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a50c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a534, text +0x00a3b4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a544, text +0x00a3c4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a54c, text +0x00a3cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a54c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 17u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a554, text +0x00a3d4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a554(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5e4, text +0x00a464.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a5e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5e8, text +0x00a468.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a5e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5f0, text +0x00a470.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a5f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a600, text +0x00a480.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a618, text +0x00a498.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a618(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a628, text +0x00a4a8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6d0, text +0x00a550.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a6d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a844, text +0x00a6c4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a844(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a9b8, text +0x00a838.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00a9b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 172032u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ab68, text +0x00a9e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00ab68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ac58, text +0x00aad8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00ac58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00af7c, text +0x00adfc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00af7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b5f0, text +0x00b470.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00b5f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7f8, text +0x00b678.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00b7f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b968, text +0x00b7e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00b968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00baf0, text +0x00b970.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00baf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00be64, text +0x00bce4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00be64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 160u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c0ec, text +0x00bf6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00c0ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c574, text +0x00c3f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00c574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 872u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cd40, text +0x00cbc0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00cd40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ce30, text +0x00ccb0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00ce30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d32c, text +0x00d1ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00d32c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 170u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d330, text +0x00d1b0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00d330(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 172u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d3a0, text +0x00d220.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00d3a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 173u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d464, text +0x00d2e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00d464(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de00, text +0x00dc80.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00de00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df68, text +0x00dde8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00df68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfbc, text +0x00de3c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00dfbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 96u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfd8, text +0x00de58.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00dfd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e018, text +0x00de98.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e348, text +0x00e1c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e348(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e34c, text +0x00e1cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e34c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 72u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e358, text +0x00e1d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 84u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e470, text +0x00e2f0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e498, text +0x00e318.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e498(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 36u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4cc, text +0x00e34c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e4cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4f4, text +0x00e374.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00e4f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 60u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eae4, text +0x00e964.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00eae4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 98u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eddc, text +0x00ec5c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00eddc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 1280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f140, text +0x00efc0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00f140(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f148, text +0x00efc8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00f148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f6c0, text +0x00f540.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00f6c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb0c, text +0x00f98c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00fb0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb90, text +0x00fa10.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00fb90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 17u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ff48, text +0x00fdc8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_00ff48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01061c, text +0x01049c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01061c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 132u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b48, text +0x0109c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_010b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 38u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010ddc, text +0x010c5c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_010ddc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011074, text +0x010ef4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_011074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01108c, text +0x010f0c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01108c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114d4, text +0x011354.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0114d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 131u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01192c, text +0x0117ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01192c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 131u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126f0, text +0x012570.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0126f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126f4, text +0x012574.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0126f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a34, text +0x0128b4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_012a34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 256000u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a38, text +0x0128b8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_012a38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = ~1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a58, text +0x0128d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_012a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 65536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b48, text +0x0129c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_012b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012e94, text +0x012d14.
extern "C" __value_in_regs LiveWords zukan_transfer_at_012e94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013074, text +0x012ef4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0132b8, text +0x013138.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0132b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013474, text +0x0132f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013474(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0134dc, text +0x01335c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0134dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013584, text +0x013404.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135d8, text +0x013458.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0135d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135fc, text +0x01347c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0135fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013940, text +0x0137c0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013940(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013948, text +0x0137c8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139d0, text +0x013850.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0139d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a8c, text +0x01390c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013a8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013b14, text +0x013994.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013b14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f2c, text +0x013dac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013f2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f3c, text +0x013dbc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013f3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 496u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f94, text +0x013e14.
extern "C" __value_in_regs LiveWords zukan_transfer_at_013f94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014268, text +0x0140e8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_014268(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014664, text +0x0144e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_014664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014b14, text +0x014994.
extern "C" __value_in_regs LiveWords zukan_transfer_at_014b14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014b98, text +0x014a18.
extern "C" __value_in_regs LiveWords zukan_transfer_at_014b98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01532c, text +0x0151ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01532c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = ~25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015370, text +0x0151f0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_015370(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153fc, text +0x01527c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0153fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015460, text +0x0152e0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_015460(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015c40, text +0x015ac0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_015c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0169f4, text +0x016874.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0169f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016a30, text +0x0168b0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016a30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 53u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016a58, text +0x0168d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 67u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016a94, text +0x016914.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016a94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 68u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016abc, text +0x01693c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016abc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 54u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b5c, text +0x0169dc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b88, text +0x016a08.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016b88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 57u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016f64, text +0x016de4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016f64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016f68, text +0x016de8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016f68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 59u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016fb8, text +0x016e38.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 64u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016fe8, text +0x016e68.
extern "C" __value_in_regs LiveWords zukan_transfer_at_016fe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 65u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017014, text +0x016e94.
extern "C" __value_in_regs LiveWords zukan_transfer_at_017014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 60u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017040, text +0x016ec0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_017040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 61u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017208, text +0x017088.
extern "C" __value_in_regs LiveWords zukan_transfer_at_017208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0178dc, text +0x01775c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0178dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = ~12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017960, text +0x0177e0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_017960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017de4, text +0x017c64.
extern "C" __value_in_regs LiveWords zukan_transfer_at_017de4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018090, text +0x017f10.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018090(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0180b8, text +0x017f38.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0180b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 36u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018188, text +0x018008.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 248u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018228, text +0x0180a8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a58, text +0x0188d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018fac, text +0x018e2c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018fec, text +0x018e6c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_018fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 89u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01917c, text +0x018ffc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01917c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 97u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0191e0, text +0x019060.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0191e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 99u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019374, text +0x0191f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_019374(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0193e0, text +0x019260.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0193e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0194bc, text +0x01933c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0194bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01987c, text +0x0196fc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01987c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019df0, text +0x019c70.
extern "C" __value_in_regs LiveWords zukan_transfer_at_019df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a660, text +0x01a4e0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01a660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a708, text +0x01a588.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01a708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ad34, text +0x01abb4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01ad34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ada8, text +0x01ac28.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01ada8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 170u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adac, text +0x01ac2c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 172u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adb4, text +0x01ac34.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 213u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adbc, text +0x01ac3c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 211u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adf0, text +0x01ac70.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 171u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adf4, text +0x01ac74.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 173u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adf8, text +0x01ac78.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = 214u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01adfc, text +0x01ac7c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01adfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 212u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b9f8, text +0x01b878.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01b9f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bc1c, text +0x01ba9c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bc1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 16646144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bdd0, text +0x01bc50.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bdd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 57344u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bea4, text +0x01bd24.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bea4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf00, text +0x01bd80.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bf00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf50, text +0x01bdd0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bf50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 57344u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf54, text +0x01bdd4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bf54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf70, text +0x01bdf0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bf70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf90, text +0x01be10.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01bf90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c07c, text +0x01befc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01c07c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 8128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c358, text +0x01c1d8.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01c358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c364, text +0x01c1e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01c364(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c410, text +0x01c290.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01c410(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d4bc, text +0x01d33c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01d4bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 55u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d6cc, text +0x01d54c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01d6cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d7a0, text +0x01d620.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01d7a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01da08, text +0x01d888.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01da08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01dae4, text +0x01d964.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01dae4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 108u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e44c, text +0x01e2cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01e44c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e620, text +0x01e4a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01e620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e998, text +0x01e818.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01e998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eb30, text +0x01e9b0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01eb30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f09c, text +0x01ef1c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f09c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f2b0, text +0x01f130.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f2b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 178u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f2cc, text +0x01f14c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f2cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 35u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f2e8, text +0x01f168.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f2e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 177u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f304, text +0x01f184.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 34u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f320, text +0x01f1a0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 179u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f4bc, text +0x01f33c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f4bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f4cc, text +0x01f34c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f4cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 29u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f52c, text +0x01f3ac.
extern "C" __value_in_regs LiveWords zukan_transfer_at_01f52c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02023c, text +0x0200bc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02023c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02070c, text +0x02058c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02070c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = ~12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020994, text +0x020814.
extern "C" __value_in_regs LiveWords zukan_transfer_at_020994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 195u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02124c, text +0x0210cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02124c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 45u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0219ec, text +0x02186c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0219ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022424, text +0x0222a4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_022424(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02263c, text +0x0224bc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02263c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022664, text +0x0224e4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_022664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d7c, text +0x022bfc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_022d7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 7936u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023214, text +0x023094.
extern "C" __value_in_regs LiveWords zukan_transfer_at_023214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023fa8, text +0x023e28.
extern "C" __value_in_regs LiveWords zukan_transfer_at_023fa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 200u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024824, text +0x0246a4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_024824(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024874, text +0x0246f4.
extern "C" __value_in_regs LiveWords zukan_transfer_at_024874(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0248dc, text +0x02475c.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0248dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024918, text +0x024798.
extern "C" __value_in_regs LiveWords zukan_transfer_at_024918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02496c, text +0x0247ec.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02496c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = 50u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0250a0, text +0x024f20.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0250a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b3c, text +0x0259bc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_025b3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b4c, text +0x0259cc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_025b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b5c, text +0x0259dc.
extern "C" __value_in_regs LiveWords zukan_transfer_at_025b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = 23u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025fd4, text +0x025e54.
extern "C" __value_in_regs LiveWords zukan_transfer_at_025fd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02616c, text +0x025fec.
extern "C" __value_in_regs LiveWords zukan_transfer_at_02616c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026188, text +0x026008.
extern "C" __value_in_regs LiveWords zukan_transfer_at_026188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026330, text +0x0261b0.
extern "C" __value_in_regs LiveWords zukan_transfer_at_026330(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272d0, text +0x027150.
extern "C" __value_in_regs LiveWords zukan_transfer_at_0272d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
