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

// File 0x00bc0c, text +0x00ba8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bc0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc18, text +0x00ba98.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bc18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc48, text +0x00bac8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bc48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc4c, text +0x00bacc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bc4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bdb0, text +0x00bc30.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bdb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bdc4, text +0x00bc44.
extern "C" __value_in_regs LiveWords zukan_compute_at_00bdc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & 16646144u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c160, text +0x00bfe0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c160(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c16c, text +0x00bfec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c16c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c1dc, text +0x00c05c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c1dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 68u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c1f4, text +0x00c074.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c1f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 244u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c20c, text +0x00c08c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c20c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + 220u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c960, text +0x00c7e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00c960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d214, text +0x00d094.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 - 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d254, text +0x00d0d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 88u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d258, text +0x00d0d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d350, text +0x00d1d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d350(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d35c, text +0x00d1dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d35c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_3 << 5) - arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d364, text +0x00d1e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d364(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_2 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d36c, text +0x00d1ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d36c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 << 21u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d44c, text +0x00d2cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d44c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d454, text +0x00d2d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 | (arg_1 >> 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9a0, text +0x00d820.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d9a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 216u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9ac, text +0x00d82c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d9ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 216u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9c4, text +0x00d844.
extern "C" __value_in_regs LiveWords zukan_compute_at_00d9c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 276u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dab8, text +0x00d938.
extern "C" __value_in_regs LiveWords zukan_compute_at_00dab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00db10, text +0x00d990.
extern "C" __value_in_regs LiveWords zukan_compute_at_00db10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 216u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dcc8, text +0x00db48.
extern "C" __value_in_regs LiveWords zukan_compute_at_00dcc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 276u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dcd0, text +0x00db50.
extern "C" __value_in_regs LiveWords zukan_compute_at_00dcd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 276u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ddbc, text +0x00dc3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ddbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ddfc, text +0x00dc7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ddfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 - 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de8c, text +0x00dd0c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00de8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 - (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de90, text +0x00dd10.
extern "C" __value_in_regs LiveWords zukan_compute_at_00de90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df2c, text +0x00ddac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00df2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df30, text +0x00ddb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00df30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df3c, text +0x00ddbc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00df3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df40, text +0x00ddc0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00df40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_1 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfb0, text +0x00de30.
extern "C" __value_in_regs LiveWords zukan_compute_at_00dfb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e060, text +0x00dee0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = (arg_0 << 16) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e168, text +0x00dfe8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e19c, text +0x00e01c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e19c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e1d4, text +0x00e054.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e1d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + 8388608u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e2f8, text +0x00e178.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e2f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e424, text +0x00e2a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e424(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_6 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e448, text +0x00e2c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_10 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e474, text +0x00e2f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e474(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4a0, text +0x00e320.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e4a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4d0, text +0x00e350.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e4d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4fc, text +0x00e37c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e4fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e538, text +0x00e3b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e538(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e5b0, text +0x00e430.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e5b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e5d8, text +0x00e458.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e5d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_10 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e6e4, text +0x00e564.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e6e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e6f4, text +0x00e574.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e6f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e954, text +0x00e7d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e954(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e978, text +0x00e7f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e978(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e97c, text +0x00e7fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e97c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 + 852u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e998, text +0x00e818.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 8u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9a4, text +0x00e824.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e9a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (saved_8 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9ac, text +0x00e82c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00e9ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea5c, text +0x00e8dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ea5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 + (saved_7 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea64, text +0x00e8e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ea64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb44, text +0x00e9c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_6 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb4c, text +0x00e9cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_3 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb50, text +0x00e9d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb58, text +0x00e9d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb60, text +0x00e9e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (saved_6 << 4) - saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb68, text +0x00e9e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb70, text +0x00e9f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb78, text +0x00e9f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (saved_6 << 3) - saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb80, text +0x00ea00.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb98, text +0x00ea18.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eb98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_0 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eba4, text +0x00ea24.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eba4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_2 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebac, text +0x00ea2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_3 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebb8, text +0x00ea38.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_2 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebc4, text +0x00ea44.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_6 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebd4, text +0x00ea54.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebe4, text +0x00ea64.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebf0, text +0x00ea70.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ebf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec00, text +0x00ea80.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec14, text +0x00ea94.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (saved_7 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec18, text +0x00ea98.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec2c, text +0x00eaac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_2 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec40, text +0x00eac0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_0 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec44, text +0x00eac4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec74, text +0x00eaf4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ec74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ecd8, text +0x00eb58.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ecd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 68u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed0c, text +0x00eb8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 + (saved_7 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed14, text +0x00eb94.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed18, text +0x00eb98.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_6 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed2c, text +0x00ebac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed34, text +0x00ebb4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed40, text +0x00ebc0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 252u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed6c, text +0x00ebec.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 239u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed70, text +0x00ebf0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ed70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 | 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee20, text +0x00eca0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ee20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_6 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee28, text +0x00eca8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ee28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 + 264u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee38, text +0x00ecb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ee38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 760u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eeb8, text +0x00ed38.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eeb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (saved_8 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eec0, text +0x00ed40.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eec0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_5 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eed0, text +0x00ed50.
extern "C" __value_in_regs LiveWords zukan_compute_at_00eed0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef5c, text +0x00eddc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ef5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_9 + 1280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f078, text +0x00eef8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (saved_5 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f07c, text +0x00eefc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f07c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f0d0, text +0x00ef50.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f0d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f128, text +0x00efa8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f128(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f130, text +0x00efb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f134, text +0x00efb4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f134(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f14c, text +0x00efcc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f14c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_10 + 840u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f154, text +0x00efd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f154(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_11 + 956u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f158, text +0x00efd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 836u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f17c, text +0x00effc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f17c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_1 + 88u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f22c, text +0x00f0ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f22c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_0 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f2bc, text +0x00f13c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f2bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_5 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f2c4, text +0x00f144.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f2c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f31c, text +0x00f19c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f31c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_0 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f324, text +0x00f1a4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f324(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_2 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f32c, text +0x00f1ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f32c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f3f8, text +0x00f278.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f3f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_7 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f450, text +0x00f2d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f4c8, text +0x00f348.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f4c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_7 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5a4, text +0x00f424.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f5a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5b4, text +0x00f434.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f5b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f700, text +0x00f580.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f704, text +0x00f584.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f704(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1952u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f7bc, text +0x00f63c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00f7bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fbc0, text +0x00fa40.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fbc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fbc4, text +0x00fa44.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fbc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 844u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc00, text +0x00fa80.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fc00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 512u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc0c, text +0x00fa8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fc0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc60, text +0x00fae0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fc60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc98, text +0x00fb18.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fc98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_3 & 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fcb8, text +0x00fb38.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fcb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + (arg_1 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fcc0, text +0x00fb40.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fcc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (arg_3 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd34, text +0x00fbb4.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fd34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 & 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd5c, text +0x00fbdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fd5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + (arg_2 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdb4, text +0x00fc34.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fdb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_1 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdb8, text +0x00fc38.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fdb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdfc, text +0x00fc7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fdfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 & 254u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe10, text +0x00fc90.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fe10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe14, text +0x00fc94.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fe14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 836u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe1c, text +0x00fc9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fe1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_2 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe20, text +0x00fca0.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fe20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_2 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fefc, text +0x00fd7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00fefc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ff0c, text +0x00fd8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ff0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ff10, text +0x00fd90.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ff10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 876u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffa8, text +0x00fe28.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ffa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = saved_10 + 836u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffc8, text +0x00fe48.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ffc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffe8, text +0x00fe68.
extern "C" __value_in_regs LiveWords zukan_compute_at_00ffe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_6 + saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01006c, text +0x00feec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01006c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100c8, text +0x00ff48.
extern "C" __value_in_regs LiveWords zukan_compute_at_0100c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_2 << 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100e4, text +0x00ff64.
extern "C" __value_in_regs LiveWords zukan_compute_at_0100e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 1280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100f0, text +0x00ff70.
extern "C" __value_in_regs LiveWords zukan_compute_at_0100f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010180, text +0x010000.
extern "C" __value_in_regs LiveWords zukan_compute_at_010180(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1280u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010194, text +0x010014.
extern "C" __value_in_regs LiveWords zukan_compute_at_010194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0101a4, text +0x010024.
extern "C" __value_in_regs LiveWords zukan_compute_at_0101a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 760u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0101a8, text +0x010028.
extern "C" __value_in_regs LiveWords zukan_compute_at_0101a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 264u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0101c4, text +0x010044.
extern "C" __value_in_regs LiveWords zukan_compute_at_0101c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 >> 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01032c, text +0x0101ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_01032c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103d0, text +0x010250.
extern "C" __value_in_regs LiveWords zukan_compute_at_0103d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_9 - 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103d4, text +0x010254.
extern "C" __value_in_regs LiveWords zukan_compute_at_0103d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103e0, text +0x010260.
extern "C" __value_in_regs LiveWords zukan_compute_at_0103e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103f0, text +0x010270.
extern "C" __value_in_regs LiveWords zukan_compute_at_0103f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_9 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103f4, text +0x010274.
extern "C" __value_in_regs LiveWords zukan_compute_at_0103f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_7 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010438, text +0x0102b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010438(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01043c, text +0x0102bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01043c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1904u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010454, text +0x0102d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 884u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010458, text +0x0102d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010464, text +0x0102e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010464(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 888u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010468, text +0x0102e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010474, text +0x0102f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010474(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 + 904u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010488, text +0x010308.
extern "C" __value_in_regs LiveWords zukan_compute_at_010488(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010494, text +0x010314.
extern "C" __value_in_regs LiveWords zukan_compute_at_010494(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 1936u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0105c8, text +0x010448.
extern "C" __value_in_regs LiveWords zukan_compute_at_0105c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01060c, text +0x01048c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01060c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010638, text +0x0104b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010638(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 88u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010644, text +0x0104c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01065c, text +0x0104dc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01065c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010660, text +0x0104e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_010660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 4096u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010668, text +0x0104e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010668(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 584u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01066c, text +0x0104ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01066c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 - 252u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010678, text +0x0104f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 596u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010680, text +0x010500.
extern "C" __value_in_regs LiveWords zukan_compute_at_010680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 6080u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010690, text +0x010510.
extern "C" __value_in_regs LiveWords zukan_compute_at_010690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 5120u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010694, text +0x010514.
extern "C" __value_in_regs LiveWords zukan_compute_at_010694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 856u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010710, text +0x010590.
extern "C" __value_in_regs LiveWords zukan_compute_at_010710(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 956u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01071c, text +0x01059c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01071c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 964u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010790, text +0x010610.
extern "C" __value_in_regs LiveWords zukan_compute_at_010790(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 80u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01079c, text +0x01061c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01079c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 84u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107a0, text +0x010620.
extern "C" __value_in_regs LiveWords zukan_compute_at_0107a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + 88u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107a8, text +0x010628.
extern "C" __value_in_regs LiveWords zukan_compute_at_0107a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 96u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107ac, text +0x01062c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0107ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + 100u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010858, text +0x0106d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_6 + (saved_6 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010860, text +0x0106e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_010860(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_9 + (saved_5 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01087c, text +0x0106fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01087c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_7 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b68, text +0x0109e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_5 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b74, text +0x0109f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010c18, text +0x010a98.
extern "C" __value_in_regs LiveWords zukan_compute_at_010c18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + (saved_5 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010c48, text +0x010ac8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_11 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010cf4, text +0x010b74.
extern "C" __value_in_regs LiveWords zukan_compute_at_010cf4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010cf8, text +0x010b78.
extern "C" __value_in_regs LiveWords zukan_compute_at_010cf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 764u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d30, text +0x010bb0.
extern "C" __value_in_regs LiveWords zukan_compute_at_010d30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 772u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e0c, text +0x010c8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_010e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e10, text +0x010c90.
extern "C" __value_in_regs LiveWords zukan_compute_at_010e10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_0 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e50, text +0x010cd0.
extern "C" __value_in_regs LiveWords zukan_compute_at_010e50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e54, text +0x010cd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_010e54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 764u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e90, text +0x010d10.
extern "C" __value_in_regs LiveWords zukan_compute_at_010e90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f58, text +0x010dd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_010f58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f9c, text +0x010e1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_010f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 + 764u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01104c, text +0x010ecc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01104c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 764u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110b8, text +0x010f38.
extern "C" __value_in_regs LiveWords zukan_compute_at_0110b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110e0, text +0x010f60.
extern "C" __value_in_regs LiveWords zukan_compute_at_0110e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_7 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110f8, text +0x010f78.
extern "C" __value_in_regs LiveWords zukan_compute_at_0110f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110fc, text +0x010f7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0110fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011100, text +0x010f80.
extern "C" __value_in_regs LiveWords zukan_compute_at_011100(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = arg_1 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01115c, text +0x010fdc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01115c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_1 + arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0111a4, text +0x011024.
extern "C" __value_in_regs LiveWords zukan_compute_at_0111a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_5 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114e8, text +0x011368.
extern "C" __value_in_regs LiveWords zukan_compute_at_0114e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 216u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114f0, text +0x011370.
extern "C" __value_in_regs LiveWords zukan_compute_at_0114f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_4 + 1024u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01153c, text +0x0113bc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01153c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_4 + 2368u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011540, text +0x0113c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_011540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_9 + 772u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011750, text +0x0115d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_011750(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + (arg_3 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011828, text +0x0116a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_011828(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0118f0, text +0x011770.
extern "C" __value_in_regs LiveWords zukan_compute_at_0118f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 2048u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0118f4, text +0x011774.
extern "C" __value_in_regs LiveWords zukan_compute_at_0118f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 312u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011974, text +0x0117f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_011974(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 772u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011a98, text +0x011918.
extern "C" __value_in_regs LiveWords zukan_compute_at_011a98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011cd4, text +0x011b54.
extern "C" __value_in_regs LiveWords zukan_compute_at_011cd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d0c, text +0x011b8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d20, text +0x011ba0.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 >> 3u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d24, text +0x011ba4.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (arg_0 << 3) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d2c, text +0x011bac.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d44, text +0x011bc4.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + 164u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d50, text +0x011bd0.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d58, text +0x011bd8.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = (arg_0 << 5) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d60, text +0x011be0.
extern "C" __value_in_regs LiveWords zukan_compute_at_011d60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = arg_3 + (saved_5 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011db4, text +0x011c34.
extern "C" __value_in_regs LiveWords zukan_compute_at_011db4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 & 239u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011db8, text +0x011c38.
extern "C" __value_in_regs LiveWords zukan_compute_at_011db8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_5 | 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01205c, text +0x011edc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01205c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012078, text +0x011ef8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (arg_0 << 3) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01207c, text +0x011efc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01207c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_9 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01209c, text +0x011f1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01209c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (arg_2 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0120a4, text +0x011f24.
extern "C" __value_in_regs LiveWords zukan_compute_at_0120a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = (arg_0 << 5) - arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0120ac, text +0x011f2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0120ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_3 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012138, text +0x011fb8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012138(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012190, text +0x012010.
extern "C" __value_in_regs LiveWords zukan_compute_at_012190(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0121cc, text +0x01204c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0121cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_7 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0121e4, text +0x012064.
extern "C" __value_in_regs LiveWords zukan_compute_at_0121e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_3 | 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01221c, text +0x01209c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01221c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0122d0, text +0x012150.
extern "C" __value_in_regs LiveWords zukan_compute_at_0122d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_7 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0122f0, text +0x012170.
extern "C" __value_in_regs LiveWords zukan_compute_at_0122f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01247c, text +0x0122fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01247c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0125d8, text +0x012458.
extern "C" __value_in_regs LiveWords zukan_compute_at_0125d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0125f0, text +0x012470.
extern "C" __value_in_regs LiveWords zukan_compute_at_0125f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = static_cast<unsigned short>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0125f4, text +0x012474.
extern "C" __value_in_regs LiveWords zukan_compute_at_0125f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 | (arg_0 << 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01260c, text +0x01248c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01260c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 << 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012728, text +0x0125a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + 14u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012748, text +0x0125c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01274c, text +0x0125cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01274c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127fc, text +0x01267c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0127fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012800, text +0x012680.
extern "C" __value_in_regs LiveWords zukan_compute_at_012800(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012948, text +0x0127c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (saved_4 << 3) - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01294c, text +0x0127cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01294c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_4 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129c8, text +0x012848.
extern "C" __value_in_regs LiveWords zukan_compute_at_0129c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - 52u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a2c, text +0x0128ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_012a2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 - 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a70, text +0x0128f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_012a70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_4 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012aac, text +0x01292c.
extern "C" __value_in_regs LiveWords zukan_compute_at_012aac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_1 << 3) - saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ab0, text +0x012930.
extern "C" __value_in_regs LiveWords zukan_compute_at_012ab0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_2 + (arg_1 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ab8, text +0x012938.
extern "C" __value_in_regs LiveWords zukan_compute_at_012ab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (arg_1 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b4c, text +0x0129cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_012b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_6 + 268u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b74, text +0x0129f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_012b74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_1 + (arg_0 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b78, text +0x0129f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_012b78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012c94, text +0x012b14.
extern "C" __value_in_regs LiveWords zukan_compute_at_012c94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (saved_6 << 3) - saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012c98, text +0x012b18.
extern "C" __value_in_regs LiveWords zukan_compute_at_012c98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_6 << 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012c9c, text +0x012b1c.
extern "C" __value_in_regs LiveWords zukan_compute_at_012c9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_4 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ca0, text +0x012b20.
extern "C" __value_in_regs LiveWords zukan_compute_at_012ca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = saved_7 + 48u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012cf0, text +0x012b70.
extern "C" __value_in_regs LiveWords zukan_compute_at_012cf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d98, text +0x012c18.
extern "C" __value_in_regs LiveWords zukan_compute_at_012d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_6 + 160u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012dac, text +0x012c2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_012dac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_5 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013078, text +0x012ef8.
extern "C" __value_in_regs LiveWords zukan_compute_at_013078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_4 + (saved_8 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0130f8, text +0x012f78.
extern "C" __value_in_regs LiveWords zukan_compute_at_0130f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_7 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01311c, text +0x012f9c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01311c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 & 239u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013120, text +0x012fa0.
extern "C" __value_in_regs LiveWords zukan_compute_at_013120(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 | 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013168, text +0x012fe8.
extern "C" __value_in_regs LiveWords zukan_compute_at_013168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (saved_7 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0131ac, text +0x01302c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0131ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013210, text +0x013090.
extern "C" __value_in_regs LiveWords zukan_compute_at_013210(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_1 + 3744u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013240, text +0x0130c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_013240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013244, text +0x0130c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_013244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01328c, text +0x01310c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01328c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_5 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013340, text +0x0131c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_013340(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 239u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013344, text +0x0131c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_013344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0133b8, text +0x013238.
extern "C" __value_in_regs LiveWords zukan_compute_at_0133b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013558, text +0x0133d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_013558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01356c, text +0x0133ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01356c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_1 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013570, text +0x0133f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_013570(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 - 256u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013590, text +0x013410.
extern "C" __value_in_regs LiveWords zukan_compute_at_013590(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01369c, text +0x01351c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01369c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = (arg_1 << 3) - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136a0, text +0x013520.
extern "C" __value_in_regs LiveWords zukan_compute_at_0136a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136d8, text +0x013558.
extern "C" __value_in_regs LiveWords zukan_compute_at_0136d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = (arg_1 << 3) - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136e8, text +0x013568.
extern "C" __value_in_regs LiveWords zukan_compute_at_0136e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 204u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013700, text +0x013580.
extern "C" __value_in_regs LiveWords zukan_compute_at_013700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013708, text +0x013588.
extern "C" __value_in_regs LiveWords zukan_compute_at_013708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 136u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013734, text +0x0135b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_013734(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 76u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01376c, text +0x0135ec.
extern "C" __value_in_regs LiveWords zukan_compute_at_01376c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_1 >> 31);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01380c, text +0x01368c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01380c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 24u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013810, text +0x013690.
extern "C" __value_in_regs LiveWords zukan_compute_at_013810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 32u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013814, text +0x013694.
extern "C" __value_in_regs LiveWords zukan_compute_at_013814(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 56u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013968, text +0x0137e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_013968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + (saved_4 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013980, text +0x013800.
extern "C" __value_in_regs LiveWords zukan_compute_at_013980(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_5 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139d4, text +0x013854.
extern "C" __value_in_regs LiveWords zukan_compute_at_0139d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 * arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013aa0, text +0x013920.
extern "C" __value_in_regs LiveWords zukan_compute_at_013aa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 - 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013bbc, text +0x013a3c.
extern "C" __value_in_regs LiveWords zukan_compute_at_013bbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_6 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e78, text +0x013cf8.
extern "C" __value_in_regs LiveWords zukan_compute_at_013e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_0 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013fac, text +0x013e2c.
extern "C" __value_in_regs LiveWords zukan_compute_at_013fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = (saved_5 << 5) - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013fb4, text +0x013e34.
extern "C" __value_in_regs LiveWords zukan_compute_at_013fb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013fc4, text +0x013e44.
extern "C" __value_in_regs LiveWords zukan_compute_at_013fc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + (saved_6 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013fc8, text +0x013e48.
extern "C" __value_in_regs LiveWords zukan_compute_at_013fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_1 + saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014094, text +0x013f14.
extern "C" __value_in_regs LiveWords zukan_compute_at_014094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140a4, text +0x013f24.
extern "C" __value_in_regs LiveWords zukan_compute_at_0140a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = static_cast<unsigned short>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140c0, text +0x013f40.
extern "C" __value_in_regs LiveWords zukan_compute_at_0140c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 & 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140e4, text +0x013f64.
extern "C" __value_in_regs LiveWords zukan_compute_at_0140e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = static_cast<unsigned short>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140fc, text +0x013f7c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0140fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_3 + (arg_0 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014104, text +0x013f84.
extern "C" __value_in_regs LiveWords zukan_compute_at_014104(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014110, text +0x013f90.
extern "C" __value_in_regs LiveWords zukan_compute_at_014110(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 2u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014120, text +0x013fa0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014120(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = static_cast<unsigned short>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014178, text +0x013ff8.
extern "C" __value_in_regs LiveWords zukan_compute_at_014178(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014188, text +0x014008.
extern "C" __value_in_regs LiveWords zukan_compute_at_014188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_6 + 328u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01419c, text +0x01401c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01419c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0141a0, text +0x014020.
extern "C" __value_in_regs LiveWords zukan_compute_at_0141a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 332u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0141a4, text +0x014024.
extern "C" __value_in_regs LiveWords zukan_compute_at_0141a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = saved_4 + 3328u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0141cc, text +0x01404c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0141cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = (saved_5 << 5) - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0141d4, text +0x014054.
extern "C" __value_in_regs LiveWords zukan_compute_at_0141d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 << 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014240, text +0x0140c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014244, text +0x0140c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_014244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 >> 20u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014248, text +0x0140c8.
extern "C" __value_in_regs LiveWords zukan_compute_at_014248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 * arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014250, text +0x0140d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014250(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = static_cast<unsigned short>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014254, text +0x0140d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_014254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = static_cast<unsigned short>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142ac, text +0x01412c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0142ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = (saved_5 << 5) - saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142b4, text +0x014134.
extern "C" __value_in_regs LiveWords zukan_compute_at_0142b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + (saved_8 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142c4, text +0x014144.
extern "C" __value_in_regs LiveWords zukan_compute_at_0142c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + (saved_8 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142dc, text +0x01415c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0142dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = arg_0 + 8192u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142e0, text +0x014160.
extern "C" __value_in_regs LiveWords zukan_compute_at_0142e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = saved_11 + 916u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01434c, text +0x0141cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01434c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_8 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014360, text +0x0141e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014360(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014420, text +0x0142a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 132u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014458, text +0x0142d8.
extern "C" __value_in_regs LiveWords zukan_compute_at_014458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_7 + (saved_7 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014460, text +0x0142e0.
extern "C" __value_in_regs LiveWords zukan_compute_at_014460(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (arg_0 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014464, text +0x0142e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_014464(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145f0, text +0x014470.
extern "C" __value_in_regs LiveWords zukan_compute_at_0145f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 & 255u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014674, text +0x0144f4.
extern "C" __value_in_regs LiveWords zukan_compute_at_014674(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c3c, text +0x014abc.
extern "C" __value_in_regs LiveWords zukan_compute_at_014c3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 128u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014d54, text +0x014bd4.
extern "C" __value_in_regs LiveWords zukan_compute_at_014d54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_0 + arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014e0c, text +0x014c8c.
extern "C" __value_in_regs LiveWords zukan_compute_at_014e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_4 + 2304u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014ec8, text +0x014d48.
extern "C" __value_in_regs LiveWords zukan_compute_at_014ec8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_6 + (saved_6 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014fe4, text +0x014e64.
extern "C" __value_in_regs LiveWords zukan_compute_at_014fe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - 169u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0150d0, text +0x014f50.
extern "C" __value_in_regs LiveWords zukan_compute_at_0150d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015164, text +0x014fe4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_0 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015168, text +0x014fe8.
extern "C" __value_in_regs LiveWords zukan_compute_at_015168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = arg_2 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015188, text +0x015008.
extern "C" __value_in_regs LiveWords zukan_compute_at_015188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + (arg_3 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0151d8, text +0x015058.
extern "C" __value_in_regs LiveWords zukan_compute_at_0151d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 | arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015254, text +0x0150d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152b0, text +0x015130.
extern "C" __value_in_regs LiveWords zukan_compute_at_0152b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_2 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152b4, text +0x015134.
extern "C" __value_in_regs LiveWords zukan_compute_at_0152b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_2 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152bc, text +0x01513c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0152bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_4 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152c0, text +0x015140.
extern "C" __value_in_regs LiveWords zukan_compute_at_0152c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_3 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152f0, text +0x015170.
extern "C" __value_in_regs LiveWords zukan_compute_at_0152f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_4 + 3168u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01534c, text +0x0151cc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01534c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 236u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015378, text +0x0151f8.
extern "C" __value_in_regs LiveWords zukan_compute_at_015378(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01537c, text +0x0151fc.
extern "C" __value_in_regs LiveWords zukan_compute_at_01537c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015398, text +0x015218.
extern "C" __value_in_regs LiveWords zukan_compute_at_015398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153a0, text +0x015220.
extern "C" __value_in_regs LiveWords zukan_compute_at_0153a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_5 + (saved_8 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153b8, text +0x015238.
extern "C" __value_in_regs LiveWords zukan_compute_at_0153b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (saved_8 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153bc, text +0x01523c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0153bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (saved_8 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153c0, text +0x015240.
extern "C" __value_in_regs LiveWords zukan_compute_at_0153c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153c4, text +0x015244.
extern "C" __value_in_regs LiveWords zukan_compute_at_0153c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = saved_7 + (saved_4 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015430, text +0x0152b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015434, text +0x0152b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = saved_4 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015444, text +0x0152c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015444(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + 16u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015468, text +0x0152e8.
extern "C" __value_in_regs LiveWords zukan_compute_at_015468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_1 + saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015484, text +0x015304.
extern "C" __value_in_regs LiveWords zukan_compute_at_015484(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 - (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015490, text +0x015310.
extern "C" __value_in_regs LiveWords zukan_compute_at_015490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_2 + (arg_1 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0154a8, text +0x015328.
extern "C" __value_in_regs LiveWords zukan_compute_at_0154a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0154ac, text +0x01532c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0154ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0154c0, text +0x015340.
extern "C" __value_in_regs LiveWords zukan_compute_at_0154c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_7 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0154c4, text +0x015344.
extern "C" __value_in_regs LiveWords zukan_compute_at_0154c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = arg_3 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015500, text +0x015380.
extern "C" __value_in_regs LiveWords zukan_compute_at_015500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 - 1u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015510, text +0x015390.
extern "C" __value_in_regs LiveWords zukan_compute_at_015510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015514, text +0x015394.
extern "C" __value_in_regs LiveWords zukan_compute_at_015514(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_1 + 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01552c, text +0x0153ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_01552c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 - (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015534, text +0x0153b4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + (saved_4 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015538, text +0x0153b8.
extern "C" __value_in_regs LiveWords zukan_compute_at_015538(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (saved_4 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015540, text +0x0153c0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = saved_5 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015544, text +0x0153c4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_3 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015550, text +0x0153d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_5 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015554, text +0x0153d4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015554(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_2 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015564, text +0x0153e4.
extern "C" __value_in_regs LiveWords zukan_compute_at_015564(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_3 + (arg_0 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0155c4, text +0x015444.
extern "C" __value_in_regs LiveWords zukan_compute_at_0155c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = arg_0 + 15u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0155e0, text +0x015460.
extern "C" __value_in_regs LiveWords zukan_compute_at_0155e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = arg_0 + arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0155fc, text +0x01547c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0155fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_3 + (arg_1 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015600, text +0x015480.
extern "C" __value_in_regs LiveWords zukan_compute_at_015600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_8 + 4u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01561c, text +0x01549c.
extern "C" __value_in_regs LiveWords zukan_compute_at_01561c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_3 + (arg_3 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015620, text +0x0154a0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_3 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015628, text +0x0154a8.
extern "C" __value_in_regs LiveWords zukan_compute_at_015628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = saved_5 + (arg_2 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01562c, text +0x0154ac.
extern "C" __value_in_regs LiveWords zukan_compute_at_01562c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = arg_0 + 3072u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015650, text +0x0154d0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015650(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + 28u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015680, text +0x015500.
extern "C" __value_in_regs LiveWords zukan_compute_at_015680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_9 + (saved_9 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015684, text +0x015504.
extern "C" __value_in_regs LiveWords zukan_compute_at_015684(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = arg_0 + (saved_9 << 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015688, text +0x015508.
extern "C" __value_in_regs LiveWords zukan_compute_at_015688(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = saved_5 + (saved_7 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015690, text +0x015510.
extern "C" __value_in_regs LiveWords zukan_compute_at_015690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_7 + saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015694, text +0x015514.
extern "C" __value_in_regs LiveWords zukan_compute_at_015694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = arg_0 + arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0156a8, text +0x015528.
extern "C" __value_in_regs LiveWords zukan_compute_at_0156a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = saved_8 + (saved_4 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0156c4, text +0x015544.
extern "C" __value_in_regs LiveWords zukan_compute_at_0156c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_6 + (saved_6 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0156c8, text +0x015548.
extern "C" __value_in_regs LiveWords zukan_compute_at_0156c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_8 + (saved_4 << 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0156cc, text +0x01554c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0156cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = arg_0 + (arg_2 << 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015830, text +0x0156b0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015830(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_2 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015870, text +0x0156f0.
extern "C" __value_in_regs LiveWords zukan_compute_at_015870(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = saved_4 + 200u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0158bc, text +0x01573c.
extern "C" __value_in_regs LiveWords zukan_compute_at_0158bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = saved_4 + 200u;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0159b0, text +0x015830.
extern "C" __value_in_regs LiveWords zukan_compute_at_0159b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = arg_1 + (arg_1 << 1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
