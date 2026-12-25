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

// File 0x007bfc, text +0x007a7c.
extern "C" __value_in_regs Words resort_wide_007bfc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(saved5);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b8, text +0x00a638.
extern "C" __value_in_regs Words resort_wide_00a7b8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg2)) * static_cast<unsigned>(arg0);
    arg3 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aae0, text +0x00a960.
extern "C" __value_in_regs Words resort_wide_00aae0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg2)) * static_cast<unsigned>(arg1);
    arg3 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5d0, text +0x00b450.
extern "C" __value_in_regs Words resort_wide_00b5d0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    arg2 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c120, text +0x00bfa0.
extern "C" __value_in_regs Words resort_wide_00c1e8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(saved5) << 32) | saved6;
    saved6 = static_cast<unsigned>(result);
    saved5 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c124, text +0x00bfa4.
extern "C" __value_in_regs Words resort_wide_00c1ec_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(arg1) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c284, text +0x00c104.
extern "C" __value_in_regs Words resort_wide_00c284_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved4)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(saved5) << 32) | saved6;
    saved6 = static_cast<unsigned>(result);
    saved5 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c28c, text +0x00c10c.
extern "C" __value_in_regs Words resort_wide_00c28c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved4)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(temp) << 32) | saved6;
    saved6 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2a8, text +0x00c128.
extern "C" __value_in_regs Words resort_wide_00c2a8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved10)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(saved8) << 32) | saved7;
    saved7 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2ac, text +0x00c12c.
extern "C" __value_in_regs Words resort_wide_00c2ac_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved4)) * static_cast<int>(saved5);
    result += (static_cast<unsigned long long>(saved6) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c328, text +0x00c1a8.
extern "C" __value_in_regs Words resort_wide_00c328_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    saved5 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c77c, text +0x00c5fc.
extern "C" __value_in_regs Words resort_wide_00c77c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    saved5 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c78c, text +0x00c60c.
extern "C" __value_in_regs Words resort_wide_00c78c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg2);
    arg1 = static_cast<unsigned>(result);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c870, text +0x00c6f0.
extern "C" __value_in_regs Words resort_wide_00c870_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg2)) * static_cast<unsigned>(arg0);
    saved4 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db64, text +0x00d9e4.
extern "C" __value_in_regs Words resort_wide_00db64_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(saved10);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa60, text +0x00f8e0.
extern "C" __value_in_regs Words resort_wide_00fa60_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved5)) * static_cast<unsigned>(arg1);
    saved5 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb78, text +0x00f9f8.
extern "C" __value_in_regs Words resort_wide_00fb78_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved8)) * static_cast<unsigned>(arg0);
    arg2 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cf0, text +0x012b70.
extern "C" __value_in_regs Words resort_wide_012cf0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved6)) * static_cast<int>(arg1);
    result += (static_cast<unsigned long long>(arg2) << 32) | saved4;
    saved4 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d14, text +0x012b94.
extern "C" __value_in_regs Words resort_wide_012d14_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved6)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(arg3) << 32) | saved4;
    saved4 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d18, text +0x012b98.
extern "C" __value_in_regs Words resort_wide_012d18_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved10)) * static_cast<int>(arg1);
    result += (static_cast<unsigned long long>(arg2) << 32) | saved5;
    saved5 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d2c, text +0x012bac.
extern "C" __value_in_regs Words resort_wide_012d2c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved6)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(arg3) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e6c, text +0x012cec.
extern "C" __value_in_regs Words resort_wide_0130a8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(saved4);
    result += (static_cast<unsigned long long>(arg2) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e78, text +0x012cf8.
extern "C" __value_in_regs Words resort_wide_012e78_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(saved4);
    result += (static_cast<unsigned long long>(arg0) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e8c, text +0x012d0c.
extern "C" __value_in_regs Words resort_wide_012e8c_2_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(temp)) * static_cast<int>(saved4);
    result += (static_cast<unsigned long long>(arg3) << 32) | other;
    other = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ea8, text +0x012d28.
extern "C" __value_in_regs Words resort_wide_0130d0_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(other);
    result += (static_cast<unsigned long long>(temp) << 32) | arg1;
    arg1 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fcc, text +0x012e4c.
extern "C" __value_in_regs Words resort_wide_012fcc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(saved4);
    result += (static_cast<unsigned long long>(temp) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013098, text +0x012f18.
extern "C" __value_in_regs Words resort_wide_013098_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(saved4);
    result += (static_cast<unsigned long long>(arg0) << 32) | saved10;
    saved10 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131ec, text +0x01306c.
extern "C" __value_in_regs Words resort_wide_0131ec_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved8)) * static_cast<unsigned>(arg0);
    arg1 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131f4, text +0x013074.
extern "C" __value_in_regs Words resort_wide_0131f4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved8)) * static_cast<unsigned>(arg1);
    arg3 = static_cast<unsigned>(result);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01426c, text +0x0140ec.
extern "C" __value_in_regs Words resort_wide_01426c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg3)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(arg2) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01428c, text +0x01410c.
extern "C" __value_in_regs Words resort_wide_01428c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(temp) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01429c, text +0x01411c.
extern "C" __value_in_regs Words resort_wide_01429c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg3);
    result += (static_cast<unsigned long long>(temp) << 32) | saved5;
    saved5 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142b4, text +0x014134.
extern "C" __value_in_regs Words resort_wide_0142b4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(temp) << 32) | arg1;
    arg1 = static_cast<unsigned>(result);
    temp = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146a8, text +0x014528.
extern "C" __value_in_regs Words resort_wide_0146a8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved5)) * static_cast<int>(arg1);
    result += (static_cast<unsigned long long>(saved8) << 32) | arg2;
    arg2 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146d0, text +0x014550.
extern "C" __value_in_regs Words resort_wide_0146d0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved5)) * static_cast<int>(saved10);
    result += (static_cast<unsigned long long>(saved8) << 32) | arg2;
    arg2 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146d4, text +0x014554.
extern "C" __value_in_regs Words resort_wide_0146d4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved7)) * static_cast<int>(arg1);
    result += (static_cast<unsigned long long>(saved10) << 32) | saved9;
    saved9 = static_cast<unsigned>(result);
    saved10 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146e4, text +0x014564.
extern "C" __value_in_regs Words resort_wide_0146e4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved5)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(saved8) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019f14, text +0x019d94.
extern "C" __value_in_regs Words resort_wide_019f14_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg1);
    arg2 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
