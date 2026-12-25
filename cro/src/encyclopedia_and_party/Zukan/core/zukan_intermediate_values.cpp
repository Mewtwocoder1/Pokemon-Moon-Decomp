#ifdef NON_MATCHING
// Additional values are kept live until all four argument registers
// have been consumed. Place only the arithmetic or member address.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0014a0, text +0x001320.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0014a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_10 + (extra << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0014c0, text +0x001340.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0014c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_11 + (extra << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0014c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = word_3 + extra;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0018e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = (static_cast<int>(word_0) >> 31u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002b3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002b48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_7 = extra + (extra << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b60, text +0x0029e0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002b60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002ba8, text +0x002a28.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002ba8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + (word_1 << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c1c, text +0x002a9c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002c1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_6 = word_3 + extra;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c80, text +0x002b00.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002c80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 16u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002d88, text +0x002c08.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_002d88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = word_2 + (extra << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00374c, text +0x0035cc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00374c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003768, text +0x0035e8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_003768(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = (static_cast<int>(saved_9) >> 1u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00376c, text +0x0035ec.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00376c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_3 - (static_cast<int>(saved_9) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003834, text +0x0036b4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_003834(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_9 = (static_cast<int>(word_3) >> 1u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003838, text +0x0036b8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_003838(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = saved_9 - (static_cast<int>(word_3) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004198, text +0x004018.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_004198(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 24u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004d68, text +0x004be8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_004d68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 180u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005110, text +0x004f90.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005110(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 20u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005f64, text +0x005de4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005f64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 & ~ 255u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005f8c, text +0x005e0c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005f8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = word_0 | extra;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005f94, text +0x005e14.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005f94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (word_0 << 16u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005f98, text +0x005e18.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005f98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = (extra >> 24u);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005fc0, text +0x005e40.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_005fc0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (word_0 << 8u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006068, text +0x005ee8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_006068(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_5 = extra + (saved_5 << 2);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00606c, text +0x005eec.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00606c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + saved_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0078c8, text +0x007748.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0078c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 8u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007f78, text +0x007df8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_007f78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 224u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007f8c, text +0x007e0c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_007f8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 260u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009290, text +0x009110.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_009290(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + (word_1 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0098dc, text +0x00975c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0098dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = ~0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0099dc, text +0x00985c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0099dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_9 = extra + word_3;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009a18, text +0x009898.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_009a18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 2u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a440, text +0x00a2c0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00a440(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a4d4, text +0x00a354.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00a4d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 10u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a630, text +0x00a4b0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00a630(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 17u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bc00, text +0x00ba80.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00bc00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + (word_2 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bdbc, text +0x00bc3c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00bdbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = extra + (word_0 << 4);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d360, text +0x00d1e0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00d360(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = extra + (word_2 << 4);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00de88, text +0x00dd08.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00de88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - (static_cast<int>(word_2) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e784, text +0x00e604.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00e784(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 60u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e7c4, text +0x00e644.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00e7c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 12u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eb9c, text +0x00ea1c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00eb9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_3 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ec8c, text +0x00eb0c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00ec8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + (extra << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fcc4, text +0x00fb44.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00fcc4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_1 + (word_1 << 6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fccc, text +0x00fb4c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00fccc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + (extra << 3);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fd68, text +0x00fbe8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00fd68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_2 + (word_2 << 6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fdcc, text +0x00fc4c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_00fdcc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra & 254u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010344, text +0x0101c4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010344(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_5 = extra - 36u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010348, text +0x0101c8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010348(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra - 72u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01034c, text +0x0101cc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01034c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = extra - 108u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010350, text +0x0101d0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010350(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = extra - 144u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010358, text +0x0101d8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010358(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra - 180u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01035c, text +0x0101dc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01035c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = extra - 216u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010478, text +0x0102f8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010478(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_4 + 5120u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010484, text +0x010304.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_010484(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + 908u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0107a4, text +0x010624.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0107a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 92u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011744, text +0x0115c4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_011744(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra + (word_1 << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011d98, text +0x011c18.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_011d98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 3u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x012604, text +0x012484.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_012604(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_2 | (word_0 << 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136dc, text +0x01355c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0136dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_3 + (word_1 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136e0, text +0x013560.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0136e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra + 8u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136f0, text +0x013570.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0136f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra + 16u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013774, text +0x0135f4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_013774(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (static_cast<int>(word_1) >> 1u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014100, text +0x013f80.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_014100(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + (word_1 << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015158, text +0x014fd8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015158(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_2 + (word_2 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01515c, text +0x014fdc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01515c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = extra + (word_2 << 3);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015390, text +0x015210.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015390(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = (static_cast<int>(word_1) >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015394, text +0x015214.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015394(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_2 - (static_cast<int>(word_1) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01541c, text +0x01529c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01541c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_3 + (word_3 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015420, text +0x0152a0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015420(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra + (word_3 << 3);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01547c, text +0x0152fc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01547c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = (static_cast<int>(word_3) >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015480, text +0x015300.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015480(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - (static_cast<int>(word_3) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015498, text +0x015318.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015498(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_5 + (word_3 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01549c, text +0x01531c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01549c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra + 4u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0154bc, text +0x01533c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0154bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_7 = extra + (word_0 << 4);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015524, text +0x0153a4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015524(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (static_cast<int>(word_2) >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015528, text +0x0153a8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015528(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - (static_cast<int>(word_2) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01556c, text +0x0153ec.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01556c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_2 + (word_0 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015574, text +0x0153f4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_015574(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0155d0, text +0x015450.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0155d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = (static_cast<int>(word_0) >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0155d4, text +0x015454.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0155d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_2 - (static_cast<int>(word_0) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x016078, text +0x015ef8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_016078(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (saved_7 << 16) - saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0171cc, text +0x01704c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0171cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = word_0 + (extra << 2);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0172f0, text +0x017170.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0172f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra | (saved_10 << 16);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0172fc, text +0x01717c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0172fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (word_1 << 16u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017308, text +0x017188.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_017308(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = (extra >> 24u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d50, text +0x017bd0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_017d50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (word_1 << 3) - word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d54, text +0x017bd4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_017d54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + (word_1 << 5);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d58, text +0x017bd8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_017d58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_5 + (extra << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d5c, text +0x017bdc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_017d5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra + 48u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0181a8, text +0x018028.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0181a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = word_1 & (extra << 3);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018828, text +0x0186a8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_018828(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = extra + (word_0 << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a014, text +0x019e94.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01a014(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = saved_4 - extra;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a2d4, text +0x01a154.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01a2d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (static_cast<int>(word_0) >> 1u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a540, text +0x01a3c0.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01a540(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = (static_cast<int>(word_2) >> 1u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a544, text +0x01a3c4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01a544(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_3 - (static_cast<int>(word_2) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b6e8, text +0x01b568.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01b6e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra + (word_2 << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b810, text +0x01b690.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01b810(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = (word_1 << 24u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b81c, text +0x01b69c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01b81c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = (extra >> 30u);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba08, text +0x01b888.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01ba08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = extra & 63u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba10, text +0x01b890.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01ba10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_11 = (extra << 19u);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba24, text +0x01b8a4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01ba24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_9 + (word_0 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba2c, text +0x01b8ac.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01ba2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_10 = extra & 63u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bf58, text +0x01bdd8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bf58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 4096u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bf64, text +0x01bde4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bf64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_11 = extra & (saved_7 << 12);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bf74, text +0x01bdf4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bf74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 1536u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bf80, text +0x01be00.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bf80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_7 = extra & (word_1 << 9);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfa0, text +0x01be20.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfa0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra & ~ 63u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfa4, text +0x01be24.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfa4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra | saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfa8, text +0x01be28.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfa8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra & ~ 192u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfac, text +0x01be2c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra | saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfb0, text +0x01be30.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfb0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra & ~ 256u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfb4, text +0x01be34.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01bfb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = extra | word_3;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01eda4, text +0x01ec24.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01eda4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f3bc, text +0x01f23c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_01f3bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + (word_2 << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020218, text +0x020098.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_020218(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = extra + 4u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02021c, text +0x02009c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02021c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + 16u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020700, text +0x020580.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_020700(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = (static_cast<int>(word_0) >> 2u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020704, text +0x020584.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_020704(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = word_1 - (static_cast<int>(word_0) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02076c, text +0x0205ec.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02076c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra + (word_3 << 2);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024024, text +0x023ea4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_024024(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = extra + (extra << 3);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0255dc, text +0x02545c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_0255dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = extra + (word_1 << 1);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025788, text +0x025608.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025788(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 8192u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025790, text +0x025610.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025790(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + 916u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025b28, text +0x0259a8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025b28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = 5u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025b78, text +0x0259f8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025b78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = saved_4 + (extra << 2);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025b94, text +0x025a14.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025b94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_7 = extra + 1u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025ba4, text +0x025a24.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025ba4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_8 = saved_4 + (extra << 2);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025bb4, text +0x025a34.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025bb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = extra - 1u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025bc4, text +0x025a44.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025bc4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra - 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c7c, text +0x025afc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_8 = extra - 36u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c80, text +0x025b00.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_7 = extra - 72u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c84, text +0x025b04.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c84(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_6 = extra - 108u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c88, text +0x025b08.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_5 = extra - 144u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c8c, text +0x025b0c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    saved_4 = extra - 180u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c90, text +0x025b10.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025c90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra - 216u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025ef4, text +0x025d74.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025ef4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_6 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f10, text +0x025d90.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025f10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_2 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f44, text +0x025dc4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_025f44(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026024, text +0x025ea4.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_026024(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra & 63u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026114, text +0x025f94.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_026114(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = saved_5 + 2u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026418, text +0x026298.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_026418(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_0 + 6u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02667c, text +0x0264fc.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02667c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_11) = extra | 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cbcc, text +0x02ca4c.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02cbcc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_1 + 216u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cbe4, text +0x02ca64.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02cbe4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_2 = extra + 72u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cbf0, text +0x02ca70.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02cbf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_3 = extra + 380u;
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d238, text +0x02d0b8.
extern "C" __value_in_regs LiveWords zukan_intermediate_at_02d238(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_11) = word_3 - 148u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
