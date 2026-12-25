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

// File 0x0089e8, text +0x008868.
extern "C" __value_in_regs LiveWords zukan_write_at_0089e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 52) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a00, text +0x008880.
extern "C" __value_in_regs LiveWords zukan_write_at_008a00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1080) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a64, text +0x0088e4.
extern "C" __value_in_regs LiveWords zukan_write_at_008a64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008aa4, text +0x008924.
extern "C" __value_in_regs LiveWords zukan_write_at_008aa4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + arg_2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008c2c, text +0x008aac.
extern "C" __value_in_regs LiveWords zukan_write_at_008c2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008ce8, text +0x008b68.
extern "C" __value_in_regs LiveWords zukan_write_at_008ce8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1085) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008d94, text +0x008c14.
extern "C" __value_in_regs LiveWords zukan_write_at_008d94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 848) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008db8, text +0x008c38.
extern "C" __value_in_regs LiveWords zukan_write_at_008db8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 856) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008dbc, text +0x008c3c.
extern "C" __value_in_regs LiveWords zukan_write_at_008dbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008f88, text +0x008e08.
extern "C" __value_in_regs LiveWords zukan_write_at_008f88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 144) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008fe4, text +0x008e64.
extern "C" __value_in_regs LiveWords zukan_write_at_008fe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009010, text +0x008e90.
extern "C" __value_in_regs LiveWords zukan_write_at_009010(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 144) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009040, text +0x008ec0.
extern "C" __value_in_regs LiveWords zukan_write_at_009040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00913c, text +0x008fbc.
extern "C" __value_in_regs LiveWords zukan_write_at_00913c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 220) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009160, text +0x008fe0.
extern "C" __value_in_regs LiveWords zukan_write_at_009160(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 272) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009164, text +0x008fe4.
extern "C" __value_in_regs LiveWords zukan_write_at_009164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 276) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009168, text +0x008fe8.
extern "C" __value_in_regs LiveWords zukan_write_at_009168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 280) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00916c, text +0x008fec.
extern "C" __value_in_regs LiveWords zukan_write_at_00916c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 284) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009170, text +0x008ff0.
extern "C" __value_in_regs LiveWords zukan_write_at_009170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 288) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009174, text +0x008ff4.
extern "C" __value_in_regs LiveWords zukan_write_at_009174(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 292) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009178, text +0x008ff8.
extern "C" __value_in_regs LiveWords zukan_write_at_009178(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 744) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs LiveWords zukan_write_at_00917c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 748) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009180, text +0x009000.
extern "C" __value_in_regs LiveWords zukan_write_at_009180(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 752) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009188, text +0x009008.
extern "C" __value_in_regs LiveWords zukan_write_at_009188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 788) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00918c, text +0x00900c.
extern "C" __value_in_regs LiveWords zukan_write_at_00918c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 792) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009194, text +0x009014.
extern "C" __value_in_regs LiveWords zukan_write_at_009194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 800) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009198, text +0x009018.
extern "C" __value_in_regs LiveWords zukan_write_at_009198(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 804) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00919c, text +0x00901c.
extern "C" __value_in_regs LiveWords zukan_write_at_00919c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 808) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091a0, text +0x009020.
extern "C" __value_in_regs LiveWords zukan_write_at_0091a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 812) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091a4, text +0x009024.
extern "C" __value_in_regs LiveWords zukan_write_at_0091a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 816) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091a8, text +0x009028.
extern "C" __value_in_regs LiveWords zukan_write_at_0091a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 820) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091ac, text +0x00902c.
extern "C" __value_in_regs LiveWords zukan_write_at_0091ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 824) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091b0, text +0x009030.
extern "C" __value_in_regs LiveWords zukan_write_at_0091b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 828) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091b4, text +0x009034.
extern "C" __value_in_regs LiveWords zukan_write_at_0091b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 832) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091b8, text +0x009038.
extern "C" __value_in_regs LiveWords zukan_write_at_0091b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 836) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091bc, text +0x00903c.
extern "C" __value_in_regs LiveWords zukan_write_at_0091bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 840) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091c0, text +0x009040.
extern "C" __value_in_regs LiveWords zukan_write_at_0091c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 844) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091c4, text +0x009044.
extern "C" __value_in_regs LiveWords zukan_write_at_0091c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 856) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091c8, text +0x009048.
extern "C" __value_in_regs LiveWords zukan_write_at_0091c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 860) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091cc, text +0x00904c.
extern "C" __value_in_regs LiveWords zukan_write_at_0091cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 864) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091d0, text +0x009050.
extern "C" __value_in_regs LiveWords zukan_write_at_0091d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 868) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0091d4, text +0x009054.
extern "C" __value_in_regs LiveWords zukan_write_at_0091d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 872) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009208, text +0x009088.
extern "C" __value_in_regs LiveWords zukan_write_at_009208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 100) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009210, text +0x009090.
extern "C" __value_in_regs LiveWords zukan_write_at_009210(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 108) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009214, text +0x009094.
extern "C" __value_in_regs LiveWords zukan_write_at_009214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 109) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009220, text +0x0090a0.
extern "C" __value_in_regs LiveWords zukan_write_at_009220(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 110) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00922c, text +0x0090ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00922c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1086) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009244, text +0x0090c4.
extern "C" __value_in_regs LiveWords zukan_write_at_009244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 848) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009248, text +0x0090c8.
extern "C" __value_in_regs LiveWords zukan_write_at_009248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 852) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00925c, text +0x0090dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00925c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 224) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009260, text +0x0090e0.
extern "C" __value_in_regs LiveWords zukan_write_at_009260(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 228) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009264, text +0x0090e4.
extern "C" __value_in_regs LiveWords zukan_write_at_009264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 232) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00926c, text +0x0090ec.
extern "C" __value_in_regs LiveWords zukan_write_at_00926c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 260) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009270, text +0x0090f0.
extern "C" __value_in_regs LiveWords zukan_write_at_009270(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 264) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009278, text +0x0090f8.
extern "C" __value_in_regs LiveWords zukan_write_at_009278(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 760) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009280, text +0x009100.
extern "C" __value_in_regs LiveWords zukan_write_at_009280(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 268) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009294, text +0x009114.
extern "C" __value_in_regs LiveWords zukan_write_at_009294(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 760) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0092b8, text +0x009138.
extern "C" __value_in_regs LiveWords zukan_write_at_0092b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 744) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009478, text +0x0092f8.
extern "C" __value_in_regs LiveWords zukan_write_at_009478(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 864) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00948c, text +0x00930c.
extern "C" __value_in_regs LiveWords zukan_write_at_00948c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1085) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00954c, text +0x0093cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00954c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 868) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00957c, text +0x0093fc.
extern "C" __value_in_regs LiveWords zukan_write_at_00957c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 872) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0095b0, text +0x009430.
extern "C" __value_in_regs LiveWords zukan_write_at_0095b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 876) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0095cc, text +0x00944c.
extern "C" __value_in_regs LiveWords zukan_write_at_0095cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 848) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0095d4, text +0x009454.
extern "C" __value_in_regs LiveWords zukan_write_at_0095d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 852) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0095f0, text +0x009470.
extern "C" __value_in_regs LiveWords zukan_write_at_0095f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009654, text +0x0094d4.
extern "C" __value_in_regs LiveWords zukan_write_at_009654(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1085) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009740, text +0x0095c0.
extern "C" __value_in_regs LiveWords zukan_write_at_009740(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 876) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00975c, text +0x0095dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00975c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 872) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009770, text +0x0095f0.
extern "C" __value_in_regs LiveWords zukan_write_at_009770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 868) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00978c, text +0x00960c.
extern "C" __value_in_regs LiveWords zukan_write_at_00978c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 836) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0097a8, text +0x009628.
extern "C" __value_in_regs LiveWords zukan_write_at_0097a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 840) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0097c4, text +0x009644.
extern "C" __value_in_regs LiveWords zukan_write_at_0097c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 844) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0097e0, text +0x009660.
extern "C" __value_in_regs LiveWords zukan_write_at_0097e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 828) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009828, text +0x0096a8.
extern "C" __value_in_regs LiveWords zukan_write_at_009828(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 864) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009868, text +0x0096e8.
extern "C" __value_in_regs LiveWords zukan_write_at_009868(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009928, text +0x0097a8.
extern "C" __value_in_regs LiveWords zukan_write_at_009928(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 52) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009934, text +0x0097b4.
extern "C" __value_in_regs LiveWords zukan_write_at_009934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 68) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00995c, text +0x0097dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00995c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 80) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009974, text +0x0097f4.
extern "C" __value_in_regs LiveWords zukan_write_at_009974(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 44) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00999c, text +0x00981c.
extern "C" __value_in_regs LiveWords zukan_write_at_00999c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099b0, text +0x009830.
extern "C" __value_in_regs LiveWords zukan_write_at_0099b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099bc, text +0x00983c.
extern "C" __value_in_regs LiveWords zukan_write_at_0099bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 28) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099c0, text +0x009840.
extern "C" __value_in_regs LiveWords zukan_write_at_0099c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 29) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099d8, text +0x009858.
extern "C" __value_in_regs LiveWords zukan_write_at_0099d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 84) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a6c, text +0x0098ec.
extern "C" __value_in_regs LiveWords zukan_write_at_009a6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a7c, text +0x0098fc.
extern "C" __value_in_regs LiveWords zukan_write_at_009a7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 29) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a84, text +0x009904.
extern "C" __value_in_regs LiveWords zukan_write_at_009a84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 164) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009aec, text +0x00996c.
extern "C" __value_in_regs LiveWords zukan_write_at_009aec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 204) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b48, text +0x0099c8.
extern "C" __value_in_regs LiveWords zukan_write_at_009b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 244) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b70, text +0x0099f0.
extern "C" __value_in_regs LiveWords zukan_write_at_009b70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b7c, text +0x0099fc.
extern "C" __value_in_regs LiveWords zukan_write_at_009b7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b98, text +0x009a18.
extern "C" __value_in_regs LiveWords zukan_write_at_009b98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009bd4, text +0x009a54.
extern "C" __value_in_regs LiveWords zukan_write_at_009bd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c28, text +0x009aa8.
extern "C" __value_in_regs LiveWords zukan_write_at_009c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009c38, text +0x009ab8.
extern "C" __value_in_regs LiveWords zukan_write_at_009c38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 324) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cac, text +0x009b2c.
extern "C" __value_in_regs LiveWords zukan_write_at_009cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 364) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009cdc, text +0x009b5c.
extern "C" __value_in_regs LiveWords zukan_write_at_009cdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d10, text +0x009b90.
extern "C" __value_in_regs LiveWords zukan_write_at_009d10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d20, text +0x009ba0.
extern "C" __value_in_regs LiveWords zukan_write_at_009d20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 404) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009d80, text +0x009c00.
extern "C" __value_in_regs LiveWords zukan_write_at_009d80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 444) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009dc8, text +0x009c48.
extern "C" __value_in_regs LiveWords zukan_write_at_009dc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009dd8, text +0x009c58.
extern "C" __value_in_regs LiveWords zukan_write_at_009dd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 28) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009de8, text +0x009c68.
extern "C" __value_in_regs LiveWords zukan_write_at_009de8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 484) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e1c, text +0x009c9c.
extern "C" __value_in_regs LiveWords zukan_write_at_009e1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e24, text +0x009ca4.
extern "C" __value_in_regs LiveWords zukan_write_at_009e24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 8) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e30, text +0x009cb0.
extern "C" __value_in_regs LiveWords zukan_write_at_009e30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 24) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e38, text +0x009cb8.
extern "C" __value_in_regs LiveWords zukan_write_at_009e38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 28) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e40, text +0x009cc0.
extern "C" __value_in_regs LiveWords zukan_write_at_009e40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 29) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e4c, text +0x009ccc.
extern "C" __value_in_regs LiveWords zukan_write_at_009e4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 524) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009eac, text +0x009d2c.
extern "C" __value_in_regs LiveWords zukan_write_at_009eac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 564) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009f0c, text +0x009d8c.
extern "C" __value_in_regs LiveWords zukan_write_at_009f0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 604) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009f6c, text +0x009dec.
extern "C" __value_in_regs LiveWords zukan_write_at_009f6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 644) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009fcc, text +0x009e4c.
extern "C" __value_in_regs LiveWords zukan_write_at_009fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 684) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009ffc, text +0x009e7c.
extern "C" __value_in_regs LiveWords zukan_write_at_009ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a00c, text +0x009e8c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a00c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a024, text +0x009ea4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a024(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a03c, text +0x009ebc.
extern "C" __value_in_regs LiveWords zukan_write_at_00a03c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 724) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a09c, text +0x009f1c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a09c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 764) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a1ec, text +0x00a06c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a1ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a274, text +0x00a0f4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a274(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a364, text +0x00a1e4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a364(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 15) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3d8, text +0x00a258.
extern "C" __value_in_regs LiveWords zukan_write_at_00a3d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 17) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a404, text +0x00a284.
extern "C" __value_in_regs LiveWords zukan_write_at_00a404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 40) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a418, text +0x00a298.
extern "C" __value_in_regs LiveWords zukan_write_at_00a418(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 40) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a424, text +0x00a2a4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a424(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a42c, text +0x00a2ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00a42c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a434, text +0x00a2b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a43c, text +0x00a2bc.
extern "C" __value_in_regs LiveWords zukan_write_at_00a43c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a444, text +0x00a2c4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a444(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 16) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a44c, text +0x00a2cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00a44c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 28) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a450, text +0x00a2d0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 29) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a454, text +0x00a2d4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a458, text +0x00a2d8.
extern "C" __value_in_regs LiveWords zukan_write_at_00a458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 31) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a45c, text +0x00a2dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00a45c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 32) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a460, text +0x00a2e0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a460(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 36) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a484, text +0x00a304.
extern "C" __value_in_regs LiveWords zukan_write_at_00a484(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 12) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a488, text +0x00a308.
extern "C" __value_in_regs LiveWords zukan_write_at_00a488(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 13) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a48c, text +0x00a30c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a48c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 14) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a490, text +0x00a310.
extern "C" __value_in_regs LiveWords zukan_write_at_00a490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 15) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a494, text +0x00a314.
extern "C" __value_in_regs LiveWords zukan_write_at_00a494(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 16) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a498, text +0x00a318.
extern "C" __value_in_regs LiveWords zukan_write_at_00a498(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 17) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4b8, text +0x00a338.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 804) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4bc, text +0x00a33c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 808) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4ec, text +0x00a36c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 18) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4f0, text +0x00a370.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 19) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4f4, text +0x00a374.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 20) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4f8, text +0x00a378.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 21) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4fc, text +0x00a37c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a4fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 22) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a500, text +0x00a380.
extern "C" __value_in_regs LiveWords zukan_write_at_00a500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 23) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a504, text +0x00a384.
extern "C" __value_in_regs LiveWords zukan_write_at_00a504(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 24) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a510, text +0x00a390.
extern "C" __value_in_regs LiveWords zukan_write_at_00a510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 25) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a518, text +0x00a398.
extern "C" __value_in_regs LiveWords zukan_write_at_00a518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 26) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a520, text +0x00a3a0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 27) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a530, text +0x00a3b0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 30) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a540, text +0x00a3c0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 32) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a548, text +0x00a3c8.
extern "C" __value_in_regs LiveWords zukan_write_at_00a548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 33) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a550, text +0x00a3d0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 34) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a558, text +0x00a3d8.
extern "C" __value_in_regs LiveWords zukan_write_at_00a558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 35) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a560, text +0x00a3e0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 36) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a564, text +0x00a3e4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a564(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 37) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5cc, text +0x00a44c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a5cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 19) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5d0, text +0x00a450.
extern "C" __value_in_regs LiveWords zukan_write_at_00a5d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5d4, text +0x00a454.
extern "C" __value_in_regs LiveWords zukan_write_at_00a5d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 21) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a5d8, text +0x00a458.
extern "C" __value_in_regs LiveWords zukan_write_at_00a5d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 22) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a608, text +0x00a488.
extern "C" __value_in_regs LiveWords zukan_write_at_00a608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 29) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a60c, text +0x00a48c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a60c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 30) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a614, text +0x00a494.
extern "C" __value_in_regs LiveWords zukan_write_at_00a614(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 31) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a61c, text +0x00a49c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a61c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a624, text +0x00a4a4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a624(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 33) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a62c, text +0x00a4ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00a62c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 34) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a634, text +0x00a4b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 35) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a640, text +0x00a4c0.
extern "C" __value_in_regs LiveWords zukan_write_at_00a640(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 37) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a674, text +0x00a4f4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a674(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6ec, text +0x00a56c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a6ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 76) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a718, text +0x00a598.
extern "C" __value_in_regs LiveWords zukan_write_at_00a718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 808) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a738, text +0x00a5b8.
extern "C" __value_in_regs LiveWords zukan_write_at_00a738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 804) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a780, text +0x00a600.
extern "C" __value_in_regs LiveWords zukan_write_at_00a780(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 108) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a8c8, text +0x00a748.
extern "C" __value_in_regs LiveWords zukan_write_at_00a8c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 128) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a8e4, text +0x00a764.
extern "C" __value_in_regs LiveWords zukan_write_at_00a8e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 124) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a90c, text +0x00a78c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a90c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 116) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a934, text +0x00a7b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00a934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a9ac, text +0x00a82c.
extern "C" __value_in_regs LiveWords zukan_write_at_00a9ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a9d8, text +0x00a858.
extern "C" __value_in_regs LiveWords zukan_write_at_00a9d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 72) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aa20, text +0x00a8a0.
extern "C" __value_in_regs LiveWords zukan_write_at_00aa20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aa24, text +0x00a8a4.
extern "C" __value_in_regs LiveWords zukan_write_at_00aa24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aa28, text +0x00a8a8.
extern "C" __value_in_regs LiveWords zukan_write_at_00aa28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 124) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aa68, text +0x00a8e8.
extern "C" __value_in_regs LiveWords zukan_write_at_00aa68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 128) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ab48, text +0x00a9c8.
extern "C" __value_in_regs LiveWords zukan_write_at_00ab48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 116) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00abfc, text +0x00aa7c.
extern "C" __value_in_regs LiveWords zukan_write_at_00abfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 9) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ac2c, text +0x00aaac.
extern "C" __value_in_regs LiveWords zukan_write_at_00ac2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ac3c, text +0x00aabc.
extern "C" __value_in_regs LiveWords zukan_write_at_00ac3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aedc, text +0x00ad5c.
extern "C" __value_in_regs LiveWords zukan_write_at_00aedc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aee8, text +0x00ad68.
extern "C" __value_in_regs LiveWords zukan_write_at_00aee8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00af04, text +0x00ad84.
extern "C" __value_in_regs LiveWords zukan_write_at_00af04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 832) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b018, text +0x00ae98.
extern "C" __value_in_regs LiveWords zukan_write_at_00b018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 808) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b04c, text +0x00aecc.
extern "C" __value_in_regs LiveWords zukan_write_at_00b04c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 848) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b050, text +0x00aed0.
extern "C" __value_in_regs LiveWords zukan_write_at_00b050(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 852) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b058, text +0x00aed8.
extern "C" __value_in_regs LiveWords zukan_write_at_00b058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b0fc, text +0x00af7c.
extern "C" __value_in_regs LiveWords zukan_write_at_00b0fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 812) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b1a0, text +0x00b020.
extern "C" __value_in_regs LiveWords zukan_write_at_00b1a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 276) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b1c8, text +0x00b048.
extern "C" __value_in_regs LiveWords zukan_write_at_00b1c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 280) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b28c, text +0x00b10c.
extern "C" __value_in_regs LiveWords zukan_write_at_00b28c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b4c0, text +0x00b340.
extern "C" __value_in_regs LiveWords zukan_write_at_00b4c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 848) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b4c4, text +0x00b344.
extern "C" __value_in_regs LiveWords zukan_write_at_00b4c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 852) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b8bc, text +0x00b73c.
extern "C" __value_in_regs LiveWords zukan_write_at_00b8bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + (saved_8 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b8c4, text +0x00b744.
extern "C" __value_in_regs LiveWords zukan_write_at_00b8c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + (saved_8 << 2)) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bafc, text +0x00b97c.
extern "C" __value_in_regs LiveWords zukan_write_at_00bafc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 216) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb18, text +0x00b998.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb1c, text +0x00b99c.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 28) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb20, text +0x00b9a0.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 32) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb24, text +0x00b9a4.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 36) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb28, text +0x00b9a8.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 488) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb2c, text +0x00b9ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 492) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb30, text +0x00b9b0.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 584) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb34, text +0x00b9b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 588) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb38, text +0x00b9b8.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 592) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb3c, text +0x00b9bc.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 596) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb40, text +0x00b9c0.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 600) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb44, text +0x00b9c4.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 604) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb48, text +0x00b9c8.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 608) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb4c, text +0x00b9cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 612) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb54, text +0x00b9d4.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 616) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb58, text +0x00b9d8.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 620) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb5c, text +0x00b9dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 868) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb60, text +0x00b9e0.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 872) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bb6c, text +0x00b9ec.
extern "C" __value_in_regs LiveWords zukan_write_at_00bb6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 872) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bba4, text +0x00ba24.
extern "C" __value_in_regs LiveWords zukan_write_at_00bba4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 796) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bbc0, text +0x00ba40.
extern "C" __value_in_regs LiveWords zukan_write_at_00bbc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 220) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bbe4, text +0x00ba64.
extern "C" __value_in_regs LiveWords zukan_write_at_00bbe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 244) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bbe8, text +0x00ba68.
extern "C" __value_in_regs LiveWords zukan_write_at_00bbe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 248) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bbec, text +0x00ba6c.
extern "C" __value_in_regs LiveWords zukan_write_at_00bbec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 252) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc24, text +0x00baa4.
extern "C" __value_in_regs LiveWords zukan_write_at_00bc24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 740) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc58, text +0x00bad8.
extern "C" __value_in_regs LiveWords zukan_write_at_00bc58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 772) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc8c, text +0x00bb0c.
extern "C" __value_in_regs LiveWords zukan_write_at_00bc8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 856) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bd5c, text +0x00bbdc.
extern "C" __value_in_regs LiveWords zukan_write_at_00bd5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bddc, text +0x00bc5c.
extern "C" __value_in_regs LiveWords zukan_write_at_00bddc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c00c, text +0x00be8c.
extern "C" __value_in_regs LiveWords zukan_write_at_00c00c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c200, text +0x00c080.
extern "C" __value_in_regs LiveWords zukan_write_at_00c200(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 268) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c210, text +0x00c090.
extern "C" __value_in_regs LiveWords zukan_write_at_00c210(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 268) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c2a4, text +0x00c124.
extern "C" __value_in_regs LiveWords zukan_write_at_00c2a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c2bc, text +0x00c13c.
extern "C" __value_in_regs LiveWords zukan_write_at_00c2bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 280) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c2d8, text +0x00c158.
extern "C" __value_in_regs LiveWords zukan_write_at_00c2d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 276) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c338, text +0x00c1b8.
extern "C" __value_in_regs LiveWords zukan_write_at_00c338(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 808) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c350, text +0x00c1d0.
extern "C" __value_in_regs LiveWords zukan_write_at_00c350(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 848) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c3c8, text +0x00c248.
extern "C" __value_in_regs LiveWords zukan_write_at_00c3c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 812) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c480, text +0x00c300.
extern "C" __value_in_regs LiveWords zukan_write_at_00c480(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c498, text +0x00c318.
extern "C" __value_in_regs LiveWords zukan_write_at_00c498(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 280) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c4b4, text +0x00c334.
extern "C" __value_in_regs LiveWords zukan_write_at_00c4b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 276) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c4f0, text +0x00c370.
extern "C" __value_in_regs LiveWords zukan_write_at_00c4f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 864) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c528, text +0x00c3a8.
extern "C" __value_in_regs LiveWords zukan_write_at_00c528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 868) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c568, text +0x00c3e8.
extern "C" __value_in_regs LiveWords zukan_write_at_00c568(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 856) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c590, text +0x00c410.
extern "C" __value_in_regs LiveWords zukan_write_at_00c590(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 212) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c5b4, text +0x00c434.
extern "C" __value_in_regs LiveWords zukan_write_at_00c5b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 8) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c5b8, text +0x00c438.
extern "C" __value_in_regs LiveWords zukan_write_at_00c5b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 216) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c690, text +0x00c510.
extern "C" __value_in_regs LiveWords zukan_write_at_00c690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c6a8, text +0x00c528.
extern "C" __value_in_regs LiveWords zukan_write_at_00c6a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c6d0, text +0x00c550.
extern "C" __value_in_regs LiveWords zukan_write_at_00c6d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 216) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c6f0, text +0x00c570.
extern "C" __value_in_regs LiveWords zukan_write_at_00c6f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 216) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb54, text +0x00c9d4.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 224) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb58, text +0x00c9d8.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 228) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb60, text +0x00c9e0.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 233) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb64, text +0x00c9e4.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 236) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb88, text +0x00ca08.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cb94, text +0x00ca14.
extern "C" __value_in_regs LiveWords zukan_write_at_00cb94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 220) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cd70, text +0x00cbf0.
extern "C" __value_in_regs LiveWords zukan_write_at_00cd70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 96) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cd80, text +0x00cc00.
extern "C" __value_in_regs LiveWords zukan_write_at_00cd80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 100) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cd90, text +0x00cc10.
extern "C" __value_in_regs LiveWords zukan_write_at_00cd90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 104) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cdd0, text +0x00cc50.
extern "C" __value_in_regs LiveWords zukan_write_at_00cdd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 120) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d694, text +0x00d514.
extern "C" __value_in_regs LiveWords zukan_write_at_00d694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d6c0, text +0x00d540.
extern "C" __value_in_regs LiveWords zukan_write_at_00d6c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 264) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d6e0, text +0x00d560.
extern "C" __value_in_regs LiveWords zukan_write_at_00d6e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 268) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d6e4, text +0x00d564.
extern "C" __value_in_regs LiveWords zukan_write_at_00d6e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d7fc, text +0x00d67c.
extern "C" __value_in_regs LiveWords zukan_write_at_00d7fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9b4, text +0x00d834.
extern "C" __value_in_regs LiveWords zukan_write_at_00d9b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 268) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9e4, text +0x00d864.
extern "C" __value_in_regs LiveWords zukan_write_at_00d9e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 216) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9e8, text +0x00d868.
extern "C" __value_in_regs LiveWords zukan_write_at_00d9e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 220) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d9ec, text +0x00d86c.
extern "C" __value_in_regs LiveWords zukan_write_at_00d9ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 224) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00db68, text +0x00d9e8.
extern "C" __value_in_regs LiveWords zukan_write_at_00db68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 268) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00db74, text +0x00d9f4.
extern "C" __value_in_regs LiveWords zukan_write_at_00db74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 8) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dd98, text +0x00dc18.
extern "C" __value_in_regs LiveWords zukan_write_at_00dd98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 80) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dda4, text +0x00dc24.
extern "C" __value_in_regs LiveWords zukan_write_at_00dda4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 84) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de38, text +0x00dcb8.
extern "C" __value_in_regs LiveWords zukan_write_at_00de38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de3c, text +0x00dcbc.
extern "C" __value_in_regs LiveWords zukan_write_at_00de3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de40, text +0x00dcc0.
extern "C" __value_in_regs LiveWords zukan_write_at_00de40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de48, text +0x00dcc8.
extern "C" __value_in_regs LiveWords zukan_write_at_00de48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de4c, text +0x00dccc.
extern "C" __value_in_regs LiveWords zukan_write_at_00de4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de50, text +0x00dcd0.
extern "C" __value_in_regs LiveWords zukan_write_at_00de50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de54, text +0x00dcd4.
extern "C" __value_in_regs LiveWords zukan_write_at_00de54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 28) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de58, text +0x00dcd8.
extern "C" __value_in_regs LiveWords zukan_write_at_00de58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 29) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de5c, text +0x00dcdc.
extern "C" __value_in_regs LiveWords zukan_write_at_00de5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 30) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de60, text +0x00dce0.
extern "C" __value_in_regs LiveWords zukan_write_at_00de60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 31) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de94, text +0x00dd14.
extern "C" __value_in_regs LiveWords zukan_write_at_00de94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + arg_0) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de9c, text +0x00dd1c.
extern "C" __value_in_regs LiveWords zukan_write_at_00de9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + (arg_0 << 2)) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00deb0, text +0x00dd30.
extern "C" __value_in_regs LiveWords zukan_write_at_00deb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dedc, text +0x00dd5c.
extern "C" __value_in_regs LiveWords zukan_write_at_00dedc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + (saved_5 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df7c, text +0x00ddfc.
extern "C" __value_in_regs LiveWords zukan_write_at_00df7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfe4, text +0x00de64.
extern "C" __value_in_regs LiveWords zukan_write_at_00dfe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 48) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dff0, text +0x00de70.
extern "C" __value_in_regs LiveWords zukan_write_at_00dff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 28) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dff4, text +0x00de74.
extern "C" __value_in_regs LiveWords zukan_write_at_00dff4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 52) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dff8, text +0x00de78.
extern "C" __value_in_regs LiveWords zukan_write_at_00dff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 76) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e004, text +0x00de84.
extern "C" __value_in_regs LiveWords zukan_write_at_00e004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 56) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e008, text +0x00de88.
extern "C" __value_in_regs LiveWords zukan_write_at_00e008(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 80) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e014, text +0x00de94.
extern "C" __value_in_regs LiveWords zukan_write_at_00e014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 60) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e01c, text +0x00de9c.
extern "C" __value_in_regs LiveWords zukan_write_at_00e01c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 84) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e024, text +0x00dea4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e024(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 40) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e028, text +0x00dea8.
extern "C" __value_in_regs LiveWords zukan_write_at_00e028(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 64) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e02c, text +0x00deac.
extern "C" __value_in_regs LiveWords zukan_write_at_00e02c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 88) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e030, text +0x00deb0.
extern "C" __value_in_regs LiveWords zukan_write_at_00e030(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e034, text +0x00deb4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 44) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e03c, text +0x00debc.
extern "C" __value_in_regs LiveWords zukan_write_at_00e03c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 92) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e040, text +0x00dec0.
extern "C" __value_in_regs LiveWords zukan_write_at_00e040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e05c, text +0x00dedc.
extern "C" __value_in_regs LiveWords zukan_write_at_00e05c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 108) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e064, text +0x00dee4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e064(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 124) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e068, text +0x00dee8.
extern "C" __value_in_regs LiveWords zukan_write_at_00e068(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e098, text +0x00df18.
extern "C" __value_in_regs LiveWords zukan_write_at_00e098(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 116) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e174, text +0x00dff4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e174(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e234, text +0x00e0b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e234(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 128) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e24c, text +0x00e0cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00e24c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3d4, text +0x00e254.
extern "C" __value_in_regs LiveWords zukan_write_at_00e3d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 28) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3dc, text +0x00e25c.
extern "C" __value_in_regs LiveWords zukan_write_at_00e3dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 30) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e404, text +0x00e284.
extern "C" __value_in_regs LiveWords zukan_write_at_00e404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e408, text +0x00e288.
extern "C" __value_in_regs LiveWords zukan_write_at_00e408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 30) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e45c, text +0x00e2dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00e45c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 29) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e518, text +0x00e398.
extern "C" __value_in_regs LiveWords zukan_write_at_00e518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 29) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e678, text +0x00e4f8.
extern "C" __value_in_regs LiveWords zukan_write_at_00e678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 29) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e7cc, text +0x00e64c.
extern "C" __value_in_regs LiveWords zukan_write_at_00e7cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 84) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e854, text +0x00e6d4.
extern "C" __value_in_regs LiveWords zukan_write_at_00e854(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 104) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e86c, text +0x00e6ec.
extern "C" __value_in_regs LiveWords zukan_write_at_00e86c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 100) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9b0, text +0x00e830.
extern "C" __value_in_regs LiveWords zukan_write_at_00e9b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 88) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9d0, text +0x00e850.
extern "C" __value_in_regs LiveWords zukan_write_at_00e9d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 92) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9e4, text +0x00e864.
extern "C" __value_in_regs LiveWords zukan_write_at_00e9e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 96) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9fc, text +0x00e87c.
extern "C" __value_in_regs LiveWords zukan_write_at_00e9fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 100) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea14, text +0x00e894.
extern "C" __value_in_regs LiveWords zukan_write_at_00ea14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 104) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea34, text +0x00e8b4.
extern "C" __value_in_regs LiveWords zukan_write_at_00ea34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 108) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea68, text +0x00e8e8.
extern "C" __value_in_regs LiveWords zukan_write_at_00ea68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 112) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea84, text +0x00e904.
extern "C" __value_in_regs LiveWords zukan_write_at_00ea84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 116) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eabc, text +0x00e93c.
extern "C" __value_in_regs LiveWords zukan_write_at_00eabc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 120) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ead4, text +0x00e954.
extern "C" __value_in_regs LiveWords zukan_write_at_00ead4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 124) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eaf0, text +0x00e970.
extern "C" __value_in_regs LiveWords zukan_write_at_00eaf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 128) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb08, text +0x00e988.
extern "C" __value_in_regs LiveWords zukan_write_at_00eb08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 132) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eb28, text +0x00e9a8.
extern "C" __value_in_regs LiveWords zukan_write_at_00eb28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 136) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebc0, text +0x00ea40.
extern "C" __value_in_regs LiveWords zukan_write_at_00ebc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 140) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebd0, text +0x00ea50.
extern "C" __value_in_regs LiveWords zukan_write_at_00ebd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 144) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebdc, text +0x00ea5c.
extern "C" __value_in_regs LiveWords zukan_write_at_00ebdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 148) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebec, text +0x00ea6c.
extern "C" __value_in_regs LiveWords zukan_write_at_00ebec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 152) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebf8, text +0x00ea78.
extern "C" __value_in_regs LiveWords zukan_write_at_00ebf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 156) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec08, text +0x00ea88.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 160) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec20, text +0x00eaa0.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 164) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec38, text +0x00eab8.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 168) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec4c, text +0x00eacc.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 172) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec5c, text +0x00eadc.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 176) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec64, text +0x00eae4.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 180) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec6c, text +0x00eaec.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 184) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec84, text +0x00eb04.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 192) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec94, text +0x00eb14.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 196) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec9c, text +0x00eb1c.
extern "C" __value_in_regs LiveWords zukan_write_at_00ec9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 200) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eca4, text +0x00eb24.
extern "C" __value_in_regs LiveWords zukan_write_at_00eca4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 204) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ecac, text +0x00eb2c.
extern "C" __value_in_regs LiveWords zukan_write_at_00ecac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 208) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ecb4, text +0x00eb34.
extern "C" __value_in_regs LiveWords zukan_write_at_00ecb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 212) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ecc0, text +0x00eb40.
extern "C" __value_in_regs LiveWords zukan_write_at_00ecc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 216) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed74, text +0x00ebf4.
extern "C" __value_in_regs LiveWords zukan_write_at_00ed74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 68) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f10c, text +0x00ef8c.
extern "C" __value_in_regs LiveWords zukan_write_at_00f10c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 76) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f1e0, text +0x00f060.
extern "C" __value_in_regs LiveWords zukan_write_at_00f1e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 1789) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f1e4, text +0x00f064.
extern "C" __value_in_regs LiveWords zukan_write_at_00f1e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 1792) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f2b4, text +0x00f134.
extern "C" __value_in_regs LiveWords zukan_write_at_00f2b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 1789) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f2c8, text +0x00f148.
extern "C" __value_in_regs LiveWords zukan_write_at_00f2c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1789) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f438, text +0x00f2b8.
extern "C" __value_in_regs LiveWords zukan_write_at_00f438(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 1792) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f490, text +0x00f310.
extern "C" __value_in_regs LiveWords zukan_write_at_00f490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 1789) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f568, text +0x00f3e8.
extern "C" __value_in_regs LiveWords zukan_write_at_00f568(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 1792) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5a8, text +0x00f428.
extern "C" __value_in_regs LiveWords zukan_write_at_00f5a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f788, text +0x00f608.
extern "C" __value_in_regs LiveWords zukan_write_at_00f788(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 1792) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f78c, text +0x00f60c.
extern "C" __value_in_regs LiveWords zukan_write_at_00f78c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 1789) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f984, text +0x00f804.
extern "C" __value_in_regs LiveWords zukan_write_at_00f984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_10) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fcc8, text +0x00fb48.
extern "C" __value_in_regs LiveWords zukan_write_at_00fcc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + 1789) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd4c, text +0x00fbcc.
extern "C" __value_in_regs LiveWords zukan_write_at_00fd4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1789) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fd6c, text +0x00fbec.
extern "C" __value_in_regs LiveWords zukan_write_at_00fd6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + 1789) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe00, text +0x00fc80.
extern "C" __value_in_regs LiveWords zukan_write_at_00fe00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + 68) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010054, text +0x00fed4.
extern "C" __value_in_regs LiveWords zukan_write_at_010054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 1276) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010070, text +0x00fef0.
extern "C" __value_in_regs LiveWords zukan_write_at_010070(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010084, text +0x00ff04.
extern "C" __value_in_regs LiveWords zukan_write_at_010084(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1283) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010098, text +0x00ff18.
extern "C" __value_in_regs LiveWords zukan_write_at_010098(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1284) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100ac, text +0x00ff2c.
extern "C" __value_in_regs LiveWords zukan_write_at_0100ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1282) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010130, text +0x00ffb0.
extern "C" __value_in_regs LiveWords zukan_write_at_010130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1285) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01015c, text +0x00ffdc.
extern "C" __value_in_regs LiveWords zukan_write_at_01015c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1286) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010170, text +0x00fff0.
extern "C" __value_in_regs LiveWords zukan_write_at_010170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1287) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0101cc, text +0x01004c.
extern "C" __value_in_regs LiveWords zukan_write_at_0101cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + 1788) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010228, text +0x0100a8.
extern "C" __value_in_regs LiveWords zukan_write_at_010228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 1285) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01025c, text +0x0100dc.
extern "C" __value_in_regs LiveWords zukan_write_at_01025c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_10) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010338, text +0x0101b8.
extern "C" __value_in_regs LiveWords zukan_write_at_010338(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 76) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103fc, text +0x01027c.
extern "C" __value_in_regs LiveWords zukan_write_at_0103fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + saved_4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010440, text +0x0102c0.
extern "C" __value_in_regs LiveWords zukan_write_at_010440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + saved_4) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01046c, text +0x0102ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01046c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01047c, text +0x0102fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01047c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104c4, text +0x010344.
extern "C" __value_in_regs LiveWords zukan_write_at_0104c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104c8, text +0x010348.
extern "C" __value_in_regs LiveWords zukan_write_at_0104c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 4) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104cc, text +0x01034c.
extern "C" __value_in_regs LiveWords zukan_write_at_0104cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104d0, text +0x010350.
extern "C" __value_in_regs LiveWords zukan_write_at_0104d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 7) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104d8, text +0x010358.
extern "C" __value_in_regs LiveWords zukan_write_at_0104d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 9) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104dc, text +0x01035c.
extern "C" __value_in_regs LiveWords zukan_write_at_0104dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 10) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104e4, text +0x010364.
extern "C" __value_in_regs LiveWords zukan_write_at_0104e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 11) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104ec, text +0x01036c.
extern "C" __value_in_regs LiveWords zukan_write_at_0104ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 2) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104f4, text +0x010374.
extern "C" __value_in_regs LiveWords zukan_write_at_0104f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104f8, text +0x010378.
extern "C" __value_in_regs LiveWords zukan_write_at_0104f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 8) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0104fc, text +0x01037c.
extern "C" __value_in_regs LiveWords zukan_write_at_0104fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 10) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010518, text +0x010398.
extern "C" __value_in_regs LiveWords zukan_write_at_010518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 508) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010520, text +0x0103a0.
extern "C" __value_in_regs LiveWords zukan_write_at_010520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 512) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010524, text +0x0103a4.
extern "C" __value_in_regs LiveWords zukan_write_at_010524(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 513) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01052c, text +0x0103ac.
extern "C" __value_in_regs LiveWords zukan_write_at_01052c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 516) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010540, text +0x0103c0.
extern "C" __value_in_regs LiveWords zukan_write_at_010540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 24) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010544, text +0x0103c4.
extern "C" __value_in_regs LiveWords zukan_write_at_010544(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 28) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010548, text +0x0103c8.
extern "C" __value_in_regs LiveWords zukan_write_at_010548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 32) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01054c, text +0x0103cc.
extern "C" __value_in_regs LiveWords zukan_write_at_01054c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 36) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010550, text +0x0103d0.
extern "C" __value_in_regs LiveWords zukan_write_at_010550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 40) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010558, text +0x0103d8.
extern "C" __value_in_regs LiveWords zukan_write_at_010558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 44) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010560, text +0x0103e0.
extern "C" __value_in_regs LiveWords zukan_write_at_010560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 48) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010578, text +0x0103f8.
extern "C" __value_in_regs LiveWords zukan_write_at_010578(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 100) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01057c, text +0x0103fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01057c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 104) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010580, text +0x010400.
extern "C" __value_in_regs LiveWords zukan_write_at_010580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010598, text +0x010418.
extern "C" __value_in_regs LiveWords zukan_write_at_010598(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 108) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
