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

// File 0x0159b4, text +0x015834.
extern "C" __value_in_regs LiveWords zukan_compute_at_0159b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015b00, text +0x015980.
extern "C" __value_in_regs LiveWords zukan_compute_at_015b00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015b04, text +0x015984.
extern "C" __value_in_regs LiveWords zukan_compute_at_015b04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e40, text +0x015cc0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015e40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161fc, text +0x01607c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0161fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_8 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016204, text +0x016084.
extern "C" __value_in_regs LiveWords zukan_compute_at_016204(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = (saved_8 << 5) - saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016208, text +0x016088.
extern "C" __value_in_regs LiveWords zukan_compute_at_016208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_9 + (saved_5 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016210, text +0x016090.
extern "C" __value_in_regs LiveWords zukan_compute_at_016210(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_5 & 65536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016218, text +0x016098.
extern "C" __value_in_regs LiveWords zukan_compute_at_016218(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_9 >> 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0162e8, text +0x016168.
extern "C" __value_in_regs LiveWords zukan_compute_at_0162e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167e0, text +0x016660.
extern "C" __value_in_regs LiveWords zukan_compute_at_0167e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 496u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b18, text +0x016998.
extern "C" __value_in_regs LiveWords zukan_compute_at_016b18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 180u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016c28, text +0x016aa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_016c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 - 768u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016c9c, text +0x016b1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_016c9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d04, text +0x016b84.
extern "C" __value_in_regs LiveWords zukan_compute_at_016d04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 12288u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d08, text +0x016b88.
extern "C" __value_in_regs LiveWords zukan_compute_at_016d08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 2336u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d18, text +0x016b98.
extern "C" __value_in_regs LiveWords zukan_compute_at_016d18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + 15360u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d20, text +0x016ba0.
extern "C" __value_in_regs LiveWords zukan_compute_at_016d20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 780u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016dcc, text +0x016c4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_016dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01705c, text +0x016edc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01705c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 112u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017060, text +0x016ee0.
extern "C" __value_in_regs LiveWords zukan_compute_at_017060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 148u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01713c, text +0x016fbc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01713c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_0 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017254, text +0x0170d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_017254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_0 << 3) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017258, text +0x0170d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_0 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01725c, text +0x0170dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01725c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_6 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017270, text +0x0170f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_017270(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + (arg_0 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172a0, text +0x017120.
extern "C" __value_in_regs LiveWords zukan_compute_at_0172a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172a4, text +0x017124.
extern "C" __value_in_regs LiveWords zukan_compute_at_0172a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_1 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172d4, text +0x017154.
extern "C" __value_in_regs LiveWords zukan_compute_at_0172d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 | saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172e4, text +0x017164.
extern "C" __value_in_regs LiveWords zukan_compute_at_0172e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = static_cast<unsigned short>(arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172e8, text +0x017168.
extern "C" __value_in_regs LiveWords zukan_compute_at_0172e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 | (saved_10 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017354, text +0x0171d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_017354(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_1 + 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0173a4, text +0x017224.
extern "C" __value_in_regs LiveWords zukan_compute_at_0173a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = static_cast<unsigned short>(saved_10);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0173ac, text +0x01722c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0173ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0173b8, text +0x017238.
extern "C" __value_in_regs LiveWords zukan_compute_at_0173b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | (saved_10 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0173c0, text +0x017240.
extern "C" __value_in_regs LiveWords zukan_compute_at_0173c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 | (saved_10 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017448, text +0x0172c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017468, text +0x0172e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_8 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017488, text +0x017308.
extern "C" __value_in_regs LiveWords zukan_compute_at_017488(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017490, text +0x017310.
extern "C" __value_in_regs LiveWords zukan_compute_at_017490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = (arg_0 << 5) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017498, text +0x017318.
extern "C" __value_in_regs LiveWords zukan_compute_at_017498(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3 + (saved_9 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01760c, text +0x01748c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01760c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_3 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0178a0, text +0x017720.
extern "C" __value_in_regs LiveWords zukan_compute_at_0178a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0178b4, text +0x017734.
extern "C" __value_in_regs LiveWords zukan_compute_at_0178b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0178ec, text +0x01776c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0178ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 >> 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0179cc, text +0x01784c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0179cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_1 - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0179e4, text +0x017864.
extern "C" __value_in_regs LiveWords zukan_compute_at_0179e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017bf0, text +0x017a70.
extern "C" __value_in_regs LiveWords zukan_compute_at_017bf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c00, text +0x017a80.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c08, text +0x017a88.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c0c, text +0x017a8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_1 + 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c40, text +0x017ac0.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = static_cast<unsigned short>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c44, text +0x017ac4.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 | (saved_7 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c50, text +0x017ad0.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 | (saved_7 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c5c, text +0x017adc.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c68, text +0x017ae8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c8c, text +0x017b0c.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c90, text +0x017b10.
extern "C" __value_in_regs LiveWords zukan_compute_at_017c90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017d78, text +0x017bf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017d78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 156u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017d7c, text +0x017bfc.
extern "C" __value_in_regs LiveWords zukan_compute_at_017d7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 156u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017e78, text +0x017cf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_017e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017e9c, text +0x017d1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_017e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = 6u - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ea0, text +0x017d20.
extern "C" __value_in_regs LiveWords zukan_compute_at_017ea0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 & 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017f0c, text +0x017d8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_017f0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017f10, text +0x017d90.
extern "C" __value_in_regs LiveWords zukan_compute_at_017f10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017f18, text +0x017d98.
extern "C" __value_in_regs LiveWords zukan_compute_at_017f18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_9 + (saved_9 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ff8, text +0x017e78.
extern "C" __value_in_regs LiveWords zukan_compute_at_017ff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018000, text +0x017e80.
extern "C" __value_in_regs LiveWords zukan_compute_at_018000(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_3 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018020, text +0x017ea0.
extern "C" __value_in_regs LiveWords zukan_compute_at_018020(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018074, text +0x017ef4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018098, text +0x017f18.
extern "C" __value_in_regs LiveWords zukan_compute_at_018098(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181ac, text +0x01802c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0181ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & ~ 248u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181d4, text +0x018054.
extern "C" __value_in_regs LiveWords zukan_compute_at_0181d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 & ~ 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181e8, text +0x018068.
extern "C" __value_in_regs LiveWords zukan_compute_at_0181e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 & ~ 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181f8, text +0x018078.
extern "C" __value_in_regs LiveWords zukan_compute_at_0181f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 & ~ 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181fc, text +0x01807c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0181fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01820c, text +0x01808c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01820c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018210, text +0x018090.
extern "C" __value_in_regs LiveWords zukan_compute_at_018210(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018244, text +0x0180c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0185f4, text +0x018474.
extern "C" __value_in_regs LiveWords zukan_compute_at_0185f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0185f8, text +0x018478.
extern "C" __value_in_regs LiveWords zukan_compute_at_0185f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0186e0, text +0x018560.
extern "C" __value_in_regs LiveWords zukan_compute_at_0186e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018720, text +0x0185a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_018720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = static_cast<unsigned short>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018748, text +0x0185c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_018748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01874c, text +0x0185cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01874c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0187e0, text +0x018660.
extern "C" __value_in_regs LiveWords zukan_compute_at_0187e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0187e4, text +0x018664.
extern "C" __value_in_regs LiveWords zukan_compute_at_0187e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018834, text +0x0186b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018834(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0188b0, text +0x018730.
extern "C" __value_in_regs LiveWords zukan_compute_at_0188b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0188b8, text +0x018738.
extern "C" __value_in_regs LiveWords zukan_compute_at_0188b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_0 << 5) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0188bc, text +0x01873c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0188bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0189ac, text +0x01882c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0189ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0189b8, text +0x018838.
extern "C" __value_in_regs LiveWords zukan_compute_at_0189b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a60, text +0x0188e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_018a60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a70, text +0x0188f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_018a70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a9c, text +0x01891c.
extern "C" __value_in_regs LiveWords zukan_compute_at_018a9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018ba4, text +0x018a24.
extern "C" __value_in_regs LiveWords zukan_compute_at_018ba4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c64, text +0x018ae4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d24, text +0x018ba4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 44u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018db0, text +0x018c30.
extern "C" __value_in_regs LiveWords zukan_compute_at_018db0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_10 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018f0c, text +0x018d8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_018f0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018f24, text +0x018da4.
extern "C" __value_in_regs LiveWords zukan_compute_at_018f24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 880u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0194a8, text +0x019328.
extern "C" __value_in_regs LiveWords zukan_compute_at_0194a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0194b8, text +0x019338.
extern "C" __value_in_regs LiveWords zukan_compute_at_0194b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_6 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0194c4, text +0x019344.
extern "C" __value_in_regs LiveWords zukan_compute_at_0194c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 - 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019518, text +0x019398.
extern "C" __value_in_regs LiveWords zukan_compute_at_019518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 + (saved_5 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01951c, text +0x01939c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01951c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01984c, text +0x0196cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01984c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + 296u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019a40, text +0x0198c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_019a40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1424u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019cbc, text +0x019b3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_019cbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_2 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019cc4, text +0x019b44.
extern "C" __value_in_regs LiveWords zukan_compute_at_019cc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019d90, text +0x019c10.
extern "C" __value_in_regs LiveWords zukan_compute_at_019d90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 148u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e88, text +0x019d08.
extern "C" __value_in_regs LiveWords zukan_compute_at_019e88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_9 + (saved_9 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e90, text +0x019d10.
extern "C" __value_in_regs LiveWords zukan_compute_at_019e90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_10 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019eb0, text +0x019d30.
extern "C" __value_in_regs LiveWords zukan_compute_at_019eb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019fac, text +0x019e2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_019fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (arg_0 << 4) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019fb0, text +0x019e30.
extern "C" __value_in_regs LiveWords zukan_compute_at_019fb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a2cc, text +0x01a14c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a2cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_0 >> 31);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a358, text +0x01a1d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a47c, text +0x01a2fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a47c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 112u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a4b4, text +0x01a334.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a4b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a548, text +0x01a3c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = 0u - arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a550, text +0x01a3d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a568, text +0x01a3e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a568(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a574, text +0x01a3f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_3 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7d0, text +0x01a650.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a7d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_1 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7dc, text +0x01a65c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a7dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7e4, text +0x01a664.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a7e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a804, text +0x01a684.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a804(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a80c, text +0x01a68c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a80c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 >> 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a814, text +0x01a694.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a814(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a874, text +0x01a6f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a874(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_1 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a888, text +0x01a708.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a888(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a8a0, text +0x01a720.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a8a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + (saved_4 >> 25);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a8a4, text +0x01a724.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a8a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a8a8, text +0x01a728.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a8a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 >> 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a918, text +0x01a798.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a958, text +0x01a7d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01a958(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_1 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01abac, text +0x01aa2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01abac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ac80, text +0x01ab00.
extern "C" __value_in_regs LiveWords zukan_compute_at_01ac80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_3 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01aca8, text +0x01ab28.
extern "C" __value_in_regs LiveWords zukan_compute_at_01aca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_8 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01acac, text +0x01ab2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01acac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01accc, text +0x01ab4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01accc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 << 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01acd0, text +0x01ab50.
extern "C" __value_in_regs LiveWords zukan_compute_at_01acd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 + (arg_0 >> 25);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ace0, text +0x01ab60.
extern "C" __value_in_regs LiveWords zukan_compute_at_01ace0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 >> 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01acf8, text +0x01ab78.
extern "C" __value_in_regs LiveWords zukan_compute_at_01acf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01af14, text +0x01ad94.
extern "C" __value_in_regs LiveWords zukan_compute_at_01af14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01af1c, text +0x01ad9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01af1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 | (arg_0 >> 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b420, text +0x01b2a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5d8, text +0x01b458.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b5d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b64c, text +0x01b4cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b64c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 - 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b720, text +0x01b5a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 65536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b724, text +0x01b5a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b734, text +0x01b5b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b734(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b744, text +0x01b5c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b744(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_8 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b748, text +0x01b5c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 & 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b74c, text +0x01b5cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b74c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & ~ 16711680u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b754, text +0x01b5d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 | saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b758, text +0x01b5d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b758(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 | saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b75c, text +0x01b5dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b75c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_8 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b760, text +0x01b5e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b760(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & ~ static_cast<unsigned>(-16777216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b764, text +0x01b5e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b764(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_1 & ~ 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b768, text +0x01b5e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b768(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_9 & 65280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b76c, text +0x01b5ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b76c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 | (saved_8 << 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b770, text +0x01b5f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_10 | saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b780, text +0x01b600.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b780(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b784, text +0x01b604.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b784(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b790, text +0x01b610.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b790(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7a4, text +0x01b624.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b7a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 << 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7a8, text +0x01b628.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b7a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 >> 30u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7b8, text +0x01b638.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b7b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7ec, text +0x01b66c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b7ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b804, text +0x01b684.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b804(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b80c, text +0x01b68c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b80c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 & 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b9c8, text +0x01b848.
extern "C" __value_in_regs LiveWords zukan_compute_at_01b9c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb3c, text +0x01b9bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 65536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb40, text +0x01b9c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 | (arg_0 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb5c, text +0x01b9dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb6c, text +0x01b9ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 & 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb74, text +0x01b9f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 >> 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb90, text +0x01ba10.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 << 21u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bb9c, text +0x01ba1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bb9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 524288u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bba0, text +0x01ba20.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | (saved_6 << 19);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbb4, text +0x01ba34.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 >> 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbcc, text +0x01ba4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 | arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbd0, text +0x01ba50.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ 1048576u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbd4, text +0x01ba54.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 | (arg_0 << 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbdc, text +0x01ba5c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 262144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbe0, text +0x01ba60.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | (saved_6 << 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbf0, text +0x01ba70.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_11 & (saved_8 << 21);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bbf4, text +0x01ba74.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bbf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 266338304u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bc20, text +0x01baa0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bc20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & (saved_8 << 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bc24, text +0x01baa4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bc24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 16646144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd1c, text +0x01bb9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bd1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bda8, text +0x01bc28.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bda8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bdac, text +0x01bc2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bdac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be18, text +0x01bc98.
extern "C" __value_in_regs LiveWords zukan_compute_at_01be18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 & (arg_1 << 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be1c, text +0x01bc9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01be1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 57344u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01be5c, text +0x01bcdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01be5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bebc, text +0x01bd3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bebc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 - 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf04, text +0x01bd84.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_4 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf5c, text +0x01bddc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_9 & (saved_6 << 11);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf60, text +0x01bde0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 & (arg_0 << 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf68, text +0x01bde8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_4 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf7c, text +0x01bdfc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 & (arg_3 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf8c, text +0x01be0c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bf98, text +0x01be18.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bf98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & (saved_4 << 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfb8, text +0x01be38.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 1536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfbc, text +0x01be3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfc0, text +0x01be40.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfc4, text +0x01be44.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfc8, text +0x01be48.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfcc, text +0x01be4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfd8, text +0x01be58.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 196608u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bfdc, text +0x01be5c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01bfdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | 65536u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c080, text +0x01bf00.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c080(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & (saved_5 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c084, text +0x01bf04.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c084(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & ~ 8128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0c0, text +0x01bf40.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c0c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0cc, text +0x01bf4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c0cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = static_cast<unsigned short>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c148, text +0x01bfc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c14c, text +0x01bfcc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c14c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 << 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c16c, text +0x01bfec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c16c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c170, text +0x01bff0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_9 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c19c, text +0x01c01c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c19c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1a4, text +0x01c024.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c1a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_11 + (arg_3 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1bc, text +0x01c03c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c1bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_6 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c274, text +0x01c0f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c274(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 + (saved_7 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c278, text +0x01c0f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c278(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 << 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c298, text +0x01c118.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c298(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_5 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2a0, text +0x01c120.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c2a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_9 + (saved_8 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2cc, text +0x01c14c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c2cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_10 + (saved_8 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2d0, text +0x01c150.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c2d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2e4, text +0x01c164.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c2e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_6 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c4fc, text +0x01c37c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c4fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c5c8, text +0x01c448.
extern "C" __value_in_regs LiveWords zukan_compute_at_01c5c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01caa4, text +0x01c924.
extern "C" __value_in_regs LiveWords zukan_compute_at_01caa4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 >> 5u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01caa8, text +0x01c928.
extern "C" __value_in_regs LiveWords zukan_compute_at_01caa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 31u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01caf4, text +0x01c974.
extern "C" __value_in_regs LiveWords zukan_compute_at_01caf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 7u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb00, text +0x01c980.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 11u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb04, text +0x01c984.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 >> 18u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb10, text +0x01c990.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb14, text +0x01c994.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 >> 27u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb20, text +0x01c9a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb24, text +0x01c9a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cb24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 >> 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd70, text +0x01cbf0.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cd70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf90, text +0x01ce10.
extern "C" __value_in_regs LiveWords zukan_compute_at_01cf90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 & ~ arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d07c, text +0x01cefc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01d07c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d080, text +0x01cf00.
extern "C" __value_in_regs LiveWords zukan_compute_at_01d080(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d094, text +0x01cf14.
extern "C" __value_in_regs LiveWords zukan_compute_at_01d094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_3 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d4a4, text +0x01d324.
extern "C" __value_in_regs LiveWords zukan_compute_at_01d4a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 140u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d604, text +0x01d484.
extern "C" __value_in_regs LiveWords zukan_compute_at_01d604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e268, text +0x01e0e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_01e268(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e2f8, text +0x01e178.
extern "C" __value_in_regs LiveWords zukan_compute_at_01e2f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_1 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e310, text +0x01e190.
extern "C" __value_in_regs LiveWords zukan_compute_at_01e310(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e534, text +0x01e3b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_01e534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 132u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e580, text +0x01e400.
extern "C" __value_in_regs LiveWords zukan_compute_at_01e580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 152u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eac8, text +0x01e948.
extern "C" __value_in_regs LiveWords zukan_compute_at_01eac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eb14, text +0x01e994.
extern "C" __value_in_regs LiveWords zukan_compute_at_01eb14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 3744u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f0a0, text +0x01ef20.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f0a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_10 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f35c, text +0x01f1dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f35c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_9 - 140u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f398, text +0x01f218.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = (saved_5 << 3) - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3a4, text +0x01f224.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f3a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (saved_10 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3d0, text +0x01f250.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f3d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_9 + (saved_10 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3d8, text +0x01f258.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f3d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f408, text +0x01f288.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f42c, text +0x01f2ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_01f42c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fac8, text +0x01f948.
extern "C" __value_in_regs LiveWords zukan_compute_at_01fac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0203bc, text +0x02023c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0203bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 248u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0206b0, text +0x020530.
extern "C" __value_in_regs LiveWords zukan_compute_at_0206b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0206c8, text +0x020548.
extern "C" __value_in_regs LiveWords zukan_compute_at_0206c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 232u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0206f0, text +0x020570.
extern "C" __value_in_regs LiveWords zukan_compute_at_0206f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 - 13u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020714, text +0x020594.
extern "C" __value_in_regs LiveWords zukan_compute_at_020714(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020738, text +0x0205b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_020738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02073c, text +0x0205bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_02073c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020764, text +0x0205e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_020764(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020780, text +0x020600.
extern "C" __value_in_regs LiveWords zukan_compute_at_020780(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_7 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02078c, text +0x02060c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02078c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_5 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0207e4, text +0x020664.
extern "C" __value_in_regs LiveWords zukan_compute_at_0207e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020808, text +0x020688.
extern "C" __value_in_regs LiveWords zukan_compute_at_020808(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020810, text +0x020690.
extern "C" __value_in_regs LiveWords zukan_compute_at_020810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 228u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020940, text +0x0207c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_020940(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209ac, text +0x02082c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0209ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 3120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209b0, text +0x020830.
extern "C" __value_in_regs LiveWords zukan_compute_at_0209b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 - 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209b8, text +0x020838.
extern "C" __value_in_regs LiveWords zukan_compute_at_0209b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_9 + 3136u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209d0, text +0x020850.
extern "C" __value_in_regs LiveWords zukan_compute_at_0209d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 68u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a08, text +0x020888.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a28, text +0x0208a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_9 + (saved_11 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a38, text +0x0208b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_11 + (saved_11 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a3c, text +0x0208bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_11 + (saved_11 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a40, text +0x0208c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (saved_11 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a48, text +0x0208c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_9 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a4c, text +0x0208cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a50, text +0x0208d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a60, text +0x0208e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_10 + (saved_5 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a64, text +0x0208e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_020a64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_8 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020b98, text +0x020a18.
extern "C" __value_in_regs LiveWords zukan_compute_at_020b98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + 3168u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020be8, text +0x020a68.
extern "C" __value_in_regs LiveWords zukan_compute_at_020be8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020bec, text +0x020a6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_020bec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 92u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ca8, text +0x020b28.
extern "C" __value_in_regs LiveWords zukan_compute_at_020ca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020cac, text +0x020b2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_020cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0213dc, text +0x02125c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0213dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & ~ arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0215f0, text +0x021470.
extern "C" __value_in_regs LiveWords zukan_compute_at_0215f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_5 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02160c, text +0x02148c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02160c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021b50, text +0x0219d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_021b50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 36u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021ba0, text +0x021a20.
extern "C" __value_in_regs LiveWords zukan_compute_at_021ba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 88u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022658, text +0x0224d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_022658(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (saved_5 << 3) - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0227c8, text +0x022648.
extern "C" __value_in_regs LiveWords zukan_compute_at_0227c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4 + 132u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023458, text +0x0232d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_023458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0235ac, text +0x02342c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0235ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_6 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0236fc, text +0x02357c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0236fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023704, text +0x023584.
extern "C" __value_in_regs LiveWords zukan_compute_at_023704(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023728, text +0x0235a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_023728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (saved_7 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02372c, text +0x0235ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_02372c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c60, text +0x023ae0.
extern "C" __value_in_regs LiveWords zukan_compute_at_023c60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + (arg_2 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c74, text +0x023af4.
extern "C" __value_in_regs LiveWords zukan_compute_at_023c74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c78, text +0x023af8.
extern "C" __value_in_regs LiveWords zukan_compute_at_023c78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - 952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023cb0, text +0x023b30.
extern "C" __value_in_regs LiveWords zukan_compute_at_023cb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 - 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023cb4, text +0x023b34.
extern "C" __value_in_regs LiveWords zukan_compute_at_023cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 - 952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023cdc, text +0x023b5c.
extern "C" __value_in_regs LiveWords zukan_compute_at_023cdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 96u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f28, text +0x023da8.
extern "C" __value_in_regs LiveWords zukan_compute_at_023f28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023f38, text +0x023db8.
extern "C" __value_in_regs LiveWords zukan_compute_at_023f38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 92u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023fb8, text +0x023e38.
extern "C" __value_in_regs LiveWords zukan_compute_at_023fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024044, text +0x023ec4.
extern "C" __value_in_regs LiveWords zukan_compute_at_024044(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_2 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02416c, text +0x023fec.
extern "C" __value_in_regs LiveWords zukan_compute_at_02416c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_8 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02423c, text +0x0240bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_02423c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024548, text +0x0243c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_024548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0245e0, text +0x024460.
extern "C" __value_in_regs LiveWords zukan_compute_at_0245e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (saved_8 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0245e4, text +0x024464.
extern "C" __value_in_regs LiveWords zukan_compute_at_0245e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0245e8, text +0x024468.
extern "C" __value_in_regs LiveWords zukan_compute_at_0245e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_7 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024aa8, text +0x024928.
extern "C" __value_in_regs LiveWords zukan_compute_at_024aa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024ab0, text +0x024930.
extern "C" __value_in_regs LiveWords zukan_compute_at_024ab0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024ab8, text +0x024938.
extern "C" __value_in_regs LiveWords zukan_compute_at_024ab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024adc, text +0x02495c.
extern "C" __value_in_regs LiveWords zukan_compute_at_024adc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 - arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024d38, text +0x024bb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_024d38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024e78, text +0x024cf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_024e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024ebc, text +0x024d3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_024ebc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 30u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02505c, text +0x024edc.
extern "C" __value_in_regs LiveWords zukan_compute_at_02505c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_9 - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0250ac, text +0x024f2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0250ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_8 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025190, text +0x025010.
extern "C" __value_in_regs LiveWords zukan_compute_at_025190(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0251fc, text +0x02507c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0251fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_7 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025400, text +0x025280.
extern "C" __value_in_regs LiveWords zukan_compute_at_025400(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (saved_4 << 5) - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025430, text +0x0252b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_025430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 << 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025434, text +0x0252b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_025434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = static_cast<unsigned short>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025440, text +0x0252c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_025440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 >> 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025528, text +0x0253a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_025528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025530, text +0x0253b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_025530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025550, text +0x0253d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_025550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025554, text +0x0253d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_025554(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_0 >> 25);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02559c, text +0x02541c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02559c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (arg_2 << 5) - arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0255a0, text +0x025420.
extern "C" __value_in_regs LiveWords zukan_compute_at_0255a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0255e8, text +0x025468.
extern "C" __value_in_regs LiveWords zukan_compute_at_0255e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025608, text +0x025488.
extern "C" __value_in_regs LiveWords zukan_compute_at_025608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = static_cast<unsigned short>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258c4, text +0x025744.
extern "C" __value_in_regs LiveWords zukan_compute_at_0258c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258f4, text +0x025774.
extern "C" __value_in_regs LiveWords zukan_compute_at_0258f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258fc, text +0x02577c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0258fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b6c, text +0x0259ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_025b6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025bcc, text +0x025a4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_025bcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d18, text +0x025b98.
extern "C" __value_in_regs LiveWords zukan_compute_at_025d18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (saved_8 << 3) - saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d20, text +0x025ba0.
extern "C" __value_in_regs LiveWords zukan_compute_at_025d20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_9 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025dcc, text +0x025c4c.
extern "C" __value_in_regs LiveWords zukan_compute_at_025dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (saved_7 << 3) - saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025dd4, text +0x025c54.
extern "C" __value_in_regs LiveWords zukan_compute_at_025dd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_9 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025ec8, text +0x025d48.
extern "C" __value_in_regs LiveWords zukan_compute_at_025ec8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025ee8, text +0x025d68.
extern "C" __value_in_regs LiveWords zukan_compute_at_025ee8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_9 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025eec, text +0x025d6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_025eec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025ef8, text +0x025d78.
extern "C" __value_in_regs LiveWords zukan_compute_at_025ef8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f00, text +0x025d80.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + (arg_3 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f04, text +0x025d84.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_0 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f1c, text +0x025d9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f34, text +0x025db4.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f64, text +0x025de4.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f68, text +0x025de8.
extern "C" __value_in_regs LiveWords zukan_compute_at_025f68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_10 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025fc8, text +0x025e48.
extern "C" __value_in_regs LiveWords zukan_compute_at_025fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025fec, text +0x025e6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_025fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02600c, text +0x025e8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02600c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026018, text +0x025e98.
extern "C" __value_in_regs LiveWords zukan_compute_at_026018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 >> 25u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026074, text +0x025ef4.
extern "C" __value_in_regs LiveWords zukan_compute_at_026074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260d0, text +0x025f50.
extern "C" __value_in_regs LiveWords zukan_compute_at_0260d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 << 21u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260e8, text +0x025f68.
extern "C" __value_in_regs LiveWords zukan_compute_at_0260e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 - 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260ec, text +0x025f6c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0260ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260fc, text +0x025f7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0260fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 26u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026118, text +0x025f98.
extern "C" __value_in_regs LiveWords zukan_compute_at_026118(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 << 19u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0261dc, text +0x02605c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0261dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026390, text +0x026210.
extern "C" __value_in_regs LiveWords zukan_compute_at_026390(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_0 + arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026430, text +0x0262b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_026430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 & 63u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026434, text +0x0262b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_026434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02643c, text +0x0262bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_02643c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 >> 6u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026638, text +0x0264b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_026638(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0269a8, text +0x026828.
extern "C" __value_in_regs LiveWords zukan_compute_at_0269a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0269c8, text +0x026848.
extern "C" __value_in_regs LiveWords zukan_compute_at_0269c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 60u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026cac, text +0x026b2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_026cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 816u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026dd8, text +0x026c58.
extern "C" __value_in_regs LiveWords zukan_compute_at_026dd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1012u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026df4, text +0x026c74.
extern "C" __value_in_regs LiveWords zukan_compute_at_026df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1040u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026e1c, text +0x026c9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_026e1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 12u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026e54, text +0x026cd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_026e54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1136u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026e64, text +0x026ce4.
extern "C" __value_in_regs LiveWords zukan_compute_at_026e64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1152u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026ec4, text +0x026d44.
extern "C" __value_in_regs LiveWords zukan_compute_at_026ec4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1248u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026ed4, text +0x026d54.
extern "C" __value_in_regs LiveWords zukan_compute_at_026ed4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1264u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026f38, text +0x026db8.
extern "C" __value_in_regs LiveWords zukan_compute_at_026f38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1360u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026f48, text +0x026dc8.
extern "C" __value_in_regs LiveWords zukan_compute_at_026f48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1376u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026fa8, text +0x026e28.
extern "C" __value_in_regs LiveWords zukan_compute_at_026fa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1472u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026fac, text +0x026e2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_026fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1488u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x027064, text +0x026ee4.
extern "C" __value_in_regs LiveWords zukan_compute_at_027064(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 * arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x027070, text +0x026ef0.
extern "C" __value_in_regs LiveWords zukan_compute_at_027070(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 ^ arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02b2fc, text +0x02b17c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02b2fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 - 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bc1c, text +0x02ba9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_02bc1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + 1008u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02bc28, text +0x02baa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_02bc28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + 1584u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d234, text +0x02d0b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_02d234(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + 144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d24c, text +0x02d0cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_02d24c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 + 144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5a8, text +0x02d428.
extern "C" __value_in_regs LiveWords zukan_compute_at_02d5a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 - 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d8e4, text +0x02d764.
extern "C" __value_in_regs LiveWords zukan_compute_at_02d8e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 - 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc98, text +0x02db18.
extern "C" __value_in_regs LiveWords zukan_compute_at_02dc98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd94, text +0x02dc14.
extern "C" __value_in_regs LiveWords zukan_compute_at_02dd94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dda0, text +0x02dc20.
extern "C" __value_in_regs LiveWords zukan_compute_at_02dda0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e184, text +0x02e004.
extern "C" __value_in_regs LiveWords zukan_compute_at_02e184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e2a0, text +0x02e120.
extern "C" __value_in_regs LiveWords zukan_compute_at_02e2a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
