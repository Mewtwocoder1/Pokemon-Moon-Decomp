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

// File 0x02db18, text +0x02d998.
extern "C" __value_in_regs LiveWords zukan_write_at_02db18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2444) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db20, text +0x02d9a0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2500) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db28, text +0x02d9a8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2516) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db30, text +0x02d9b0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2572) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db38, text +0x02d9b8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2588) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db40, text +0x02d9c0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2644) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db48, text +0x02d9c8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2660) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db50, text +0x02d9d0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2716) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db58, text +0x02d9d8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2732) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db60, text +0x02d9e0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2788) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db68, text +0x02d9e8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2804) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db70, text +0x02d9f0.
extern "C" __value_in_regs LiveWords zukan_write_at_02db70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2860) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db78, text +0x02d9f8.
extern "C" __value_in_regs LiveWords zukan_write_at_02db78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2876) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db80, text +0x02da00.
extern "C" __value_in_regs LiveWords zukan_write_at_02db80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2932) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db88, text +0x02da08.
extern "C" __value_in_regs LiveWords zukan_write_at_02db88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 2948) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db90, text +0x02da10.
extern "C" __value_in_regs LiveWords zukan_write_at_02db90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3004) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02db98, text +0x02da18.
extern "C" __value_in_regs LiveWords zukan_write_at_02db98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3020) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dba0, text +0x02da20.
extern "C" __value_in_regs LiveWords zukan_write_at_02dba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3076) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dba8, text +0x02da28.
extern "C" __value_in_regs LiveWords zukan_write_at_02dba8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3092) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbb0, text +0x02da30.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3148) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbb8, text +0x02da38.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3164) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbc0, text +0x02da40.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3220) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbc8, text +0x02da48.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3236) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbd0, text +0x02da50.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3292) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbd8, text +0x02da58.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3308) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbe0, text +0x02da60.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3364) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbe8, text +0x02da68.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3380) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbf0, text +0x02da70.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3436) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dbf8, text +0x02da78.
extern "C" __value_in_regs LiveWords zukan_write_at_02dbf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3452) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc00, text +0x02da80.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3508) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc08, text +0x02da88.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3524) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc10, text +0x02da90.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3580) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc18, text +0x02da98.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3596) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc20, text +0x02daa0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3652) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc28, text +0x02daa8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3668) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc30, text +0x02dab0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3724) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc38, text +0x02dab8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3740) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc40, text +0x02dac0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3796) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc48, text +0x02dac8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3812) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc50, text +0x02dad0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3868) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc58, text +0x02dad8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3884) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc60, text +0x02dae0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3940) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc68, text +0x02dae8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 3956) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc70, text +0x02daf0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 4012) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc8c, text +0x02db0c.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 4028) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dc94, text +0x02db14.
extern "C" __value_in_regs LiveWords zukan_write_at_02dc94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 4084) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dca0, text +0x02db20.
extern "C" __value_in_regs LiveWords zukan_write_at_02dca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dca8, text +0x02db28.
extern "C" __value_in_regs LiveWords zukan_write_at_02dca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 60) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcb0, text +0x02db30.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 76) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcb8, text +0x02db38.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 132) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcc0, text +0x02db40.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 148) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcc8, text +0x02db48.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 204) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcd0, text +0x02db50.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 220) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcd8, text +0x02db58.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 276) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dce0, text +0x02db60.
extern "C" __value_in_regs LiveWords zukan_write_at_02dce0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 292) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dce8, text +0x02db68.
extern "C" __value_in_regs LiveWords zukan_write_at_02dce8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 348) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcf0, text +0x02db70.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 364) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dcf8, text +0x02db78.
extern "C" __value_in_regs LiveWords zukan_write_at_02dcf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 420) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd00, text +0x02db80.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 436) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd08, text +0x02db88.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 492) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd10, text +0x02db90.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 508) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd18, text +0x02db98.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 564) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd20, text +0x02dba0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 580) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd28, text +0x02dba8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 636) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd30, text +0x02dbb0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 652) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd38, text +0x02dbb8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 708) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd40, text +0x02dbc0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 724) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd48, text +0x02dbc8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 780) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd50, text +0x02dbd0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 796) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd58, text +0x02dbd8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 852) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd60, text +0x02dbe0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 868) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd68, text +0x02dbe8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 924) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd70, text +0x02dbf0.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 940) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd78, text +0x02dbf8.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 996) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd80, text +0x02dc00.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 1012) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02dd8c, text +0x02dc0c.
extern "C" __value_in_regs LiveWords zukan_write_at_02dd8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e188, text +0x02e008.
extern "C" __value_in_regs LiveWords zukan_write_at_02e188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 12) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e198, text +0x02e018.
extern "C" __value_in_regs LiveWords zukan_write_at_02e198(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 84) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1a8, text +0x02e028.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 156) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1b8, text +0x02e038.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 228) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1c8, text +0x02e048.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 300) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1d8, text +0x02e058.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 372) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1e8, text +0x02e068.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 444) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e1f8, text +0x02e078.
extern "C" __value_in_regs LiveWords zukan_write_at_02e1f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 516) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e208, text +0x02e088.
extern "C" __value_in_regs LiveWords zukan_write_at_02e208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 588) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e218, text +0x02e098.
extern "C" __value_in_regs LiveWords zukan_write_at_02e218(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 660) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e228, text +0x02e0a8.
extern "C" __value_in_regs LiveWords zukan_write_at_02e228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 732) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e238, text +0x02e0b8.
extern "C" __value_in_regs LiveWords zukan_write_at_02e238(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 804) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e248, text +0x02e0c8.
extern "C" __value_in_regs LiveWords zukan_write_at_02e248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 876) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e258, text +0x02e0d8.
extern "C" __value_in_regs LiveWords zukan_write_at_02e258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 948) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02e26c, text +0x02e0ec.
extern "C" __value_in_regs LiveWords zukan_write_at_02e26c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 1020) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
