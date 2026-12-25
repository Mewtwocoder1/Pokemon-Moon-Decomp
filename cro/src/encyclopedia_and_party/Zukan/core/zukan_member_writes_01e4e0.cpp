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

// File 0x01e4e0, text +0x01e360.
extern "C" __value_in_regs LiveWords zukan_write_at_01e4e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 240) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e55c, text +0x01e3dc.
extern "C" __value_in_regs LiveWords zukan_write_at_01e55c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 140) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e578, text +0x01e3f8.
extern "C" __value_in_regs LiveWords zukan_write_at_01e578(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 149) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e588, text +0x01e408.
extern "C" __value_in_regs LiveWords zukan_write_at_01e588(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 164) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e58c, text +0x01e40c.
extern "C" __value_in_regs LiveWords zukan_write_at_01e58c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 165) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e590, text +0x01e410.
extern "C" __value_in_regs LiveWords zukan_write_at_01e590(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 166) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e5a0, text +0x01e420.
extern "C" __value_in_regs LiveWords zukan_write_at_01e5a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e5d4, text +0x01e454.
extern "C" __value_in_regs LiveWords zukan_write_at_01e5d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 20) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e874, text +0x01e6f4.
extern "C" __value_in_regs LiveWords zukan_write_at_01e874(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 180) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e890, text +0x01e710.
extern "C" __value_in_regs LiveWords zukan_write_at_01e890(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 184) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e990, text +0x01e810.
extern "C" __value_in_regs LiveWords zukan_write_at_01e990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 184) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eabc, text +0x01e93c.
extern "C" __value_in_regs LiveWords zukan_write_at_01eabc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 188) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eacc, text +0x01e94c.
extern "C" __value_in_regs LiveWords zukan_write_at_01eacc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 192) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eadc, text +0x01e95c.
extern "C" __value_in_regs LiveWords zukan_write_at_01eadc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 200) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eae4, text +0x01e964.
extern "C" __value_in_regs LiveWords zukan_write_at_01eae4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 204) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ec9c, text +0x01eb1c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ec9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eca0, text +0x01eb20.
extern "C" __value_in_regs LiveWords zukan_write_at_01eca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 20) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eca8, text +0x01eb28.
extern "C" __value_in_regs LiveWords zukan_write_at_01eca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 21) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecac, text +0x01eb2c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 24) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecb0, text +0x01eb30.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 28) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecb4, text +0x01eb34.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 32) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecc0, text +0x01eb40.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 37) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecc4, text +0x01eb44.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 38) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecc8, text +0x01eb48.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 40) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eccc, text +0x01eb4c.
extern "C" __value_in_regs LiveWords zukan_write_at_01eccc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 44) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecd0, text +0x01eb50.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 176) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecd4, text +0x01eb54.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 180) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecd8, text +0x01eb58.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 184) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecdc, text +0x01eb5c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 188) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ece0, text +0x01eb60.
extern "C" __value_in_regs LiveWords zukan_write_at_01ece0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 192) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ece4, text +0x01eb64.
extern "C" __value_in_regs LiveWords zukan_write_at_01ece4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 196) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ece8, text +0x01eb68.
extern "C" __value_in_regs LiveWords zukan_write_at_01ece8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 200) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecec, text +0x01eb6c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 204) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecf0, text +0x01eb70.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 208) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecf4, text +0x01eb74.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 212) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecf8, text +0x01eb78.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 216) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ecfc, text +0x01eb7c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ecfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 217) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed00, text +0x01eb80.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 218) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed04, text +0x01eb84.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 220) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed08, text +0x01eb88.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 224) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed0c, text +0x01eb8c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 228) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed10, text +0x01eb90.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 232) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed14, text +0x01eb94.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 236) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed18, text +0x01eb98.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 240) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed1c, text +0x01eb9c.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 241) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed20, text +0x01eba0.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 112) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed24, text +0x01eba4.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 116) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed28, text +0x01eba8.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 120) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ed30, text +0x01ebb0.
extern "C" __value_in_regs LiveWords zukan_write_at_01ed30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 124) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01edac, text +0x01ec2c.
extern "C" __value_in_regs LiveWords zukan_write_at_01edac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01edb8, text +0x01ec38.
extern "C" __value_in_regs LiveWords zukan_write_at_01edb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 16) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f0d0, text +0x01ef50.
extern "C" __value_in_regs LiveWords zukan_write_at_01f0d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f13c, text +0x01efbc.
extern "C" __value_in_regs LiveWords zukan_write_at_01f13c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 220) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f14c, text +0x01efcc.
extern "C" __value_in_regs LiveWords zukan_write_at_01f14c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 224) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f15c, text +0x01efdc.
extern "C" __value_in_regs LiveWords zukan_write_at_01f15c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 228) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f1a8, text +0x01f028.
extern "C" __value_in_regs LiveWords zukan_write_at_01f1a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 284) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f248, text +0x01f0c8.
extern "C" __value_in_regs LiveWords zukan_write_at_01f248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 248) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f274, text +0x01f0f4.
extern "C" __value_in_regs LiveWords zukan_write_at_01f274(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f278, text +0x01f0f8.
extern "C" __value_in_regs LiveWords zukan_write_at_01f278(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 248) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f310, text +0x01f190.
extern "C" __value_in_regs LiveWords zukan_write_at_01f310(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f314, text +0x01f194.
extern "C" __value_in_regs LiveWords zukan_write_at_01f314(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 248) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3e8, text +0x01f268.
extern "C" __value_in_regs LiveWords zukan_write_at_01f3e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 248) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f4b0, text +0x01f330.
extern "C" __value_in_regs LiveWords zukan_write_at_01f4b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f74c, text +0x01f5cc.
extern "C" __value_in_regs LiveWords zukan_write_at_01f74c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 352) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f750, text +0x01f5d0.
extern "C" __value_in_regs LiveWords zukan_write_at_01f750(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 348) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f7a0, text +0x01f620.
extern "C" __value_in_regs LiveWords zukan_write_at_01f7a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f988, text +0x01f808.
extern "C" __value_in_regs LiveWords zukan_write_at_01f988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 228) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f990, text +0x01f810.
extern "C" __value_in_regs LiveWords zukan_write_at_01f990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 236) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f994, text +0x01f814.
extern "C" __value_in_regs LiveWords zukan_write_at_01f994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f998, text +0x01f818.
extern "C" __value_in_regs LiveWords zukan_write_at_01f998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 244) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f99c, text +0x01f81c.
extern "C" __value_in_regs LiveWords zukan_write_at_01f99c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 344) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9a0, text +0x01f820.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 348) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9a8, text +0x01f828.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 356) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9b0, text +0x01f830.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 220) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9b4, text +0x01f834.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 224) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9b8, text +0x01f838.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 248) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9bc, text +0x01f83c.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 252) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9c0, text +0x01f840.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 256) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9dc, text +0x01f85c.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 284) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9e0, text +0x01f860.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 304) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9e4, text +0x01f864.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 324) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9e8, text +0x01f868.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 288) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9ec, text +0x01f86c.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 308) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9f0, text +0x01f870.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 328) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9f4, text +0x01f874.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 292) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9f8, text +0x01f878.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 312) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f9fc, text +0x01f87c.
extern "C" __value_in_regs LiveWords zukan_write_at_01f9fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 332) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa00, text +0x01f880.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 296) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa04, text +0x01f884.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 316) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa08, text +0x01f888.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 336) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa0c, text +0x01f88c.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 300) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa10, text +0x01f890.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 320) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fa14, text +0x01f894.
extern "C" __value_in_regs LiveWords zukan_write_at_01fa14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 340) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fb78, text +0x01f9f8.
extern "C" __value_in_regs LiveWords zukan_write_at_01fb78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 348) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fbb8, text +0x01fa38.
extern "C" __value_in_regs LiveWords zukan_write_at_01fbb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 4) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fbbc, text +0x01fa3c.
extern "C" __value_in_regs LiveWords zukan_write_at_01fbbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 5) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fbc4, text +0x01fa44.
extern "C" __value_in_regs LiveWords zukan_write_at_01fbc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 6) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fc38, text +0x01fab8.
extern "C" __value_in_regs LiveWords zukan_write_at_01fc38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 344) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020114, text +0x01ff94.
extern "C" __value_in_regs LiveWords zukan_write_at_020114(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020118, text +0x01ff98.
extern "C" __value_in_regs LiveWords zukan_write_at_020118(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 220) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02011c, text +0x01ff9c.
extern "C" __value_in_regs LiveWords zukan_write_at_02011c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 224) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020120, text +0x01ffa0.
extern "C" __value_in_regs LiveWords zukan_write_at_020120(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 228) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020124, text +0x01ffa4.
extern "C" __value_in_regs LiveWords zukan_write_at_020124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 232) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020128, text +0x01ffa8.
extern "C" __value_in_regs LiveWords zukan_write_at_020128(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 236) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02012c, text +0x01ffac.
extern "C" __value_in_regs LiveWords zukan_write_at_02012c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020130, text +0x01ffb0.
extern "C" __value_in_regs LiveWords zukan_write_at_020130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 244) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020134, text +0x01ffb4.
extern "C" __value_in_regs LiveWords zukan_write_at_020134(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 248) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020138, text +0x01ffb8.
extern "C" __value_in_regs LiveWords zukan_write_at_020138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 252) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02041c, text +0x02029c.
extern "C" __value_in_regs LiveWords zukan_write_at_02041c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 232) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020508, text +0x020388.
extern "C" __value_in_regs LiveWords zukan_write_at_020508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020570, text +0x0203f0.
extern "C" __value_in_regs LiveWords zukan_write_at_020570(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 232) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0207ac, text +0x02062c.
extern "C" __value_in_regs LiveWords zukan_write_at_0207ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + (arg_2 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02085c, text +0x0206dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02085c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3300) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020944, text +0x0207c4.
extern "C" __value_in_regs LiveWords zukan_write_at_020944(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02095c, text +0x0207dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02095c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3296) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020960, text +0x0207e0.
extern "C" __value_in_regs LiveWords zukan_write_at_020960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3297) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209d4, text +0x020854.
extern "C" __value_in_regs LiveWords zukan_write_at_0209d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3148) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209d8, text +0x020858.
extern "C" __value_in_regs LiveWords zukan_write_at_0209d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3152) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209dc, text +0x02085c.
extern "C" __value_in_regs LiveWords zukan_write_at_0209dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1 + saved_9) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209e0, text +0x020860.
extern "C" __value_in_regs LiveWords zukan_write_at_0209e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3160) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209e4, text +0x020864.
extern "C" __value_in_regs LiveWords zukan_write_at_0209e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3164) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209e8, text +0x020868.
extern "C" __value_in_regs LiveWords zukan_write_at_0209e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3168) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209ec, text +0x02086c.
extern "C" __value_in_regs LiveWords zukan_write_at_0209ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3292) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209f0, text +0x020870.
extern "C" __value_in_regs LiveWords zukan_write_at_0209f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9 + 3296) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209f4, text +0x020874.
extern "C" __value_in_regs LiveWords zukan_write_at_0209f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9 + 3297) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209f8, text +0x020878.
extern "C" __value_in_regs LiveWords zukan_write_at_0209f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9 + 3298) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209fc, text +0x02087c.
extern "C" __value_in_regs LiveWords zukan_write_at_0209fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3300) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a00, text +0x020880.
extern "C" __value_in_regs LiveWords zukan_write_at_020a00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3304) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a04, text +0x020884.
extern "C" __value_in_regs LiveWords zukan_write_at_020a04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 3308) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a30, text +0x0208b0.
extern "C" __value_in_regs LiveWords zukan_write_at_020a30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 3172) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a98, text +0x020918.
extern "C" __value_in_regs LiveWords zukan_write_at_020a98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ad8, text +0x020958.
extern "C" __value_in_regs LiveWords zukan_write_at_020ad8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 160) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020bb8, text +0x020a38.
extern "C" __value_in_regs LiveWords zukan_write_at_020bb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_4 << 2)) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020bfc, text +0x020a7c.
extern "C" __value_in_regs LiveWords zukan_write_at_020bfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020fcc, text +0x020e4c.
extern "C" __value_in_regs LiveWords zukan_write_at_020fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 108) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ffc, text +0x020e7c.
extern "C" __value_in_regs LiveWords zukan_write_at_020ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021054, text +0x020ed4.
extern "C" __value_in_regs LiveWords zukan_write_at_021054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 116) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021080, text +0x020f00.
extern "C" __value_in_regs LiveWords zukan_write_at_021080(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0210fc, text +0x020f7c.
extern "C" __value_in_regs LiveWords zukan_write_at_0210fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 120) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021124, text +0x020fa4.
extern "C" __value_in_regs LiveWords zukan_write_at_021124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 72) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211b0, text +0x021030.
extern "C" __value_in_regs LiveWords zukan_write_at_0211b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211bc, text +0x02103c.
extern "C" __value_in_regs LiveWords zukan_write_at_0211bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211c0, text +0x021040.
extern "C" __value_in_regs LiveWords zukan_write_at_0211c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 32) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211c4, text +0x021044.
extern "C" __value_in_regs LiveWords zukan_write_at_0211c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 36) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211c8, text +0x021048.
extern "C" __value_in_regs LiveWords zukan_write_at_0211c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 40) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211cc, text +0x02104c.
extern "C" __value_in_regs LiveWords zukan_write_at_0211cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 44) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0211d0, text +0x021050.
extern "C" __value_in_regs LiveWords zukan_write_at_0211d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 48) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021284, text +0x021104.
extern "C" __value_in_regs LiveWords zukan_write_at_021284(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021298, text +0x021118.
extern "C" __value_in_regs LiveWords zukan_write_at_021298(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 32) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0213d0, text +0x021250.
extern "C" __value_in_regs LiveWords zukan_write_at_0213d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + (saved_5 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02148c, text +0x02130c.
extern "C" __value_in_regs LiveWords zukan_write_at_02148c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021498, text +0x021318.
extern "C" __value_in_regs LiveWords zukan_write_at_021498(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 32) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0214cc, text +0x02134c.
extern "C" __value_in_regs LiveWords zukan_write_at_0214cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_4 << 2)) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021504, text +0x021384.
extern "C" __value_in_regs LiveWords zukan_write_at_021504(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 24) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021520, text +0x0213a0.
extern "C" __value_in_regs LiveWords zukan_write_at_021520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 12) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02164c, text +0x0214cc.
extern "C" __value_in_regs LiveWords zukan_write_at_02164c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 760) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022080, text +0x021f00.
extern "C" __value_in_regs LiveWords zukan_write_at_022080(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0220d0, text +0x021f50.
extern "C" __value_in_regs LiveWords zukan_write_at_0220d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0220d8, text +0x021f58.
extern "C" __value_in_regs LiveWords zukan_write_at_0220d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 84) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022140, text +0x021fc0.
extern "C" __value_in_regs LiveWords zukan_write_at_022140(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 114) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022144, text +0x021fc4.
extern "C" __value_in_regs LiveWords zukan_write_at_022144(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022148, text +0x021fc8.
extern "C" __value_in_regs LiveWords zukan_write_at_022148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 84) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022214, text +0x022094.
extern "C" __value_in_regs LiveWords zukan_write_at_022214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 96) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0222dc, text +0x02215c.
extern "C" __value_in_regs LiveWords zukan_write_at_0222dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 128) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022308, text +0x022188.
extern "C" __value_in_regs LiveWords zukan_write_at_022308(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 124) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022328, text +0x0221a8.
extern "C" __value_in_regs LiveWords zukan_write_at_022328(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 120) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02235c, text +0x0221dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02235c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 116) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0223b0, text +0x022230.
extern "C" __value_in_regs LiveWords zukan_write_at_0223b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 92) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022408, text +0x022288.
extern "C" __value_in_regs LiveWords zukan_write_at_022408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 88) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022428, text +0x0222a8.
extern "C" __value_in_regs LiveWords zukan_write_at_022428(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022448, text +0x0222c8.
extern "C" __value_in_regs LiveWords zukan_write_at_022448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 100) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022464, text +0x0222e4.
extern "C" __value_in_regs LiveWords zukan_write_at_022464(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 104) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02253c, text +0x0223bc.
extern "C" __value_in_regs LiveWords zukan_write_at_02253c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022544, text +0x0223c4.
extern "C" __value_in_regs LiveWords zukan_write_at_022544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02262c, text +0x0224ac.
extern "C" __value_in_regs LiveWords zukan_write_at_02262c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 84) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022644, text +0x0224c4.
extern "C" __value_in_regs LiveWords zukan_write_at_022644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 85) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022988, text +0x022808.
extern "C" __value_in_regs LiveWords zukan_write_at_022988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 108) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022a24, text +0x0228a4.
extern "C" __value_in_regs LiveWords zukan_write_at_022a24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 112) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d84, text +0x022c04.
extern "C" __value_in_regs LiveWords zukan_write_at_022d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 20) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d88, text +0x022c08.
extern "C" __value_in_regs LiveWords zukan_write_at_022d88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 24) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d8c, text +0x022c0c.
extern "C" __value_in_regs LiveWords zukan_write_at_022d8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 28) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d90, text +0x022c10.
extern "C" __value_in_regs LiveWords zukan_write_at_022d90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 32) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d94, text +0x022c14.
extern "C" __value_in_regs LiveWords zukan_write_at_022d94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 36) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022d98, text +0x022c18.
extern "C" __value_in_regs LiveWords zukan_write_at_022d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 40) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022dac, text +0x022c2c.
extern "C" __value_in_regs LiveWords zukan_write_at_022dac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 56) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022db0, text +0x022c30.
extern "C" __value_in_regs LiveWords zukan_write_at_022db0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 60) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022dc8, text +0x022c48.
extern "C" __value_in_regs LiveWords zukan_write_at_022dc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022dcc, text +0x022c4c.
extern "C" __value_in_regs LiveWords zukan_write_at_022dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 84) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022de8, text +0x022c68.
extern "C" __value_in_regs LiveWords zukan_write_at_022de8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 112) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022dec, text +0x022c6c.
extern "C" __value_in_regs LiveWords zukan_write_at_022dec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 113) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022df0, text +0x022c70.
extern "C" __value_in_regs LiveWords zukan_write_at_022df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 114) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022df8, text +0x022c78.
extern "C" __value_in_regs LiveWords zukan_write_at_022df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 120) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022e00, text +0x022c80.
extern "C" __value_in_regs LiveWords zukan_write_at_022e00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 128) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022e08, text +0x022c88.
extern "C" __value_in_regs LiveWords zukan_write_at_022e08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 136) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022e0c, text +0x022c8c.
extern "C" __value_in_regs LiveWords zukan_write_at_022e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 140) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022e60, text +0x022ce0.
extern "C" __value_in_regs LiveWords zukan_write_at_022e60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023400, text +0x023280.
extern "C" __value_in_regs LiveWords zukan_write_at_023400(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 20) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0234c4, text +0x023344.
extern "C" __value_in_regs LiveWords zukan_write_at_0234c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 504) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023530, text +0x0233b0.
extern "C" __value_in_regs LiveWords zukan_write_at_023530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 152) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02355c, text +0x0233dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02355c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 148) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02357c, text +0x0233fc.
extern "C" __value_in_regs LiveWords zukan_write_at_02357c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 144) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023580, text +0x023400.
extern "C" __value_in_regs LiveWords zukan_write_at_023580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 140) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0236d8, text +0x023558.
extern "C" __value_in_regs LiveWords zukan_write_at_0236d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 21) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023748, text +0x0235c8.
extern "C" __value_in_regs LiveWords zukan_write_at_023748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 160) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0238a0, text +0x023720.
extern "C" __value_in_regs LiveWords zukan_write_at_0238a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 272) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023984, text +0x023804.
extern "C" __value_in_regs LiveWords zukan_write_at_023984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 508) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023994, text +0x023814.
extern "C" __value_in_regs LiveWords zukan_write_at_023994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 505) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023a78, text +0x0238f8.
extern "C" __value_in_regs LiveWords zukan_write_at_023a78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 292) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b4c, text +0x0239cc.
extern "C" __value_in_regs LiveWords zukan_write_at_023b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b88, text +0x023a08.
extern "C" __value_in_regs LiveWords zukan_write_at_023b88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 548) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c28, text +0x023aa8.
extern "C" __value_in_regs LiveWords zukan_write_at_023c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 36) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c40, text +0x023ac0.
extern "C" __value_in_regs LiveWords zukan_write_at_023c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 32) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023d84, text +0x023c04.
extern "C" __value_in_regs LiveWords zukan_write_at_023d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023d88, text +0x023c08.
extern "C" __value_in_regs LiveWords zukan_write_at_023d88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 544) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e94, text +0x023d14.
extern "C" __value_in_regs LiveWords zukan_write_at_023e94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 89) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e9c, text +0x023d1c.
extern "C" __value_in_regs LiveWords zukan_write_at_023e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 90) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f7c, text +0x023dfc.
extern "C" __value_in_regs LiveWords zukan_write_at_023f7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f84, text +0x023e04.
extern "C" __value_in_regs LiveWords zukan_write_at_023f84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 76) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f88, text +0x023e08.
extern "C" __value_in_regs LiveWords zukan_write_at_023f88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 78) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f8c, text +0x023e0c.
extern "C" __value_in_regs LiveWords zukan_write_at_023f8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 79) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f90, text +0x023e10.
extern "C" __value_in_regs LiveWords zukan_write_at_023f90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 80) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f94, text +0x023e14.
extern "C" __value_in_regs LiveWords zukan_write_at_023f94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 81) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f9c, text +0x023e1c.
extern "C" __value_in_regs LiveWords zukan_write_at_023f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 88) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023fa0, text +0x023e20.
extern "C" __value_in_regs LiveWords zukan_write_at_023fa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 89) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023fb0, text +0x023e30.
extern "C" __value_in_regs LiveWords zukan_write_at_023fb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 91) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024018, text +0x023e98.
extern "C" __value_in_regs LiveWords zukan_write_at_024018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 548) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024034, text +0x023eb4.
extern "C" __value_in_regs LiveWords zukan_write_at_024034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 160) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02406c, text +0x023eec.
extern "C" __value_in_regs LiveWords zukan_write_at_02406c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 504) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024074, text +0x023ef4.
extern "C" __value_in_regs LiveWords zukan_write_at_024074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 508) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024088, text +0x023f08.
extern "C" __value_in_regs LiveWords zukan_write_at_024088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 508) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024320, text +0x0241a0.
extern "C" __value_in_regs LiveWords zukan_write_at_024320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 504) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024340, text +0x0241c0.
extern "C" __value_in_regs LiveWords zukan_write_at_024340(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 500) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02435c, text +0x0241dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02435c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 496) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024360, text +0x0241e0.
extern "C" __value_in_regs LiveWords zukan_write_at_024360(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 492) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024380, text +0x024200.
extern "C" __value_in_regs LiveWords zukan_write_at_024380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 488) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024384, text +0x024204.
extern "C" __value_in_regs LiveWords zukan_write_at_024384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 484) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0243a8, text +0x024228.
extern "C" __value_in_regs LiveWords zukan_write_at_0243a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 152) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0243d4, text +0x024254.
extern "C" __value_in_regs LiveWords zukan_write_at_0243d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 148) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0243f4, text +0x024274.
extern "C" __value_in_regs LiveWords zukan_write_at_0243f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 144) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0243f8, text +0x024278.
extern "C" __value_in_regs LiveWords zukan_write_at_0243f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 140) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0244f0, text +0x024370.
extern "C" __value_in_regs LiveWords zukan_write_at_0244f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 548) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02450c, text +0x02438c.
extern "C" __value_in_regs LiveWords zukan_write_at_02450c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 544) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024534, text +0x0243b4.
extern "C" __value_in_regs LiveWords zukan_write_at_024534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 508) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0246a8, text +0x024528.
extern "C" __value_in_regs LiveWords zukan_write_at_0246a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 136) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0246c4, text +0x024544.
extern "C" __value_in_regs LiveWords zukan_write_at_0246c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 60) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0246e4, text +0x024564.
extern "C" __value_in_regs LiveWords zukan_write_at_0246e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 56) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024700, text +0x024580.
extern "C" __value_in_regs LiveWords zukan_write_at_024700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 48) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02471c, text +0x02459c.
extern "C" __value_in_regs LiveWords zukan_write_at_02471c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 44) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02479c, text +0x02461c.
extern "C" __value_in_regs LiveWords zukan_write_at_02479c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 21) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0247c8, text +0x024648.
extern "C" __value_in_regs LiveWords zukan_write_at_0247c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 13) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024b18, text +0x024998.
extern "C" __value_in_regs LiveWords zukan_write_at_024b18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024b3c, text +0x0249bc.
extern "C" __value_in_regs LiveWords zukan_write_at_024b3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024d40, text +0x024bc0.
extern "C" __value_in_regs LiveWords zukan_write_at_024d40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_10) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d50, text +0x025bd0.
extern "C" __value_in_regs LiveWords zukan_write_at_025d50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d68, text +0x025be8.
extern "C" __value_in_regs LiveWords zukan_write_at_025d68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d80, text +0x025c00.
extern "C" __value_in_regs LiveWords zukan_write_at_025d80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025da0, text +0x025c20.
extern "C" __value_in_regs LiveWords zukan_write_at_025da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025dd8, text +0x025c58.
extern "C" __value_in_regs LiveWords zukan_write_at_025dd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025df8, text +0x025c78.
extern "C" __value_in_regs LiveWords zukan_write_at_025df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 28) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025e30, text +0x025cb0.
extern "C" __value_in_regs LiveWords zukan_write_at_025e30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025e48, text +0x025cc8.
extern "C" __value_in_regs LiveWords zukan_write_at_025e48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 36) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025e64, text +0x025ce4.
extern "C" __value_in_regs LiveWords zukan_write_at_025e64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 40) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025e7c, text +0x025cfc.
extern "C" __value_in_regs LiveWords zukan_write_at_025e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 44) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025e9c, text +0x025d1c.
extern "C" __value_in_regs LiveWords zukan_write_at_025e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f14, text +0x025d94.
extern "C" __value_in_regs LiveWords zukan_write_at_025f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 60) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f2c, text +0x025dac.
extern "C" __value_in_regs LiveWords zukan_write_at_025f2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 68) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f48, text +0x025dc8.
extern "C" __value_in_regs LiveWords zukan_write_at_025f48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 76) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02609c, text +0x025f1c.
extern "C" __value_in_regs LiveWords zukan_write_at_02609c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + 1) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026634, text +0x0264b4.
extern "C" __value_in_regs LiveWords zukan_write_at_026634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026668, text +0x0264e8.
extern "C" __value_in_regs LiveWords zukan_write_at_026668(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x027058, text +0x026ed8.
extern "C" __value_in_regs LiveWords zukan_write_at_027058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x027068, text +0x026ee8.
extern "C" __value_in_regs LiveWords zukan_write_at_027068(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272e0, text +0x027160.
extern "C" __value_in_regs LiveWords zukan_write_at_0272e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 1) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272e4, text +0x027164.
extern "C" __value_in_regs LiveWords zukan_write_at_0272e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272e8, text +0x027168.
extern "C" __value_in_regs LiveWords zukan_write_at_0272e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 3) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272f8, text +0x027178.
extern "C" __value_in_regs LiveWords zukan_write_at_0272f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 1) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0272fc, text +0x02717c.
extern "C" __value_in_regs LiveWords zukan_write_at_0272fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 2) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b314, text +0x02b194.
extern "C" __value_in_regs LiveWords zukan_write_at_02b314(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 44) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b31c, text +0x02b19c.
extern "C" __value_in_regs LiveWords zukan_write_at_02b31c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 48) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b324, text +0x02b1a4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b324(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 52) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b32c, text +0x02b1ac.
extern "C" __value_in_regs LiveWords zukan_write_at_02b32c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 116) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b334, text +0x02b1b4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b334(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 120) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b33c, text +0x02b1bc.
extern "C" __value_in_regs LiveWords zukan_write_at_02b33c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 124) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b344, text +0x02b1c4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 188) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b34c, text +0x02b1cc.
extern "C" __value_in_regs LiveWords zukan_write_at_02b34c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 192) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b354, text +0x02b1d4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b354(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 196) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b35c, text +0x02b1dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02b35c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 260) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b364, text +0x02b1e4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b364(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 264) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b374, text +0x02b1f4.
extern "C" __value_in_regs LiveWords zukan_write_at_02b374(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 332) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b37c, text +0x02b1fc.
extern "C" __value_in_regs LiveWords zukan_write_at_02b37c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 336) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b384, text +0x02b204.
extern "C" __value_in_regs LiveWords zukan_write_at_02b384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 340) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b38c, text +0x02b20c.
extern "C" __value_in_regs LiveWords zukan_write_at_02b38c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 404) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b394, text +0x02b214.
extern "C" __value_in_regs LiveWords zukan_write_at_02b394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 408) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b39c, text +0x02b21c.
extern "C" __value_in_regs LiveWords zukan_write_at_02b39c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 412) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd2c, text +0x02bbac.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 412) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd34, text +0x02bbb4.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 428) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd3c, text +0x02bbbc.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 476) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd44, text +0x02bbc4.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 480) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd4c, text +0x02bbcc.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 484) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd54, text +0x02bbd4.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 548) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd5c, text +0x02bbdc.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 552) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd64, text +0x02bbe4.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 556) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd6c, text +0x02bbec.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 44) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd74, text +0x02bbf4.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 48) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd7c, text +0x02bbfc.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 52) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd84, text +0x02bc04.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 116) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd8c, text +0x02bc0c.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 120) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd94, text +0x02bc14.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bd9c, text +0x02bc1c.
extern "C" __value_in_regs LiveWords zukan_write_at_02bd9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 140) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bda4, text +0x02bc24.
extern "C" __value_in_regs LiveWords zukan_write_at_02bda4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 188) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bdac, text +0x02bc2c.
extern "C" __value_in_regs LiveWords zukan_write_at_02bdac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 192) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bdb4, text +0x02bc34.
extern "C" __value_in_regs LiveWords zukan_write_at_02bdb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 196) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bdbc, text +0x02bc3c.
extern "C" __value_in_regs LiveWords zukan_write_at_02bdbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 260) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bdc4, text +0x02bc44.
extern "C" __value_in_regs LiveWords zukan_write_at_02bdc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 264) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bdcc, text +0x02bc4c.
extern "C" __value_in_regs LiveWords zukan_write_at_02bdcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 268) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02c390, text +0x02c210.
extern "C" __value_in_regs LiveWords zukan_write_at_02c390(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 484) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc50, text +0x02cad0.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 40) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc58, text +0x02cad8.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 84) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc60, text +0x02cae0.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 128) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc68, text +0x02cae8.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 172) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc70, text +0x02caf0.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 216) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc78, text +0x02caf8.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 260) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc80, text +0x02cb00.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 304) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc88, text +0x02cb08.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 40) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc90, text +0x02cb10.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 84) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cc98, text +0x02cb18.
extern "C" __value_in_regs LiveWords zukan_write_at_02cc98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 128) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cca0, text +0x02cb20.
extern "C" __value_in_regs LiveWords zukan_write_at_02cca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 172) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02cca8, text +0x02cb28.
extern "C" __value_in_regs LiveWords zukan_write_at_02cca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 216) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02ccb8, text +0x02cb38.
extern "C" __value_in_regs LiveWords zukan_write_at_02ccb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 304) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d27c, text +0x02d0fc.
extern "C" __value_in_regs LiveWords zukan_write_at_02d27c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 116) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d284, text +0x02d104.
extern "C" __value_in_regs LiveWords zukan_write_at_02d284(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 120) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d28c, text +0x02d10c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d28c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 124) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d294, text +0x02d114.
extern "C" __value_in_regs LiveWords zukan_write_at_02d294(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 36) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d29c, text +0x02d11c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d29c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 40) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2a4, text +0x02d124.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 80) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2ac, text +0x02d12c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 84) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2bc, text +0x02d13c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 128) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2c4, text +0x02d144.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 168) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2d4, text +0x02d154.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 212) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2dc, text +0x02d15c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 216) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2e4, text +0x02d164.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 256) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d2ec, text +0x02d16c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d2ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 260) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5d0, text +0x02d450.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 52) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5d8, text +0x02d458.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 116) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5e0, text +0x02d460.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 120) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5e8, text +0x02d468.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 124) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5f4, text +0x02d474.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 140) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5fc, text +0x02d47c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d5fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 188) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d604, text +0x02d484.
extern "C" __value_in_regs LiveWords zukan_write_at_02d604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 192) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d60c, text +0x02d48c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d60c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 196) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d614, text +0x02d494.
extern "C" __value_in_regs LiveWords zukan_write_at_02d614(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 260) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d61c, text +0x02d49c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d61c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 264) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d624, text +0x02d4a4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d624(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 268) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d8fc, text +0x02d77c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d8fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 52) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d904, text +0x02d784.
extern "C" __value_in_regs LiveWords zukan_write_at_02d904(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 68) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d90c, text +0x02d78c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d90c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 124) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d914, text +0x02d794.
extern "C" __value_in_regs LiveWords zukan_write_at_02d914(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 140) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d91c, text +0x02d79c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d91c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 196) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d924, text +0x02d7a4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 212) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d92c, text +0x02d7ac.
extern "C" __value_in_regs LiveWords zukan_write_at_02d92c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 268) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d934, text +0x02d7b4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 284) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d93c, text +0x02d7bc.
extern "C" __value_in_regs LiveWords zukan_write_at_02d93c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 340) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d944, text +0x02d7c4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d944(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 356) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d94c, text +0x02d7cc.
extern "C" __value_in_regs LiveWords zukan_write_at_02d94c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 412) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d954, text +0x02d7d4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d954(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 428) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d95c, text +0x02d7dc.
extern "C" __value_in_regs LiveWords zukan_write_at_02d95c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 484) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d964, text +0x02d7e4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d964(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 500) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d96c, text +0x02d7ec.
extern "C" __value_in_regs LiveWords zukan_write_at_02d96c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 556) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d974, text +0x02d7f4.
extern "C" __value_in_regs LiveWords zukan_write_at_02d974(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 572) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d97c, text +0x02d7fc.
extern "C" __value_in_regs LiveWords zukan_write_at_02d97c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 628) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d984, text +0x02d804.
extern "C" __value_in_regs LiveWords zukan_write_at_02d984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 644) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d98c, text +0x02d80c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d98c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 700) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d994, text +0x02d814.
extern "C" __value_in_regs LiveWords zukan_write_at_02d994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 716) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d99c, text +0x02d81c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d99c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 772) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9a4, text +0x02d824.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 788) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9ac, text +0x02d82c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 844) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9b4, text +0x02d834.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 860) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9bc, text +0x02d83c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 916) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9c4, text +0x02d844.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 932) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9cc, text +0x02d84c.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 988) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9d4, text +0x02d854.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 1004) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9e0, text +0x02d860.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1060) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9e8, text +0x02d868.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1076) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9f0, text +0x02d870.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1132) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d9f8, text +0x02d878.
extern "C" __value_in_regs LiveWords zukan_write_at_02d9f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1148) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da00, text +0x02d880.
extern "C" __value_in_regs LiveWords zukan_write_at_02da00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1204) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da08, text +0x02d888.
extern "C" __value_in_regs LiveWords zukan_write_at_02da08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1220) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da10, text +0x02d890.
extern "C" __value_in_regs LiveWords zukan_write_at_02da10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1276) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da18, text +0x02d898.
extern "C" __value_in_regs LiveWords zukan_write_at_02da18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1292) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da20, text +0x02d8a0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1348) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da28, text +0x02d8a8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1364) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da30, text +0x02d8b0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1420) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da38, text +0x02d8b8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1436) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da40, text +0x02d8c0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1492) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da48, text +0x02d8c8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1508) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da50, text +0x02d8d0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1564) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da58, text +0x02d8d8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1580) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da60, text +0x02d8e0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1636) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da68, text +0x02d8e8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1652) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da70, text +0x02d8f0.
extern "C" __value_in_regs LiveWords zukan_write_at_02da70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1708) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da78, text +0x02d8f8.
extern "C" __value_in_regs LiveWords zukan_write_at_02da78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1724) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da80, text +0x02d900.
extern "C" __value_in_regs LiveWords zukan_write_at_02da80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1780) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da88, text +0x02d908.
extern "C" __value_in_regs LiveWords zukan_write_at_02da88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1796) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da90, text +0x02d910.
extern "C" __value_in_regs LiveWords zukan_write_at_02da90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1852) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02da98, text +0x02d918.
extern "C" __value_in_regs LiveWords zukan_write_at_02da98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1868) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02daa0, text +0x02d920.
extern "C" __value_in_regs LiveWords zukan_write_at_02daa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1924) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02daa8, text +0x02d928.
extern "C" __value_in_regs LiveWords zukan_write_at_02daa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1940) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dab0, text +0x02d930.
extern "C" __value_in_regs LiveWords zukan_write_at_02dab0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1996) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dab8, text +0x02d938.
extern "C" __value_in_regs LiveWords zukan_write_at_02dab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2012) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dac0, text +0x02d940.
extern "C" __value_in_regs LiveWords zukan_write_at_02dac0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2068) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dac8, text +0x02d948.
extern "C" __value_in_regs LiveWords zukan_write_at_02dac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2084) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dad0, text +0x02d950.
extern "C" __value_in_regs LiveWords zukan_write_at_02dad0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2140) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dad8, text +0x02d958.
extern "C" __value_in_regs LiveWords zukan_write_at_02dad8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2156) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dae0, text +0x02d960.
extern "C" __value_in_regs LiveWords zukan_write_at_02dae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2212) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dae8, text +0x02d968.
extern "C" __value_in_regs LiveWords zukan_write_at_02dae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2228) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02daf0, text +0x02d970.
extern "C" __value_in_regs LiveWords zukan_write_at_02daf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2284) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02daf8, text +0x02d978.
extern "C" __value_in_regs LiveWords zukan_write_at_02daf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2300) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db00, text +0x02d980.
extern "C" __value_in_regs LiveWords zukan_write_at_02db00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2356) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db08, text +0x02d988.
extern "C" __value_in_regs LiveWords zukan_write_at_02db08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2372) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db10, text +0x02d990.
extern "C" __value_in_regs LiveWords zukan_write_at_02db10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2428) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
