#ifdef NON_MATCHING
// Each placement supplies just a comparison or a conditional update.
// The enclosing function provides the other side of the flag dependency.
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

// File 0x00137c, text +0x0011fc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00137c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_5 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001380, text +0x001200.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_001380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_7 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001518, text +0x001398.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_001518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_8 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00152c, text +0x0013ac.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00152c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_7 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001544, text +0x0013c4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_001544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001558, text +0x0013d8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_001558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_6 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0015dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 9u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0015ec, text +0x00146c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0015ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001600, text +0x001480.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_001600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e00, text +0x001c80.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_001e00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_1 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0020f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0020f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002284, text +0x002104.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_002284(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 | 512u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_002288(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + (saved_4 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00228c, text +0x00210c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00228c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_0 & ~ 512u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022f0, text +0x002170.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0022f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 | 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0022f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_0 & ~ 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002510, text +0x002390.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_002510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        *reinterpret_cast<unsigned short *>(arg_0) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_002588(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_11 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002590, text +0x002410.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_002590(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_7 = saved_7 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002678, text +0x0024f8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_002678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_10 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_002684(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_10 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0026f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_6 + (saved_4 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ba0, text +0x002a20.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_002ba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        saved_6 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c3c, text +0x002abc.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_002c3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c44, text +0x002ac4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_002c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_1 = arg_1 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002db4, text +0x002c34.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_002db4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_2 = *reinterpret_cast<const unsigned *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002db8, text +0x002c38.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_002db8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_2 = arg_2 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e64, text +0x002ce4.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_002e64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_7 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e68, text +0x002ce8.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_002e68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_8 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ed0, text +0x002d50.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_002ed0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_6 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fc4, text +0x002e44.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_002fc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003058, text +0x002ed8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_003058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_10 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003078, text +0x002ef8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_003078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = saved_10 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003b9c, text +0x003a1c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_003b9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_003ba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 544);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003df8, text +0x003c78.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_003df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003dfc, text +0x003c7c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_003dfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e34, text +0x003cb4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_003e34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = arg_1 | 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e38, text +0x003cb8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_003e38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e70, text +0x003cf0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_003e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e74, text +0x003cf4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_003e74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0040a0, text +0x003f20.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0040a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 492) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0040ac, text +0x003f2c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0040ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 488) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0040b0, text +0x003f30.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0040b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 496) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00437c, text +0x0041fc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00437c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004380, text +0x004200.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_004380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 224) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004388, text +0x004208.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_004388(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 224) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004820, text +0x0046a0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004820(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004b0c, text +0x00498c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004b0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c64, text +0x004ae4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f98, text +0x004e18.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004f98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f9c, text +0x004e1c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_2 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fb8, text +0x004e38.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_7 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fd0, text +0x004e50.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004fd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_7 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fd4, text +0x004e54.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_004fd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050d4, text +0x004f54.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0050d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 13) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054ac, text +0x00532c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0054ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00566c, text +0x0054ec.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00566c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        saved_7 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0057bc, text +0x00563c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0057bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 68) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0057dc, text +0x00565c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0057dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        *reinterpret_cast<unsigned char *>(saved_4 + 68) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005924, text +0x0057a4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_005924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_8 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005928, text +0x0057a8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_005928(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_11 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005990, text +0x005810.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_005990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        saved_7 = saved_6 & static_cast<unsigned>(-2147483647);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0059a0, text +0x005820.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0059a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = saved_5 & static_cast<unsigned>(-2147483647);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cb4, text +0x005b34.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_005cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005cc0, text +0x005b40.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_005cc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ccc, text +0x005b4c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_005ccc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006034, text +0x005eb4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_006034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_1 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006038, text +0x005eb8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_006038(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00603c, text +0x005ebc.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00603c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        *reinterpret_cast<unsigned *>(saved_4 + 96) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063b4, text +0x006234.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0063b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063b8, text +0x006238.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0063b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 8) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063c4, text +0x006244.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0063c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        *reinterpret_cast<unsigned *>(saved_4 + 8) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063c8, text +0x006248.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0063c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        *reinterpret_cast<unsigned char *>(saved_4 + 6) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006450, text +0x0062d0.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_006450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006880, text +0x006700.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_006880(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_1 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006884, text +0x006704.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_006884(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_3 = *reinterpret_cast<const unsigned short *>(arg_1 + 154);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006888, text +0x006708.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_006888(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = *reinterpret_cast<const unsigned short *>(arg_0 + 122);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0068bc, text +0x00673c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0068bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_3 = *reinterpret_cast<const unsigned short *>(arg_1 + 156);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0068c0, text +0x006740.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0068c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = *reinterpret_cast<const unsigned short *>(arg_0 + 138);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e98, text +0x006d18.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_006e98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 144);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c9c, text +0x007b1c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_007c9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ca4, text +0x007b24.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_007ca4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned short *>(saved_5 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fac, text +0x007e2c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_007fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fb0, text +0x007e30.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_007fb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008004, text +0x007e84.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_008004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00800c, text +0x007e8c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00800c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009544, text +0x0093c4.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_009544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(arg_0) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b94, text +0x009a14.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_009b94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c08, text +0x009a88.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_009c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c20, text +0x009aa0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_009c20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_9 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c24, text +0x009aa4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_009c24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_9 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cf0, text +0x009b70.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_009cf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d08, text +0x009b88.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_009d08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_3 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d0c, text +0x009b8c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_009d0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a01c, text +0x009e9c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00a01c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 119u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a020, text +0x009ea0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00a020(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a310, text +0x00a190.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00a310(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 16) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a338, text +0x00a1b8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00a338(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 15) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a368, text +0x00a1e8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00a368(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 14) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6a8, text +0x00a528.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00a6a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_5 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ab40, text +0x00a9c0.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00ab40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = saved_4 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b098, text +0x00af18.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00b098(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 208);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b09c, text +0x00af1c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00b09c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b3f4, text +0x00b274.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00b3f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b3f8, text +0x00b278.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00b3f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = saved_5 + 772u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b3fc, text +0x00b27c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00b3fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_7 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b400, text +0x00b280.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00b400(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_6 = saved_5 + 740u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7e0, text +0x00b660.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00b7e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7ec, text +0x00b66c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00b7ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b828, text +0x00b6a8.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00b828(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bcec, text +0x00bb6c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00bcec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 216) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bda8, text +0x00bc28.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00bda8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c02c, text +0x00beac.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00c02c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 864) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cabc, text +0x00c93c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00cabc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cff8, text +0x00ce78.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00cff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        saved_8 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d074, text +0x00cef4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_8 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d1d4, text +0x00d054.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d1d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_5 = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d1e0, text +0x00d060.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d1e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        saved_5 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d21c, text +0x00d09c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00d21c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_0 - 768u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d228, text +0x00d0a8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d374, text +0x00d1f4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d374(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d384, text +0x00d204.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = 171u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d398, text +0x00d218.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00d398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d648, text +0x00d4c8.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00d648(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de74, text +0x00dcf4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00de74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00deec, text +0x00dd6c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00deec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(arg_1 + (arg_0 << 2)) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df58, text +0x00ddd8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00df58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_7 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e074, text +0x00def4.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00e074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e078, text +0x00def8.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00e078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e354, text +0x00e1d4.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_00e354(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e394, text +0x00e214.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00e394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_5 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e398, text +0x00e218.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00e398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_5 + 30) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3f8, text +0x00e278.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00e3f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_5 + 30) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed04, text +0x00eb84.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00ed04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_11 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eeac, text +0x00ed2c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00eeac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_10 = saved_5 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eeb0, text +0x00ed30.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00eeb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_10 = saved_10 + 836u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f0c4, text +0x00ef44.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00f0c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_6 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f0dc, text +0x00ef5c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00f0dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 1789) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f8f8, text +0x00f778.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00f8f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = 10u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb34, text +0x00f9b4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00fb34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb38, text +0x00f9b8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00fb38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(arg_2 + 1789) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fbd8, text +0x00fa58.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00fbd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fbdc, text +0x00fa5c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00fbdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(saved_10) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fcac, text +0x00fb2c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00fcac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 1789) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd54, text +0x00fbd4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00fd54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_0 = 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd94, text +0x00fc14.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_00fd94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd98, text +0x00fc18.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_00fd98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 76) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffdc, text +0x00fe5c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_00ffdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_0 = saved_4 + 6080u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103a0, text +0x010220.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0103a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 76) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f40, text +0x010dc0.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_010f40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f4c, text +0x010dcc.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_010f4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_2 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f60, text +0x010de0.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_010f60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011738, text +0x0115b8.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_011738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_5 = *reinterpret_cast<const unsigned *>(arg_2 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011780, text +0x011600.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_011780(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0118b4, text +0x011734.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0118b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 2372) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011cfc, text +0x011b7c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_011cfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_11 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011f04, text +0x011d84.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_011f04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126b0, text +0x012530.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0126b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = saved_5 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126c0, text +0x012540.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0126c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = saved_5 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126d0, text +0x012550.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0126d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = saved_5 + 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126e0, text +0x012560.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0126e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = saved_5 + 40u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127bc, text +0x01263c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0127bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + 20) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127cc, text +0x01264c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0127cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + 28) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127dc, text +0x01265c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0127dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + 36) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127ec, text +0x01266c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0127ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + 44) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012918, text +0x012798.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_0 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b58, text +0x0129d8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012b58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b5c, text +0x0129dc.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_012b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 4) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012bc8, text +0x012a48.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_012bc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 5) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f08, text +0x012d88.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012f08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_10 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f20, text +0x012da0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012f20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_9 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f2c, text +0x012dac.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012f2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_9 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012f38, text +0x012db8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_012f38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_9 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013214, text +0x013094.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_013214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_0 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013218, text +0x013098.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_013218(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = arg_0 + 96u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01321c, text +0x01309c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01321c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_1 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013368, text +0x0131e8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013368(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_2 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01336c, text +0x0131ec.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01336c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013580, text +0x013400.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_013580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = *reinterpret_cast<const unsigned char *>(saved_6 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013588, text +0x013408.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013588(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0135b8, text +0x013438.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0135b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01363c, text +0x0134bc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01363c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_8 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013918, text +0x013798.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a0c, text +0x01388c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_013a0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(saved_6 + 116) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a18, text +0x013898.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_013a18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_6 + 116) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a28, text +0x0138a8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013a28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 99u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ce0, text +0x013b60.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_013ce0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 21) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e70, text +0x013cf0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ee4, text +0x013d64.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_013ee4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f00, text +0x013d80.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_013f00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 113) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140ec, text +0x013f6c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0140ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_3 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01425c, text +0x0140dc.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01425c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned *>(saved_6) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01445c, text +0x0142dc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01445c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_4 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145e8, text +0x014468.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0145e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_1 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145f8, text +0x014478.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0145f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_1 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145fc, text +0x01447c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0145fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 506) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014608, text +0x014488.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_014608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01460c, text +0x01448c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01460c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 505) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0146f0, text +0x014570.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0146f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014ac4, text +0x014944.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_014ac4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014afc, text +0x01497c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_014afc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014ba4, text +0x014a24.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_014ba4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015104, text +0x014f84.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015104(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        saved_5 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01535c, text +0x0151dc.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01535c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_1 = arg_1 + 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015360, text +0x0151e0.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_015360(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_1 = arg_1 - 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015368, text +0x0151e8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015368(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        saved_9 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01536c, text +0x0151ec.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01536c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        saved_9 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015410, text +0x015290.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015410(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_3 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015414, text +0x015294.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_3 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015458, text +0x0152d8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_1 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01545c, text +0x0152dc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01545c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        saved_4 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0155bc, text +0x01543c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0155bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_0 = 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01569c, text +0x01551c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01569c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 3304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0157dc, text +0x01565c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0157dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 233) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0157e0, text +0x015660.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0157e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 236) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01588c, text +0x01570c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01588c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015ae8, text +0x015968.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015ae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_5 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015c4c, text +0x015acc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_015c4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_4 = 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e50, text +0x015cd0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_015e50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 122);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016534, text +0x0163b4.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_016534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 224) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016538, text +0x0163b8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_016538(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 224) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016c48, text +0x016ac8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_016c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 58u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d60, text +0x016be0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_016d60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        saved_5 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017184, text +0x017004.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_017184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 5) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0171e4, text +0x017064.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0171e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_4 = saved_5 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017620, text +0x0174a0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_017620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_6 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017770, text +0x0175f0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_017770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01777c, text +0x0175fc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01777c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_3 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017b70, text +0x0179f0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_017b70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_2 = *reinterpret_cast<const unsigned char *>(arg_2 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017da4, text +0x017c24.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_017da4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017f9c, text +0x017e1c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_017f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017fa0, text +0x017e20.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_017fa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(arg_1 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181d8, text +0x018058.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0181d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 & ~ 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01824c, text +0x0180cc.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01824c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01852c, text +0x0183ac.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01852c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018530, text +0x0183b0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018794, text +0x018614.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_018794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = saved_4 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018820, text +0x0186a0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018820(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_4 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018948, text +0x0187c8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_018948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        *reinterpret_cast<unsigned char *>(saved_4 + 24) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c08, text +0x018a88.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c0c, text +0x018a8c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018c0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 804);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c1c, text +0x018a9c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018c1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 808);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018cac, text +0x018b2c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_018cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_6 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018cbc, text +0x018b3c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018cbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d2c, text +0x018bac.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_018d2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d64, text +0x018be4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_018d64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d68, text +0x018be8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_018d68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_6 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018da8, text +0x018c28.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_018da8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_11 = saved_11 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018f14, text +0x018d94.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_018f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = *reinterpret_cast<const unsigned short *>(arg_0 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0195f0, text +0x019470.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0195f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        arg_0 = arg_0 - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019644, text +0x0194c4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_019644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        arg_0 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019b5c, text +0x0199dc.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_019b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 372) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019cc0, text +0x019b40.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_019cc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019fc8, text +0x019e48.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_019fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019fcc, text +0x019e4c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_019fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a0c8, text +0x019f48.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a0c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_0 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a0d4, text +0x019f54.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a0d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_0 = 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a2f8, text +0x01a178.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a2f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_0 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a4f0, text +0x01a370.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a4f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a4fc, text +0x01a37c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a4fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a77c, text +0x01a5fc.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01a77c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7ec, text +0x01a66c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01a7ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        saved_10 = ~0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7f8, text +0x01a678.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01a7f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = saved_10 + (saved_5 >> 25);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a890, text +0x01a710.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01a890(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        saved_6 = saved_9 | saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a924, text +0x01a7a4.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01a924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 244) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a928, text +0x01a7a8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01a928(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 248) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a968, text +0x01a7e8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01a968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 244) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01aad4, text +0x01a954.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01aad4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_3 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ade0, text +0x01ac60.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01ade0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = 173u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b244, text +0x01b0c4.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01b244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_8) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5b8, text +0x01b438.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01b5b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5fc, text +0x01b47c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01b5fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 78);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7cc, text +0x01b64c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01b7cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b874, text +0x01b6f4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01b874(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b878, text +0x01b6f8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01b878(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_4 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b8d4, text +0x01b754.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01b8d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_6 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ba14, text +0x01b894.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01ba14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 <= arg_3)
        arg_1 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ba5c, text +0x01b8dc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01ba5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bae8, text +0x01b968.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01bae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_4 = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb50, text +0x01b9d0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01bb50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        saved_10 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb54, text +0x01b9d4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01bb54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        saved_11 = 266338304u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bdcc, text +0x01bc4c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01bdcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_8 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bdd4, text +0x01bc54.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01bdd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_0 & ~ 57344u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be54, text +0x01bcd4.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01be54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_4 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be68, text +0x01bce8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01be68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        saved_6 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0b8, text +0x01bf38.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01c0b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_4 = *reinterpret_cast<const unsigned *>(arg_2 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0e0, text +0x01bf60.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01c0e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c44c, text +0x01c2cc.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01c44c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_7 = saved_5 + (saved_8 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c514, text +0x01c394.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01c514(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        arg_2 = saved_5 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c578, text +0x01c3f8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01c578(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_2) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c6fc, text +0x01c57c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01c6fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_5 + (saved_4 << 2)) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c72c, text +0x01c5ac.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01c72c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_9 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ca3c, text +0x01c8bc.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01ca3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb34, text +0x01c9b4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01cb34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ce4c, text +0x01cccc.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01ce4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 78);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d508, text +0x01d388.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01d508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d50c, text +0x01d38c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01d50c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d628, text +0x01d4a8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01d628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 195) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d6e4, text +0x01d564.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01d6e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d720, text +0x01d5a0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01d720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = 66u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d724, text +0x01d5a4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01d724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = 62u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d74c, text +0x01d5cc.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01d74c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 192) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01db58, text +0x01d9d8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01db58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01db5c, text +0x01d9dc.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01db5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01dc80, text +0x01db00.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01dc80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 194) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01dc84, text +0x01db04.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01dc84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 194) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e530, text +0x01e3b0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_01e530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e538, text +0x01e3b8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01e538(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_0 + 12288u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e53c, text +0x01e3bc.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01e53c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_0 + 1680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e540, text +0x01e3c0.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01e540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e544, text +0x01e3c4.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_01e544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = arg_0 + 404u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e5b8, text +0x01e438.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01e5b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_5 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e6b0, text +0x01e530.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01e6b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 240) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e6bc, text +0x01e53c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_01e6bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(arg_0 + 241) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f4a8, text +0x01f328.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01f4a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = 31u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f4ac, text +0x01f32c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_01f4ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = 30u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020304, text +0x020184.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_020304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 232) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0205e4, text +0x020464.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0205e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020854, text +0x0206d4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_020854(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) <= static_cast<int>(arg_3))
        arg_0 = 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020858, text +0x0206d8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_020858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) > static_cast<int>(arg_3))
        arg_0 = 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020904, text +0x020784.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_020904(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_0 = 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020908, text +0x020788.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_020908(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 3300) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02090c, text +0x02078c.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_02090c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 3298) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020910, text +0x020790.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_020910(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 < arg_3)
        arg_0 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020d30, text +0x020bb0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_020d30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020d34, text +0x020bb4.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_020d34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0214ac, text +0x02132c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_0214ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_6 = saved_5 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021d94, text +0x021c14.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_021d94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 132) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022340, text +0x0221c0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_022340(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0224b4, text +0x022334.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0224b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0225cc, text +0x02244c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0225cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02271c, text +0x02259c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_02271c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022ff8, text +0x022e78.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_022ff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0231e8, text +0x023068.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_0231e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0234f0, text +0x023370.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0234f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_7 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023670, text +0x0234f0.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_023670(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 21) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02388c, text +0x02370c.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_02388c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 488);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b30, text +0x0239b0.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_023b30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b74, text +0x0239f4.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_023b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b80, text +0x023a00.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_023b80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b84, text +0x023a04.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_023b84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned *>(saved_4 + 28) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023be4, text +0x023a64.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_023be4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_4 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c8c, text +0x023b0c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_023c8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_1 = arg_1 + 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c90, text +0x023b10.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_023c90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_1 = arg_1 + 952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023cc8, text +0x023b48.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_023cc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_2 = arg_2 + 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023ccc, text +0x023b4c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_023ccc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) < static_cast<int>(arg_3))
        arg_2 = arg_2 + 952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023de0, text +0x023c60.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_023de0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023df0, text +0x023c70.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_023df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024468, text +0x0242e8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_024468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        *reinterpret_cast<unsigned char *>(saved_5 + 21) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024ab4, text +0x024934.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_024ab4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_0 = arg_1 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024acc, text +0x02494c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_024acc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = arg_0 + arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024d8c, text +0x024c0c.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_024d8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_5 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024f48, text +0x024dc8.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_024f48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_4 = 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0253d0, text +0x025250.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0253d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 > arg_3)
        saved_10 = 0u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0255f4, text +0x025474.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0255f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_2 = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025870, text +0x0256f0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_025870(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025c40, text +0x025ac0.
extern "C" __value_in_regs LiveWords zukan_conditional_read_at_025c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026108, text +0x025f88.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_026108(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = saved_6 - 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026138, text +0x025fb8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_026138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        saved_6 = saved_6 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026238, text +0x0260b8.
extern "C" __value_in_regs LiveWords zukan_conditional_compute_at_026238(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        saved_10 = saved_9 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02648c, text +0x02630c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_02648c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        saved_10 = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0264cc, text +0x02634c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0264cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0264d8, text +0x026358.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0264d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (static_cast<int>(arg_2) >= static_cast<int>(arg_3))
        arg_0 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0265a0, text +0x026420.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_0265a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(arg_1 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0265e8, text +0x026468.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0265e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        arg_1 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0265f4, text +0x026474.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_0265f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        saved_4 = 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026604, text +0x026484.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_026604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 == arg_3)
        arg_1 = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02661c, text +0x02649c.
extern "C" __value_in_regs LiveWords zukan_conditional_transfer_at_02661c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 != arg_3)
        arg_3 = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026628, text +0x0264a8.
extern "C" __value_in_regs LiveWords zukan_conditional_write_at_026628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    if (arg_2 >= arg_3)
        *reinterpret_cast<unsigned char *>(arg_2 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
